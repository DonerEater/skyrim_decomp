// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x100d270 Function100d270
// CI hash: 0x100d270 ?Function100d270@@YAPEAUGeom_100d270@@PEAURenderer_100d270@@PEBXI_KI1I@Z
#include "FreeFunction_100d270.h"

// Allocates a geometry record from the pool and creates its D3D11 vertex and index buffers.
Geom_100d270* Function100d270(
    Renderer_100d270* a_self,
    const void*       a_vbSysMem,
    std::uint32_t     a_vbByteWidth,
    std::uint64_t     a_vertexDesc,
    std::uint32_t     a_vertexCount,
    const void*       a_ibSysMem,
    std::uint32_t     a_indexCount)
{
    if (g_poolState_100d270 != 2) {
        InitPool_100d270(&g_pool_100d270, &g_poolState_100d270);
    }
    Geom_100d270* const geom = static_cast<Geom_100d270*>(AllocPool_100d270(&g_pool_100d270, sizeof(Geom_100d270), 0, false));
    geom->vertexDesc10 = a_vertexDesc;
    geom->refCount20 = 1;
    geom->index18 = -1;
    geom->vertexDataSize1C = static_cast<std::uint32_t>((a_vertexDesc >> 2) & 0x3C) * a_vertexCount;
    geom->userData30 = 0;

    if (a_vbByteWidth != 0) {
        BufferDesc_100d270 vbDesc;
        vbDesc.byteWidth00 = a_vbByteWidth;
        vbDesc.usage04 = 0;
        vbDesc.bindFlags08 = 1;
        vbDesc.cpuAccessFlags0C = 0;
        vbDesc.miscFlags10 = 0;
        vbDesc.structureByteStride14 = 0;

        SubresourceData_100d270 vbInit;
        vbInit.sysMem00 = a_vbSysMem;

        a_self->device48->CreateBuffer(&vbDesc, &vbInit, &geom->vertexBuffer00);
    } else {
        geom->vertexBuffer00 = nullptr;
    }

    BufferDesc_100d270 ibDesc;
    ibDesc.byteWidth00 = a_indexCount * 2;
    ibDesc.usage04 = 0;
    ibDesc.bindFlags08 = 2;
    ibDesc.cpuAccessFlags0C = 0;
    ibDesc.miscFlags10 = 0;
    ibDesc.structureByteStride14 = 0;

    SubresourceData_100d270 ibInit;
    ibInit.sysMem00 = a_ibSysMem;

    a_self->device48->CreateBuffer(&ibDesc, &ibInit, &geom->indexBuffer08);
    return geom;
}
