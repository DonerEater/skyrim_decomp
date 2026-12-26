// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; sibling and community declarations via the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcca730 BSAudioManager_cca730::Shutdown
// Adapted bodies: none.
#include "BSAudioManager_cca730.h"

// guess: stops the audio system and deletes the platform service and the manager.
void BSAudioManager_cca730::Shutdown()
{
    AutoMemContext context(0x2B);
    StopAudio_cd6840();
    delete g_audioService_3273938;
    g_audioService_3273938 = nullptr;
    delete g_audioManager_3273930;
    g_audioManager_3273930 = nullptr;
}
