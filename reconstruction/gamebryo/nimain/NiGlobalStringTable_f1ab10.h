// Source exposure: mixed (the pinned image listing; the public New Vegas sibling decompilation; the public Fallout 3 sibling decompilation; through AutoMemContext.h, FO4 PDB hints; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; the class, InsertString and its order of steps follow the sibling body cited below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a40000_o2.cpp:5022
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitarray.inl:93 resembles HandleArray_f1ab10::SetAt (found by a reviewer after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:2371 resembles HandleArray_f1ab10::SetAt (found by a reviewer after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiGlobalStringTable_f1ab10: GUESS(low) STANDIN; a partial view of the string table class
// InsertString, kHandle, stLen: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// RemoveString, StringBlock_f1ab10, HandleArray_f1ab10, CriticalSection_f1ab10, HashString, ReleaseBlock, AddFirstEmpty, SetAt: GUESS(low) STANDIN
// refCount, length, elements, capacity, usedCount, filledCount, growBy, BlockOf, LengthOf, unk04, unk0C, unk3018, a_handle, a_index, a_element: GUESS(low) STANDIN
// hashArrays, sectionLock, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, g_stringCount331dbd8, g_hashCollisions331dbe0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

// The system's critical section.
struct CriticalSection_f1ab10
{
    void*         debugInfo;       // 00
    long          lockCount;       // 08
    long          recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_f1ab10* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_f1ab10* a_section);

// What stands in front of the characters of a shared string.
struct StringBlock_f1ab10
{
    std::uint32_t refCount;  // 00
    std::uint32_t unk04;     // 04
    std::uint32_t length;    // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(StringBlock_f1ab10) == 0x10, "the characters follow the block");

// Gives the memory of a string block back.
void ReleaseBlock(StringBlock_f1ab10* a_block);  // callee at 0xeaca30

// An array of string handles with 16-bit counts; empty slots hold null.
class HandleArray_f1ab10
{
public:
    virtual ~HandleArray_f1ab10();

    // Puts the handle in the first empty slot.
    std::uint32_t AddFirstEmpty(char* const& a_element);  // callee at 0xf1afd0

    // Replaces one slot and updates the counts.
    void SetAt(std::uint32_t a_index, char* const& a_element)
    {
        if (a_index >= usedCount) {
            usedCount = static_cast<std::uint16_t>(a_index + 1);
            if (a_element) {
                ++filledCount;
            }
        } else if (a_element) {
            if (!elements[a_index]) {
                ++filledCount;
            }
        } else if (elements[a_index]) {
            --filledCount;
        }
        elements[a_index] = a_element;
    }

    char**        elements;     // 08
    std::uint16_t capacity;     // 10
    std::uint16_t usedCount;    // 12
    std::uint16_t filledCount;  // 14
    std::uint16_t growBy;       // 16
};
static_assert(sizeof(HandleArray_f1ab10) == 0x18, "handle array size");

// The table of all shared strings, a fixed number of arrays chosen by a hash of the text.
class NiGlobalStringTable_f1ab10
{
public:
    // Adds the handle of a new string.
    void InsertString(char*& kHandle, std::uint32_t stLen);  // compared: 0xf1ab10

    // Takes a string out of the table and frees it when nobody refers to it any more.
    void RemoveString(char*& a_handle);  // compared: 0xf1abe0

private:
    // The index of the array the text belongs to.
    // noexcept: the function at 0xf1adb0 calls nothing, and the unwind data of InsertString has no entry for the call.
    std::uint32_t HashString(const char* a_text, std::uint32_t a_length) noexcept;  // callee at 0xf1adb0

    // The block in front of the characters.
    static StringBlock_f1ab10* BlockOf(char* a_handle) { return reinterpret_cast<StringBlock_f1ab10*>(a_handle) - 1; }

    // The length of the string; zero without one.
    static std::uint32_t LengthOf(char* a_handle)
    {
        if (!a_handle) {
            return 0;
        }
        return BlockOf(a_handle)->length;
    }

    HandleArray_f1ab10     hashArrays[513];  // 0000
    std::uint8_t           unk3018[0x68];    // 3018
    CriticalSection_f1ab10 sectionLock;      // 3080
};
static_assert(sizeof(NiGlobalStringTable_f1ab10) == 0x30A8, "string table size");

extern std::uint64_t g_stringCount331dbd8;     // data at 0x331dbd8
extern std::uint64_t g_hashCollisions331dbe0;  // data at 0x331dbe0
