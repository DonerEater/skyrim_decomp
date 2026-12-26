// Source exposure: mixed (community headers; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except FixedStrings::GetSingleton, which follows the merged skyrim/magic/NonActorMagicCaster_5d91e0.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5e4db0 SummonPlacementEffect::ProcessEvent
// Adapted bodies: none in this file; FixedStrings::GetSingleton in the header follows the merged skyrim/magic/NonActorMagicCaster_5d91e0.h
#include "SummonPlacementEffect_5e4db0.h"

// Passes the animation event on to the controller, lets the controller go when the animation ends, and plays the sound a sound event names.
BSEventNotifyControl SummonPlacementEffect::ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>*)
{
    if (controller) {
        controller->HandleEvent(a_event->tag);
    }
    if (a_event->tag == FixedStrings::GetSingleton()->endAnim) {
        controller = nullptr;
        animationComplete = true;
    }
    if (GetSoundEventName1f4ff0() == a_event->tag && a_event->payload.length()) {
        BSSoundHandle sound;
        BSAudioManager::GetSingleton()->GetSoundHandleByName(&sound, a_event->payload.c_str(), kSoundFlags);
        sound.SetObjectToFollow(artObject3D);
        sound.Play();
    }
    return BSEventNotifyControl::kContinue;
}
