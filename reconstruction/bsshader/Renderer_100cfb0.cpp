// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: Renderer_100cfb0::CreateIndexedShape repeats steps of the matched 0x100b970 (reconstruction/bsshader/Renderer.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x100cfb0 Renderer_100cfb0::CreateIndexedShape
// CI hash: 0x100cfb0 ?CreateIndexedShape@Renderer_100cfb0@@QEAAPEAUIndexedShapeData@@PEBXI_KIPEBGI@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "Renderer_100cfb0.h"

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

// Puts the vertices and the 16 bit indices of a shape into two new buffers.
IndexedShapeData* Renderer_100cfb0::CreateIndexedShape(const void* a_vertexData, std::uint32_t a_vertexBytes, std::uint64_t a_vertexDesc,
    std::uint32_t a_unused, const std::uint16_t* a_indexData, std::uint32_t a_indexCount)
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x1F);

    auto* data = static_cast<IndexedShapeData*>(MemoryManager::Instance().Allocate(sizeof(IndexedShapeData), 0, false));
    data->vertexDesc = a_vertexDesc;
    data->unk18 = 1;

    D3D11_BUFFER_DESC vertexBufferDesc;
    vertexBufferDesc.ByteWidth = a_vertexBytes;
    vertexBufferDesc.Usage = 0;
    vertexBufferDesc.BindFlags = 1;
    vertexBufferDesc.CPUAccessFlags = 0;
    vertexBufferDesc.MiscFlags = 0;
    vertexBufferDesc.StructureByteStride = 0;

    D3D11_SUBRESOURCE_DATA vertices;
    vertices.pSysMem = a_vertexData;
    forwarder->CreateBuffer(&vertexBufferDesc, &vertices, &data->vertexBuffer);

    D3D11_BUFFER_DESC indexBufferDesc;
    indexBufferDesc.ByteWidth = a_indexCount * sizeof(std::uint16_t);
    indexBufferDesc.Usage = 0;
    indexBufferDesc.BindFlags = 2;
    indexBufferDesc.CPUAccessFlags = 0;
    indexBufferDesc.MiscFlags = 0;
    indexBufferDesc.StructureByteStride = 0;

    D3D11_SUBRESOURCE_DATA indices;
    indices.pSysMem = a_indexData;
    forwarder->CreateBuffer(&indexBufferDesc, &indices, &data->indexBuffer);
    return data;
}
