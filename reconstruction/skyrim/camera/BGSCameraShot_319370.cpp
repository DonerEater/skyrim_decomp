// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations through the shared header gamebryo/nimain/NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x319370 BGSCameraShot_319370::ReleaseNodes
// Adapted bodies: none.
#include "BGSCameraShot_319370.h"

// Releases the nodes and model the shot holds; plays the closing sound once no kill-camera command is queued.
void BGSCameraShot_319370::ReleaseNodes()
{
    locationNode = nullptr;
    targetNode = nullptr;
    unk98 = g_unk_219e55c;
    targetFadeNode = nullptr;
    unkB1 = false;
    cameraNode = nullptr;
    cameraHandle.Release();
    if (g_shotSoundPlaying_31df561 && g_vats_31a5720->commandList.empty()) {
        g_shotSoundPlaying_31df561 = false;
        SoundHandle_319370 sound;
        GetAudioManager_cca610()->GetSoundHandleByName_ccb290(&sound, g_str_182d5d0, 0x1A);
        sound.Play();
    }
}
