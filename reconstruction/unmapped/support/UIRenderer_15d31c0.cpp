// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x15d31c0 UIRenderer::Draw
// CI hash: 0x15d31c0 ?Draw@UIRenderer@@SAXPEBX@Z
// Adapted bodies: none
#include "UIRenderer_15d31c0.h"

// Ends the open batch, then draws the item.
void UIRenderer::Draw(const void* a_item)
{
    EndBatch();
    g_device->Draw(a_item);
}
