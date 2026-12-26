// Source exposure: mixed (the pinned image listing; sibling sources; community headers; CrashLogger names; the executable's run-time type information).
// Code origin: declarations only, after the sources named in the labels; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/inventorychanges.cpp:414
// CountAndPruneEntries: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// GetWornExtraDataList: CRASHLOGGER_PDB(59818@2026.10.24)
// Function228e80, a_leftHand, unk14: GUESS(low); the callee returns countDelta
// InventoryEntryData, InventoryEntryData::object, extraLists, countDelta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject: EXE_RTTI
// BSReadWriteLock, BSSimpleList, ExtraDataList: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSSimpleList_183090.h"
#include "../extradata/ExtraDataList_2ff700.h"

class TESBoundObject;

class InventoryEntryData
{
public:
    std::int32_t CountAndPruneEntries();  // compared: 0x22ad60

    ExtraDataList* GetWornExtraDataList(bool a_leftHand) const;  // callee at 0x228e10
    std::int32_t   Function228e80();                             // callee at 0x228e80

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
    std::uint32_t                 unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");
