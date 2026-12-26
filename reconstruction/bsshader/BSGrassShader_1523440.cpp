// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via bscore/BSTArray.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1523440 BSGrassShader_1523440::UploadInstanceFade
// Adapted bodies: none.
#include "BSGrassShader_1523440.h"

#include <algorithm>

// Copies up to 960 fade values into a vertex constant buffer and binds it to slot 8.
void BSGrassShader_1523440::UploadInstanceFade(const InstanceFades_1523440* a_source, InstanceFades_1523440* a_fades)
{
    const std::uint32_t count = std::min(a_source->unk160.size, 0x3C0u);
    a_fades->SetFadeCount_151dbf0(count);
    float* data = nullptr;
    void** buffer = g_unk_3331f40.Allocate_10104f0((count + 3) / 4, reinterpret_cast<void**>(&data), 8);
    for (std::uint32_t i = 0; i < count; ++i) {
        data[i] = static_cast<const float*>(a_fades->unk160.data)[i];
    }
    if (*buffer) {
        g_unk_3331f30->Unmap(*buffer, 0);
    }
    g_unk_3331f30->SetVertexConstantBuffers(8, 1, buffer);
}
