// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1e9530 LeveledList1e9530::Calculate
// CI hash: 0x1e9530 ?Calculate@LeveledList1e9530@@QEAAXPEAVTESObjectREFR@@PEAVFormList1e9530@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "LeveledList1e9530_1e9530.h"
#include <cmath>

// The level is scaled by a factor of the reference, rounded down, and is at least one.
void LeveledList1e9530::Calculate(TESObjectREFR* a_reference, FormList1e9530* a_out)
{
    if (a_reference) {
        float         factor = 1.0f;
        std::uint32_t value = 0;
        a_reference->extraList.Function169350(&factor, &value);
        const std::uint16_t baseLevel = a_reference->GetCalcLevel(true);
        const float         scaled = baseLevel * factor;
        std::uint16_t       level = static_cast<std::uint16_t>(static_cast<std::int32_t>(std::floor(scaled)));
        if (level < 1) {
            level = 1;
        }
        Function1e90f0(level, 1, a_out, value, false);
    }
}
