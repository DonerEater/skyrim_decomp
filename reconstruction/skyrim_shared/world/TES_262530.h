// Source exposure: mixed (community headers; sibling sources; the pinned image listing; the executable's run-time type information).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_d_o2.cpp:747 (GetLODMult; names only)
// TES: EXE_RTTI STANDIN; one view for all units, up to the flags of the cell tests
// runningCellTests, runningCellTests2: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// GetLODMult: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged unmapped/support/FreeFunction_1aa120.h calls it Function1aa120
// g_tes32303b8: GUESS(low); the name most merged units use for this global
// Function1a9080, apObj, a_model, a_clone, unk070, unk130: GUESS(low)
// BSTEventSink, ICellAttachDetachEventSource: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ICellAttachDetachEventSource_95f9d0.h"

class NiAVObject;
class TESForm;

template <class T>
class NiPointer;

// The loaded part of the world.
class TES :
    public ICellAttachDetachEventSource,                        // 000
    public BSTEventSink<BSResource::ArchiveStreamOpenedEvent>,  // 060
    public BSTEventSink<PositionPlayerEvent>                    // 068
{
public:
    // The kind of level-of-detail fade the object's model takes.
    static std::uint32_t GetLODMult(TESForm* apObj);  // callee at 0x1aa120

    // guess: hands out an unused copy of the model that the world already has
    std::uint32_t Function1a9080(NiAVObject* a_model, NiPointer<NiAVObject>& a_clone);  // callee at 0x1a9080

    std::uint64_t unk070[24];         // 070
    std::uint8_t  unk130[7];          // 130
    bool          runningCellTests;   // 137
    bool          runningCellTests2;  // 138
};
static_assert(offsetof(TES, runningCellTests) == 0x137, "TES::runningCellTests offset");

extern TES* g_tes32303b8;  // data at 0x32303b8
