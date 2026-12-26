// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through BSTScatterTableKernel_12b7770.h, an anonymous Fallout 4 sibling; through ScatterTable_feeb30.h, an anonymous Fallout 4 sibling and symbol-file names)
// Code origin: original; written from the pinned image listing, names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCullingProcess, roomSharedMap: CRASHLOGGER_PDB(59818@2026.10.24); there the map starts eight bytes earlier, with a word that ScatterTable_feeb30 does not have
// NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the argument is one is a guess
// Functionfee7d0, HasObject, MarkObject, kCullingContext, unk00, a_table, a_key, a_object, hash, seen, previous, entry, entries, context: GUESS(low); the class is a guess from roomSharedMap, which lies where this function finds its table
// Partial declaration for this unit: other units of this class still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "unmapped/support/ScatterTable_feeb30.h"

class NiAVObject;

class BSCullingProcess
{
public:
    // The allocation context in which the table grows.
    static constexpr std::uint32_t kCullingContext = 26;

    bool Functionfee7d0(NiAVObject* a_object);

    // Whether the table has an entry for the key.
    static bool HasObject(const ScatterTable_feeb30& a_table, std::uint64_t a_key)
    {
        const std::uint32_t hash = CRC_feeb30(a_key);
        const Entry_feeb30* entries = a_table.pTable;
        if (!entries) {
            return false;
        }
        const Entry_feeb30* entry = &entries[hash & (a_table.uiSize - 1)];
        if (!entry->pNext) {
            return false;
        }
        do {
            if (entry->Key == a_key) {
                return true;
            }
            entry = entry->pNext;
        } while (entry != a_table.pSentinel);
        return false;
    }

    // Adds an entry for the key; what the table held for it before is not kept.
    static void MarkObject(ScatterTable_feeb30& a_table, const std::uint64_t& a_key)
    {
        const std::uint8_t              seen = 1;
        NoOpPreviousValueFunctor_feeb30 previous;
        a_table.SetAtImpl(a_key, seen, previous);
    }

    std::uint8_t        unk00[0x30168];    // 00000
    ScatterTable_feeb30 roomSharedMap;     // 30168
};
static_assert(offsetof(BSCullingProcess, roomSharedMap) == 0x30168, "BSCullingProcess::roomSharedMap offset");
