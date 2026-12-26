// Source exposure: mixed (pinned-image listing, community headers, CrashLogger PDB names, sibling sources).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e78710.cpp:117
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/middlehighprocess.cpp:3399
// 0x7277f0 ActorProcess::UpdateDeferredHideDismemberedLimbs
// Adapted bodies: ActorProcess::UpdateDeferredHideDismemberedLimbs from f4_decomp f4g_140e78710.cpp:117 (CC0-1.0), with one call that the cited fnv_decomp body has too
#include "ActorProcess_7277f0.h"

// Ages the limbs that wait to be hidden. An entry goes away once nobody else holds its limb or the replacement, or once
// it waited too long; then the limb is hidden first.
void ActorProcess::UpdateDeferredHideDismemberedLimbs(Actor* apActor, float afDeltaTime)
{
    if (middleHigh) {
        const float       delay = g_vats31a5720->VATSMode == VATS::kKillCam ? g_hideLimbDelayKillCam20a6c90.settingValue.f : g_hideLimbDelay20a6c78.settingValue.f;
        DeferredHideLimb* previous = nullptr;
        DeferredHideLimb* current = middleHigh->headDeferredHideLimb;
        while (current) {
            DeferredHideLimb* limb = current;  // the entry handled now; current moves on before the entry is deleted
            bool              remove = false;
            if (!limb->dismemberedLimbRoot || limb->dismemberedLimbRoot->GetRefCount() <= 1 ||
                (limb->replacementLimb && limb->replacementLimb->GetRefCount() <= 1)) {
                remove = true;
            }
            limb->dismemberTimer += afDeltaTime;
            if (!remove && limb->dismemberTimer > delay) {
                apActor->Function697450(limb->dismemberedLimbRoot.get(), false);
                apActor->HideDismemberedLimb(limb->limbIndex, limb->dismemberedLimbRoot.get(), limb->replacementLimb.get(), limb->explosion);
                remove = true;
            }
            if (remove) {
                if (previous) {
                    previous->next = limb->next;
                } else {
                    middleHigh->headDeferredHideLimb = limb->next;
                }
                current = limb->next;
                delete limb;
            } else {
                previous = limb;
                current = limb->next;
            }
        }
    }
}
