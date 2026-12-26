// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; CrashLogger PDB names, also through hkbModifierGenerator_b03a80.h; through hkBool.h, momusdigital sibling declarations).
// Code origin: written from the pinned image listing; the function follows the shape of hkbModifierGenerator_b03a80::sub_140A27C10 (merged bshavok/hkbModifierGenerator_b03a80.cpp, project code, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xb1cae0 hkbGeneratorTransitionEffect_b1cae0::sub_140A40B40
// CI hash: 0xb1cae0 ?sub_140A40B40@hkbGeneratorTransitionEffect_b1cae0@@QEAAXHAEAUChildrenInfo_b1cae0@@@Z
// Adapted bodies: the shape of the function, from hkbModifierGenerator_b03a80::sub_140A27C10 (merged bshavok/hkbModifierGenerator_b03a80.cpp, project code, MIT)
#include "hkbGeneratorTransitionEffect_b1cae0.h"

// Lists the generators that the effect reads at its present stage, each with its flags.
// Without the active flag, or while the effect blends in, the generator of the transition comes first and alone.
// Before that stage the generator it comes from precedes it; after it, the generator it goes to does.
// Unless the last case applies, a request for active children adds the generator it goes to at the end.
void hkbGeneratorTransitionEffect_b1cae0::sub_140A40B40(std::int32_t a_flags, ChildrenInfo_b1cae0& a_info)
{
    if (stage != kStageBlendingIn && (a_flags & kActiveOnly)) {
        a_info.children->SetSize(2);
        const bool ignoreFrom = Functionb002f0() == kEventModeIgnoreFrom;
        if (stage == kStageBefore) {
            a_info.unk08 = ignoreFrom;
            a_info.children->_data[0].node = fromGenerator;
            a_info.children->_data[1].node = transitionGenerator;
            a_info.children->_data[0].unk08 = ignoreFrom;
            a_info.children->_data[1].unk08 = false;
            a_info.children->_data[0].unk0B = false;
            a_info.children->_data[1].unk0B = false;
        } else {
            const bool ignoreTo = Functionb002f0() == kEventModeIgnoreTo;
            a_info.unk08 = ignoreFrom || ignoreTo;
            if (toGeneratorState == kStateActive && selfTransitionMode == kSelfTransitionContinue) {
                a_info.unk09 = echoToGenerator;
                toGeneratorState = kStateEchoed;
            }
            a_info.children->_data[0].node = toGenerator;
            a_info.children->_data[1].node = transitionGenerator;
            a_info.children->_data[0].unk09 = a_info.unk09;
            a_info.children->_data[1].unk09 = false;
            a_info.children->_data[0].unk08 = ignoreTo;
            a_info.children->_data[1].unk08 = ignoreFrom;
            return;
        }
    } else {
        a_info.children->SetSize(1);
        a_info.children->_data[0].node = transitionGenerator;
        if (!(a_flags & kActiveOnly)) {
            return;
        }
        a_info.children->_data[0].unk0B = false;
    }
    a_info.unk0B = true;
    const std::int32_t last = a_info.children->_size;
    a_info.children->SetSize(last + 1);
    a_info.children->_data[last].node = toGenerator;
    a_info.children->_data[last].unk0B = true;
    a_info.children->_data[last].unk08 = false;
}
