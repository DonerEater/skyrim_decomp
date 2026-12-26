// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x40cce0 Clouds_40cce0::ReleaseTextures
// Adapted bodies: none.
#include "Clouds_40cce0.h"

// Release the texture handle and texture of every layer, and the texture its geometry's shader property uses.
void Clouds_40cce0::ReleaseTextures()
{
    for (std::int32_t i = 0; i < layerCount; ++i) {
        handles[i].Reset();
        textures[i].Reset();
        if (layers[i]) {
            Clouds_40cce0Property* property = layers[i]->property;
            property->texture.Reset();
            property->textureState = 0;
        }
    }
}
