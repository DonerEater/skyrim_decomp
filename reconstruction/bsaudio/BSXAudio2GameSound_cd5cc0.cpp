// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcd5cc0 BSXAudio2GameSound_cd5cc0::GetVolume
// Adapted bodies: none.
#include "BSXAudio2GameSound_cd5cc0.h"

// The stored percentage as a fraction, moved by a random amount within the variance, then scaled.
float BSXAudio2GameSound_cd5cc0::GetVolume()
{
    float volume = baseVolume * 0.01f;
    float variance = volumeVariance * 0.01f;
    if (variance > 0.0f) {
        static RandomGenerator_cd5cc0 random;
        // A full-range draw maps onto [-variance, variance].
        volume += random.Next(0xFFFFFFFF) * variance * 4.656612873e-10f - variance;
    }
    if (volumeScaler) {
        volume *= volumeScaler->GetScale();
    }
    return volume;
}
