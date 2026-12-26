// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27fed0 TESObjectBOOK::Function27fed0
// Adapted bodies: none
#include "TESObjectBOOK_27fed0.h"

void TESObjectBOOK::Function27fed0(std::int32_t a_skill)
{
    if (a_skill >= 6 && a_skill <= 24) {
        data.teaches = a_skill;
        data.SetFlagBit280ea0(0, true);
    } else if ((data.flags & 1) != 0 && a_skill == -1) {
        data.teaches = a_skill;
        data.SetFlagBit280ea0(0, false);
    }
}
