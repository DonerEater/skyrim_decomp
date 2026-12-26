// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; Fallout 4 symbol names through bscore/AutoMemContext.h and bscore/MemoryManager.h; run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenanimationdata.cpp:919
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4246c0 BSFaceGenAnimationData::Function4246c0
// Adapted bodies: BSFaceGenAnimationData::Function4246c0 follows BSFaceGenAnimationData::SetExpressionKeyframes (momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenanimationdata.cpp:919, CC0-1.0), with the override flag, the comparison and the free list added;
// BSFaceGenKeyframeMultiple::operator new follows skyrim/ai/movement/MovementMessageMovementTypeChange_7a70f0.h
#include "BSFaceGenAnimationData_4246c0.h"

// Sets the expressions the face moves to. The target is dropped when there are no values or unk21A is set, also while the
// expression is overridden. Otherwise an override leaves everything as it is; without one the target is dropped when the face
// has the values already, and set when it has not.
void BSFaceGenAnimationData::Function4246c0(const float* a_values)
{
    AutoMemContext context(kFaceGenMemoryContext);
    if (unk21A || !a_values) {
        Function4249c0();
    } else if (!exprOverride) {
        bool same = true;
        for (std::uint32_t i = 0; same && i < kExpressionCount; ++i) {
            if (expressionKeyFrame.GetValue(i) != a_values[i]) {
                same = false;
            }
        }
        if (same) {
            Function4249c0();
        } else if (!transitionTargetKeyFrame) {
            BSFaceGenKeyframeMultiple* keyframe = TakeFreeKeyframe();
            if (keyframe) {
                keyframe->SetValues(kExpressionType, kExpressionCount, a_values);
            } else {
                keyframe = new BSFaceGenKeyframeMultiple(kExpressionType, kExpressionCount, a_values);
            }
            transitionTargetKeyFrame = keyframe;
        } else {
            transitionTargetKeyFrame->SetValues(kExpressionType, kExpressionCount, a_values);
        }
    }
}
