// Source exposure: mixed (RTTI, CrashLogger PDB hints, CommonLibSSE-NG declarations, pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4af850 BSTempEffectParticle::Function4af850
#include "BSTempEffectParticle_4af850.h"

// Recursively computes the maximum controller duration across an object hierarchy.
float BSTempEffectParticle::Function4af850(NiAVObject* a_object)
{
    float maxLife = -1.0f;

    for (NiTimeController* ctrl = a_object->controllers; ctrl != nullptr; ctrl = ctrl->next) {
        const float life = ctrl->hiKeyTime - ctrl->loKeyTime;
        if (life > maxLife) {
            maxLife = life;
        }
    }

    NiNode* const node = a_object->AsNode();
    if (node != nullptr) {
        const std::int64_t count = node->childrenCount;
        if (count != 0) {
            std::int64_t i = 0;
            do {
                NiAVObject* const child = node->childrenData[i];
                if (child != nullptr) {
                    const float childLife = Function4af850(child);
                    maxLife = (maxLife > childLife) ? maxLife : childLife;
                }
                ++i;
            } while (i < count);
        }
    }

    return maxLife;
}
