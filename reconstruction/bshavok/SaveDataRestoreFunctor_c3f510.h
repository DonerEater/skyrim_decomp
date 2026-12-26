// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SaveDataRestoreFunctor: EXE_RTTI
// GraphSaveData, clipTimes, a_context, a_clip, a_timeOffset, a_weights, saveData, unk00: GUESS(low)
#pragma once

#include "bshavok/hkbClipGenerator_c3f510.h"

namespace BShkbUtils
{
    // What a saved game holds of a behavior graph; only the member used here is named.
    struct GraphSaveData
    {
        std::uint8_t                            unk00[0x10];  // 00
        const BSTHashMap<BSFixedString, float>* clipTimes;    // 10
    };

    // Puts the saved state back into the nodes of a behavior graph.
    class SaveDataRestoreFunctor : public GraphInspectionFunctor
    {
    public:
        ~SaveDataRestoreFunctor() override;  // 00
        bool Slot01() override;              // 01
        bool Slot02() override;              // 02
        bool RestoreClip(void* a_context, hkbClipGenerator* a_clip) override;  // 03, compared: 0xc3f510
        bool Slot04() override;              // 04
        bool VisitClip(void* a_context, float a_timeOffset, const hkbClipGenerator* a_clip, const NodeWeights* a_weights) override;  // 05
        bool Slot06() override;              // 06

        const GraphSaveData* saveData;  // 08
    };
}
