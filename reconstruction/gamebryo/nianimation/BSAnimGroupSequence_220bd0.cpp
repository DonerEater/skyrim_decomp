// Source exposure: mixed (community declarations through the included header; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x220bd0 BSAnimGroupSequence::Deactivate
// CI hash: 0x220bd0 ?Deactivate@BSAnimGroupSequence@@QEAA_NM_N@Z
// Adapted bodies: none
#include "BSAnimGroupSequence_220bd0.h"

// Deactivates the sequence. For three groups of an object with a bone detail controller, the transform controller of its parent is first brought to the time of the sequence.
bool BSAnimGroupSequence::Deactivate(float a_easeOut, bool a_transition)
{
    if (accumRoot) {
        const std::uint32_t group = animGroup->Function3b1d50();
        if (group >= 0x17 && group <= 0x19) {
            NiTimeController* first = accumRoot->GetController(&g_boneLODControllerRTTI332e2b8);
            if (first && first->unk48 != 0) {
                const NiAVObject* root = accumRoot;
                const NiAVObject* parent = root->parent;
                NiTimeController* second = parent->GetController(&g_multiTargetControllerRTTI331ddb8);
                if (second) {
                    second->Function221830(lastTime, true);
                }
            }
        }
    }
    return Functionf57ed0(a_easeOut, a_transition);
}
