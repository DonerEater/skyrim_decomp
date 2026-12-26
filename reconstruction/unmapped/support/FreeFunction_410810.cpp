// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x410810 Function410810
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "FreeFunction_410810.h"

#include <cmath>

// Ensures handle is initialized and playing, then applies volume when it differs by more than 0.01f.
void Function410810(SoundHandle_410810* handle, float volume)
{
    if (g_audioState_410810->blockCount160 > 0u || g_audioMuted_410810)
    {
        return;
    }

    std::uint32_t mode = handle->mode18;
    if (!handle->IsValid())
    {
        std::uint32_t flags = (mode != 3u) ? 0x808u : 0x8u;
        std::uint32_t soundId = handle->soundId00;
        GetAudioManager_410810()->BuildSound(handle, soundId, flags);
    }

    if (mode == 3u || handle->FadeIn(1000u))
    {
        if (!handle->IsPlaying())
        {
            handle->Play();
        }
    }

    if (std::fabsf(handle->GetVolume() - volume) > 0.01f)
    {
        handle->SetVolume(volume);
    }
}
