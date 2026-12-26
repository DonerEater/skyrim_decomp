// Source exposure: mixed (community declarations; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5df7a0 ShaderReferenceEffect::Resume
// Adapted bodies: none
#include "ShaderReferenceEffect_5df7a0.h"

// When the pending flag is set, clears it and hands the shader and its data to the target's attach root (guess: a delayed
// start of the shader). Nothing is done for a target that is gone, deleted or initially disabled.
void ShaderReferenceEffect::Resume()
{
    if (IsPending()) {
        ClearPending();
        if (effectData && effectShaderData) {
            TargetPointer targetRef(GetTargetHandle());
            if (targetRef && (targetRef->formFlags & (RecordFlags::kDeleted | RecordFlags::kInitiallyDisabled)) == 0) {
                Function26c600(effectData, GetAttachRoot(), effectShaderData, nullptr);
            }
        }
    }
}
