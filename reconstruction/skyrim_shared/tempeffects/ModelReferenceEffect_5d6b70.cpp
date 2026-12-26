// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d6b70 ModelReferenceEffect::Update
// CI hash: 0x5d6b70 ?Update@ModelReferenceEffect@@UEAA_NM@Z
#include "ModelReferenceEffect_5d6b70.h"

// Moves the art along with its target and tells whether the effect goes on; ends the art's animation once the effect is over.
bool ModelReferenceEffect::Update(float a_delta)
{
    const RefPtr17ebe0 reference(target);
    const bool         hasAttachRoot = (reference && reference->Get3D2()) || (controller && controller->GetAttachRoot());
    if (!reference || !hasAttachRoot) {
        return false;
    }
    if (!CheckArtReady()) {
        return true;
    }
    if (!ReferenceEffect::Update(a_delta)) {
        return false;
    }
    finished = CheckAge() || !controller;
    bool keepUpdating = true;
    if (artObject3D) {
        UpdatePosition();
        const BSAnimationUpdateData data(a_delta);
        if (!UpdateAnimationGraphManager(data)) {
            NiControllerManager* const manager = artObject3D->GetControllerManager();
            if (manager) {
                NiControllerSequence* const sequence = manager->Function1da490(BSFixedString("SpecialIdle_HitEffect"));
                if (sequence && sequence->lastTime > sequence->endKeyTime && sequence->state != NiControllerSequence::AnimState::kInactive &&
                    (sequence->cycleType == NiControllerSequence::CycleType::kClamp || finished)) {
                    finished = true;
                    sequence->Deactivate(0.0f, false);
                    lifetime = age;
                }
            }
        }
    }
    if (finished && (CheckAge() || !controller)) {
        if (!IsFlagSet(kSentStopEvent)) {
            const FixedStrings1544f0* const strings = FixedStrings1544f0::GetSingleton();
            if (NotifyAnimationGraph(strings->unk458)) {
                lifetime = age;
                SetFlag(kSentStopEvent, true);
            } else {
                SetFlag(kArtFinished, true);
            }
        } else if (!(g_maxWaitTime_20ab9c0 + lifetime >= age)) {
            SetFlag(kArtFinished, true);
        }
        if (IsFlagSet(kArtFinished)) {
            keepUpdating = false;
        }
    }
    return keepUpdating;
}
