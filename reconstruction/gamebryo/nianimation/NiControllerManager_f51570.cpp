// Source exposure: mixed (sibling decompilation code; community headers through NiControllerManager_f51570.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf51570 NiControllerManager::ClearCumulativeAnimations
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_e_o2.cpp:607 NiControllerManager::ClearCumulativeAnimations (CC0-1.0)
// Adapted bodies: NiControllerManager::ClearCumulativeAnimations, NiBlendAccumTransformInterpolator::ClearAccumulatedTransform
// controller, interpolator, blend: GUESS(low)
#include "NiControllerManager_f51570.h"

void NiControllerManager::ClearCumulativeAnimations()
{
    if (cumulative) {
        for (std::uint32_t i = 0; i < sequenceArray.GetSize(); ++i) {
            if (sequenceArray.GetAt(i)) {
                NiAVObject* const accumRoot = sequenceArray.GetAt(i)->accumRoot;
                if (accumRoot) {
                    NiTimeController* const controller = accumRoot->GetController(&NiRTTI_NiTransformController);
                    if (controller) {
                        NiInterpolator* const interpolator = controller->GetInterpolator(0);
                        if (interpolator) {
                            NiBlendAccumTransformInterpolator* const blend = interpolator->IsKindOf(NiRTTI_NiBlendAccumTransformInterpolator) ?
                                static_cast<NiBlendAccumTransformInterpolator*>(interpolator) :
                                nullptr;
                            if (blend) {
                                blend->ClearAccumulatedTransform();
                            }
                        }
                    }
                }
                break;
            }
        }
    }
}
