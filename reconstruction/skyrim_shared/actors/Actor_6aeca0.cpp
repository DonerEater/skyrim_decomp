// Source exposure: mixed (community declarations; CrashLogger PDB names; the run-time type information of the image; sibling source fnv_decomp and f3_decomp through gamebryo/nimain/NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6aeca0 Actor::SetWantCasting
// CI hash: 0x6aeca0 ?SetWantCasting@Actor@@QEAA_NI_N@Z
// sourceBit, leftVariable, rightVariable, otherVariable: GUESS(low)
// Adapted bodies: none
#include "Actor_6aeca0.h"

// Sets the animation graph variable that goes with a casting source: one for the left hand, one for the right hand and one
// for the third source. Any other source has none and changes nothing. Always returns true.
bool Actor::SetWantCasting(std::uint32_t a_castingSource, bool a_wantCasting)
{
    const std::uint32_t sourceBit = (1 << a_castingSource) & (kLeftHand | kRightHand | kOther);
    if (sourceBit > 0) {
        static BSFixedStringCI leftVariable(Text_191c1e8);
        static BSFixedStringCI rightVariable(Text_191c1f8);
        static BSFixedStringCI otherVariable(Text_191c208);
        if (sourceBit == kLeftHand) {
            graphHolder.SetGraphVariableBool(leftVariable, a_wantCasting);
        } else if (sourceBit == kRightHand) {
            graphHolder.SetGraphVariableBool(rightVariable, a_wantCasting);
        } else {
            graphHolder.SetGraphVariableBool(otherVariable, a_wantCasting);
        }
    }
    return true;
}
