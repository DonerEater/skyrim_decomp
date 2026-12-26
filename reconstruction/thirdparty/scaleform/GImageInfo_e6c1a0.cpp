// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xe6c1a0 GImageInfo::GImageInfo
// CI hash: 0xe6c1a0 ??0GImageInfo@@QEAA@PEAVGTexture@@II@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GImageInfo_e6c1a0.h"

// Starts with a texture and without pixels.
GImageInfo::GImageInfo(GTexture* a_texture, std::uint32_t a_targetWidth, std::uint32_t a_targetHeight) :
    GImageInfoBaseImpl(a_texture),
    targetWidth(a_targetWidth),
    targetHeight(a_targetHeight),
    releaseImage(false)
{
}
