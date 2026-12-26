// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling sources; merged units of this project; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_5_f5.cpp:356
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d077f0.cpp:37
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/magic/magicmodelhiteffect.cpp:849
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5d84e0 ModelReferenceEffect::FinishArtReady
// kNoTime, loadBuffer, stream, manager: GUESS(low)
// Adapted bodies: ModelReferenceEffect::FinishArtReady, from the load step of the cited MagicModelHitEffect::ApplyLoadBuffer (CC0-1.0); BGSSaveLoadBuffer::Free and BSFree, from the cited f4g_140d077f0.cpp (CC0-1.0)
#include "ModelReferenceEffect_5d84e0.h"

namespace
{
    constexpr float kNoTime = -1.0F;
}

// Runs once the 3D of the effect is there: attaches it, or else moves it to its place, then gives it the animation state kept from a save file.
void ModelReferenceEffect::FinishArtReady()
{
    SetAttached(AttachHitEffectArt());
    if (!IsAttached()) {
        UpdatePosition();
    }

    if (loadGameSubBuffer.buffer.buffer) {
        BGSLoadFormBuffer loadBuffer;
        loadGameSubBuffer.CreateLoadFormData(loadBuffer, nullptr);
        AnimationStreamLoadGame stream(&loadBuffer);
        if (!Function553160(stream) && artObject3D && artObject3D->controllers) {
            if (NiControllerManager* manager = artObject3D->controllers->AsNiControllerManager()) {
                LoadControllerManager(manager, &loadBuffer, kNoTime);
            }
        }
    }
    loadGameSubBuffer.buffer.Free();
    Function556500();
    flags |= kArtReady;
}
