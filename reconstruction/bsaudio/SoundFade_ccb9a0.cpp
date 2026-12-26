// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; the sibling decompilations and symbol names of sibling builds through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xccb9a0 BSAudioManager::FadeSoundccb9a0
// Adapted bodies: none
#include "SoundFade_ccb9a0.h"

#include <new>

// Asks the audio thread to fade a sound over a time in milliseconds. The flags travel as a number in the point.
void BSAudioManager::FadeSoundccb9a0(std::uint32_t a_soundID, std::uint16_t a_mode, std::uint16_t a_fadeTimeMS, std::uint32_t a_fadeFlags)
{
    const NiPointer<NiAVObject> noObject;
    const float                 flagsValue = static_cast<float>(a_fadeFlags);
    if ((flags & kFlagRunning) != 0) {
        const AudioLock_ccb9a0 guard(g_audioLock3273958);
        BSSoundMessage* const  entry = NewMessage(nullptr);
        entry->message = SoundFade_ccb9a0::kFadeMessage;
        entry->id = a_soundID;
        entry->iData = SoundFade_ccb9a0::Pack(a_mode, a_fadeTimeMS);
        entry->pData = nullptr;
        // The pool hands out raw storage, so the pointer is constructed there instead of assigned.
        new (&entry->spData) NiPointer<NiAVObject>(noObject);
        entry->next = nullptr;
        entry->prev = nullptr;
        entry->curveValue.x = flagsValue;
        entry->curveValue.y = 0.0f;
        entry->curveValue.z = 0.0f;
        messageQueues[frontQueue]->AddTail(entry);
    }
}
