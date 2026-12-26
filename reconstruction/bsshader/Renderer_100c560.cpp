// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x100c560 BSGraphics::Renderer::MapDynamicBuffer
// CI hash: 0x100c560 ?MapDynamicBuffer@Renderer@BSGraphics@@QEAAPEAXIPEAI@Z
// Adapted bodies: none
#include "Renderer_100c560.h"

namespace BSGraphics
{
    // Map a dynamic vertex buffer slice, rotating to the next ring buffer and waiting for its GPU query when the current one is full.
    void* Renderer::MapDynamicBuffer(std::uint32_t a_size, std::uint32_t* a_offset)
    {
        std::uint32_t offset = g_dynamicBufferOffset;
        std::uint32_t index = g_dynamicBufferIndex;
        std::uint32_t newOffset = offset + a_size;
        if (newOffset > 0x400000) {
            offset = 0;
            newOffset = a_size;
            g_dynamicBufferReady[index] = false;
            g_deviceContext->End(g_dynamicBufferQueries[index]);
            ++index;
            if (index >= 3) {
                index = 0;
            }
        }
        if (!g_dynamicBufferReady[index]) {
            ID3D11Asynchronous* query = g_dynamicBufferQueries[index];
            std::int32_t done = 0;
            long hr = g_deviceContext->GetData(query, &done, sizeof(done), 1);
            while (hr < 0 || done == 0) {
                Sleep(1);
                hr = g_deviceContext->GetData(query, &done, sizeof(done), 0);
            }
            g_dynamicBufferReady[index] = (done == 1);
        }
        D3D11_MAPPED_SUBRESOURCE mapped;
        g_deviceContext->Map(g_dynamicBuffers[index], 0, 5, 0, &mapped);
        g_dynamicBufferIndex = index;
        *a_offset = offset;
        g_dynamicBufferOffset = newOffset;
        return static_cast<std::uint8_t*>(mapped.pData) + offset;
    }
}
