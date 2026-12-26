// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through GRefCountNTSImpl_d4fb10.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe6cc40 GTextureView::SetImage
// CI hash: 0xe6cc40 ?SetImage@GTextureView@@QEAAXPEAVGRefCountNTSImpl@@HH@Z
// 0xe6cca0 GTextureView::SetTexture
// CI hash: 0xe6cca0 ?SetTexture@GTextureView@@QEAAXPEAVGTexture@@@Z
// 0xe6cd40 GTextureView::SetTextureSize
// CI hash: 0xe6cd40 ?SetTextureSize@GTextureView@@QEAAXPEAVGTexture@@HH@Z
// Adapted bodies: none
#include "GTextureView_e6cc40.h"

// Takes an image and its size, and tells the listener.
void GTextureView::SetImage(GRefCountNTSImpl* a_image, std::int32_t a_width, std::int32_t a_height)
{
    width = a_width;
    height = a_height;
    image = a_image;
    if (texture.object) {
        listener.OnChange(texture.object->GetHandle());
    }
}

// Moves the listener from the old texture to the new one.
void GTextureView::SetTexture(GTexture* a_texture)
{
    if (texture.object != a_texture) {
        image = nullptr;
        if (texture.object) {
            texture.object->RemoveListener(&listener);
        }
        if (a_texture) {
            a_texture->AddListener(&listener);
        }
        texture = a_texture;
    }
}

// Notes the size and moves the listener to the new texture.
void GTextureView::SetTextureSize(GTexture* a_texture, std::int32_t a_width, std::int32_t a_height)
{
    width = a_width;
    height = a_height;
    if (texture.object != a_texture) {
        image = nullptr;
        if (texture.object) {
            texture.object->RemoveListener(&listener);
        }
        if (a_texture) {
            a_texture->AddListener(&listener);
        }
        texture = a_texture;
    }
}
