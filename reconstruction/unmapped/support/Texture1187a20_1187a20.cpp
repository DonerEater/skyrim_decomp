// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1187a20 Texture1187a20::~Texture1187a20
// CI hash: 0x1187a20 ??1Texture1187a20@@UEAA@XZ
// Adapted bodies: none.
#include "Texture1187a20_1187a20.h"

// Lets go of both views and leaves the list of the device.
Texture1187a20::~Texture1187a20()
{
    if (texture) {
        if (device) {
            device->ReleaseLater(texture);
            device->ReleaseLater(shaderView);
        } else {
            texture->Release();
            shaderView->Release();
        }
    }
    if (device) {
        SectionGuard1187a20 guard(device->lock);
        Unlink();
    }
}
