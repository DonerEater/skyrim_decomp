// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// DestructArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRenderMesh, indices, cache: GUESS(low)
#pragma once

#include "GRenderer.h"

// Triangles together with what the renderer keeps for them.
class GRenderMesh
{
public:
    ~GRenderMesh()
    {
        cache.ReleaseData(GRenderer::CachedDataType::kIndex);
        g_globalHeap->Free(indices);
    }

    static void DestructArray(GRenderMesh* a_meshes, std::uint64_t a_count);  // compared: 0xe65440

    void*                 unk00[3];  // 00
    void*                 indices;   // 18
    void*                 unk20[2];  // 20
    GRenderer::CachedData cache;     // 30
};
static_assert(sizeof(GRenderMesh) == 0x40, "GRenderMesh size");
