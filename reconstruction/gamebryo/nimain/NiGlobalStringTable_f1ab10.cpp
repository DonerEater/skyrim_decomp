// Source exposure: mixed (the pinned image listing; the public New Vegas sibling decompilation; the public Fallout 3 sibling decompilation; through AutoMemContext.h, FO4 PDB hints; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; InsertString follows the sibling body cited below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a40000_o2.cpp:5022
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitarray.inl:93 resembles HandleArray_f1ab10::SetAt (found by a reviewer after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:2371 resembles HandleArray_f1ab10::SetAt (found by a reviewer after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// kStringTableContext: GUESS(low)
// 0xf1ab10 NiGlobalStringTable_f1ab10::InsertString
// CI hash: 0xf1ab10 ?InsertString@NiGlobalStringTable_f1ab10@@QEAAXAEAPEADI@Z
// 0xf1abe0 NiGlobalStringTable_f1ab10::RemoveString
// CI hash: 0xf1abe0 ?RemoveString@NiGlobalStringTable_f1ab10@@QEAAXAEAPEAD@Z
// Adapted bodies: InsertString, from the cited function of momusdigital/fnv_decomp@2b07cb3e (CC0-1.0).
#include "NiGlobalStringTable_f1ab10.h"

namespace
{
// The thread's memory context while the table grows.
constexpr std::uint32_t kStringTableContext = 0x3D;
}

// Adds the handle to the array its text belongs to.
void NiGlobalStringTable_f1ab10::InsertString(char*& kHandle, std::uint32_t stLen)
{
    AutoMemContext context(kStringTableContext);
    const std::uint32_t index = HashString(kHandle, stLen);
    EnterCriticalSection(&sectionLock);
    HandleArray_f1ab10& strings = hashArrays[index];
    if (strings.filledCount != 0) {
        ++g_hashCollisions331dbe0;
    }
    strings.AddFirstEmpty(kHandle);
    ++g_stringCount331dbd8;
    LeaveCriticalSection(&sectionLock);
}

// Leaves the string alone when somebody took a reference before the lock was held.
// NOTE: original quirk: the count of strings also drops when the string was not found, and a null handle would match
// an empty slot.
void NiGlobalStringTable_f1ab10::RemoveString(char*& a_handle)
{
    char* const text = a_handle;
    const std::uint32_t index = HashString(text, LengthOf(text));
    EnterCriticalSection(&sectionLock);
    for (std::uint32_t i = 0; i < hashArrays[index].usedCount; ++i) {
        if (hashArrays[index].elements[i] == text) {
            StringBlock_f1ab10* const block = BlockOf(a_handle);
            if (a_handle && block->refCount != 0) {
                LeaveCriticalSection(&sectionLock);
                return;
            }
            ReleaseBlock(block);
            hashArrays[index].SetAt(i, nullptr);
            break;
        }
    }
    --g_stringCount331dbd8;
    LeaveCriticalSection(&sectionLock);
}
