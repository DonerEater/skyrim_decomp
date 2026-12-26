// Source exposure: mixed (community declarations; sibling sources fnv_decomp and f3_decomp, cited for a resemblance only; the executable's run-time type information; CrashLogger PDB names; names from the 2013 linker map; the pinned image listing).
// Code origin: written from the pinned image listing; the tables follow skyrim_shared/forms/TESForm_1e3350.h, the callback of TESFile::RemoveFirst follows unmapped/support/ListNode1d1240.cpp.
// Adapted bodies: the removal step in TESFile::RemoveFirst from unmapped/support/ListNode1d1240.cpp (ListNode1d1240::RemoveAll, CC0-1.0), with the sibling sources that unit cites
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses
// TESFile::recordFlags, TESFile::kTempIDOwner, TESFile::masters, TESFile::mastersData, TESFile::masterCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::ClearMasterLists, TESFile::SetTempIDOwnedByFile, TESFile::pOwnedTempIDMap, TESFile::iOwnerFileCount: SYMBOLS(tesv-2013-map); that the names belong to these addresses is a guess from what the code does
// TempIDTable1cf4c0, TempIDMap1cf4c0: STANDIN GUESS(low)
// TempIDTable1cf4c0::Function1d0510, TESFile::RemoveFirst, g_endMark2078010, kFileContext, kTempIDsMinSize, table, unk00, unk000, unk43C: GUESS(low)
// operator delete, a_block, a_minSize, a_endMark, a_key, a_value, a_visitor, a_tempID, a_owner, a_head, a_delete, a_data, node, owner, context: GUESS(low)
// ScatterTable1e3350, BSTScatterTableBase, FormID, NoOpPreviousValueFunctor, ListNode1d1240, ListNode1d12f0, AutoMemContext, MemoryManager: from skyrim_shared/forms/TESForm_1e3350.h, bsscript/BSTHashMap.h, unmapped/support/ListNode1d1240.h, unmapped/support/ListNode1d12f0.h, bscore/AutoMemContext.h and bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "bsscript/BSTHashMap.h"
#include "skyrim_shared/forms/TESForm_1e3350.h"
#include "unmapped/support/ListNode1d1240.h"
#include "unmapped/support/ListNode1d12f0.h"

// The program's own array delete returns the memory to the game heap.
inline void operator delete[](void* a_block)
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// The hash table from temporary form ids to the file that owns them.
class TempIDTable1cf4c0 : public ScatterTable1e3350<BSTScatterTableBase<FormID, TESFile*>>
{
public:
    // Starts with at least a_minSize unused slots.
    TempIDTable1cf4c0(std::uint32_t a_minSize, std::uint8_t* a_endMark) :
        ScatterTable1e3350<BSTScatterTableBase<FormID, TESFile*>>(a_minSize, a_endMark)
    {
    }

    // Presumably adds the pair, or replaces the value when the key is there already. The merged unit for this callee,
    // unmapped/support/Function_1d0510.h, types the value as a 64-bit number and the last parameter, which it does not
    // read, as a pointer to bool.
    bool Function1d0510(const FormID& a_key, TESFile* const& a_value,
        const NoOpPreviousValueFunctor<TESFile*>& a_visitor);  // callee at 0x1d0510
};
static_assert(sizeof(ScatterEntry1e3350<FormID, TESFile*>) == 0x18, "ScatterEntry1e3350 size");
static_assert(sizeof(TempIDTable1cf4c0) == 0x28, "TempIDTable1cf4c0 size");

// Every temporary form id with the file that owns it.
struct TempIDMap1cf4c0
{
    // Starts with at least a_minSize unused slots.
    TempIDMap1cf4c0(std::uint32_t a_minSize, std::uint8_t* a_endMark) : table(a_minSize, a_endMark) {}

    std::uint64_t     unk00;  // 00
    TempIDTable1cf4c0 table;  // 08
};
static_assert(sizeof(TempIDMap1cf4c0) == 0x30, "TempIDMap1cf4c0 size");

extern std::uint8_t g_endMark2078010[];  // ends the chains of the table

// The allocation context the file code works under.
constexpr std::uint32_t kFileContext = 0x64;

// The least number of slots the map of temporary ids starts with.
constexpr std::uint32_t kTempIDsMinSize = 0x800;

// Declared again because the merged TESFile headers have neither the two lists of the master files nor the owner map.
class TESFile
{
public:
    static constexpr std::uint32_t kTempIDOwner = 1 << 5;

    void        ClearMasterLists();                                       // compared: 0x1cf4c0
    static void SetTempIDOwnedByFile(FormID a_tempID, TESFile* a_owner);  // compared: 0x1cff50

    // Takes the first item off a list; the item itself is not released. The node that is no longer needed goes to
    // a_delete, or is deleted when there is none.
    template <class Node>
    static void RemoveFirst(Node& a_head, void (*a_delete)(Node*, void*), void* a_data)
    {
        Node* const node = a_head.next;
        if (node) {
            a_head.next = node->next;
            a_head.item = node->item;
            node->next = nullptr;
            if (a_delete) {
                a_delete(node, a_data);
            } else {
                delete node;
            }
        } else {
            a_head.item = nullptr;
        }
    }

    static TempIDMap1cf4c0* pOwnedTempIDMap;  // 0x21a3750
    static std::uint32_t    iOwnerFileCount;  // 0x21a3758

    std::uint8_t   unk000[0x438];  // 000
    std::uint32_t  recordFlags;    // 438
    std::uint32_t  unk43C;         // 43C
    ListNode1d1240 masters;        // 440
    ListNode1d12f0 mastersData;    // 450
    std::uint32_t  masterCount;    // 460
};
static_assert(offsetof(TESFile, recordFlags) == 0x438, "recordFlags offset");
static_assert(offsetof(TESFile, masters) == 0x440, "masters offset");
static_assert(offsetof(TESFile, mastersData) == 0x450, "mastersData offset");
static_assert(offsetof(TESFile, masterCount) == 0x460, "masterCount offset");
