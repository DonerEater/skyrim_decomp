// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e9b40 UpdateHeartbeatSound
// CI hash: 0x5e9b40 ?UpdateHeartbeatSound@@YAXM@Z
#include "FreeFunction_5e9b40.h"

// Plays the slow or the fast heartbeat for a low health, and fades the sound out once the health is high enough.
void UpdateHeartbeatSound(float a_healthRatio)
{
    BSSoundHandle& handle = g_soundHandle20b4bd0;
    if (!(a_healthRatio > 0.0f && !(a_healthRatio > g_heartbeatSlowRatio_20a86c0)) && handle.IsPlaying()) {
        handle.FadeOutAndRelease(ClampFadeTimeMS_cd4840(g_heartbeatFadeTime_20a86f0));
    } else {
        BGSSoundDescriptorForm* sound = nullptr;
        if (a_healthRatio > g_heartbeatFastRatio_20a86d8 && !(a_healthRatio > g_heartbeatSlowRatio_20a86c0) &&
            (!(g_lastHealthRatio_20b49f0 > g_heartbeatFastRatio_20a86d8 && !(g_lastHealthRatio_20b49f0 > g_heartbeatSlowRatio_20a86c0)) || !handle.IsPlaying())) {
            sound = static_cast<BGSSoundDescriptorForm*>(GetDefaultObject_154440(DEFAULT_OBJECT::kHeartbeatSoundSlow));
        } else if (a_healthRatio > 0.0f && !(a_healthRatio > g_heartbeatFastRatio_20a86d8) &&
                   (!(g_lastHealthRatio_20b49f0 > 0.0f && !(g_lastHealthRatio_20b49f0 > g_heartbeatFastRatio_20a86d8)) || !handle.IsPlaying())) {
            sound = static_cast<BGSSoundDescriptorForm*>(GetDefaultObject_154440(DEFAULT_OBJECT::kHeartbeatSoundFast));
        }

        if (sound) {
            handle.Stop();
            handle.Functioncc9dd0();
            BSAudioManager::GetSingleton()->BuildSoundDataFromDescriptor(handle, *sound, 0);
            handle.assumedSource = true;
            handle.Play();
        }
    }
    g_lastHealthRatio_20b49f0 = a_healthRatio;
}
