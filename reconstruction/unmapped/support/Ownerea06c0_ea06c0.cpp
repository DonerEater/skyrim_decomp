// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xea06c0 Ownerea06c0::MakeTexture
// CI hash: 0xea06c0 ?MakeTexture@Ownerea06c0@@QEAA_NPEAVRenderer_ea06c0@@I@Z
// Adapted bodies: none
// page: GUESS(low)
#include "Ownerea06c0_ea06c0.h"

// Makes the texture of one page unless it is there already.
bool Ownerea06c0::MakeTexture(Renderer_ea06c0* a_renderer, std::uint32_t a_index)
{
    TexturePage_ea06c0& page = pages[a_index];
    if (!page.texture) {
        page.texture = a_renderer->CreateTexture();
        if (!page.texture) {
            return false;
        }
        page.handler.Bind(this, a_index & kIndexMask);
        page.texture->AddChangeHandler(&page.handler);
        if (!page.texture->InitDynamic(width, height, kAlphaFormat, 0, kUpdateUsage)) {
            return false;
        }
    }
    return true;
}
