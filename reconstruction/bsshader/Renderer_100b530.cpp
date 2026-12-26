// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the buffer creation steps follow Renderer::CreateTriShapeRendererData in bsshader/Renderer.cpp.
// Adapted bodies: Renderer::CreateTriShapeRendererData (bsshader/Renderer.cpp, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x100b530 BSGraphics::Renderer::LoadTriShape
// CI hash: 0x100b530 ?LoadTriShape@Renderer@BSGraphics@@QEAAPEAUTriShape@2@PEAVNiStream@@_KII@Z
// 0x100b770 BSGraphics::Renderer::CreateTriShape
// CI hash: 0x100b770 ?CreateTriShape@Renderer@BSGraphics@@QEAAPEAUTriShape@2@PEBXI_KPEBGI@Z
// 0x100c090 BSGraphics::Renderer::LoadDynamicTriShape
// CI hash: 0x100c090 ?LoadDynamicTriShape@Renderer@BSGraphics@@QEAAPEAUDynamicTriShape@2@PEAVNiStream@@_KII@Z
// context, shape, vertexDataSize, indexDataSize, vertexBufferDesc, vertexData, indexBufferDesc, indexData: GUESS(low)
#include "Renderer_100b530.h"

namespace BSGraphics
{
    // Reads the vertex bytes and the 16 bit indices of a new shape from the stream and creates a buffer from each.
    TriShape* Renderer::LoadTriShape(NiStream* a_stream, std::uint64_t a_vertexDesc, std::uint32_t a_vertexCount, std::uint32_t a_indexCount)
    {
        AutoMemContext context(kBufferMemoryContext);

        const std::uint32_t vertexDataSize = static_cast<std::uint32_t>((a_vertexDesc << 2) & 0x3C) * a_vertexCount;
        const std::uint32_t indexDataSize = a_indexCount * sizeof(std::uint16_t);
        TriShape* shape = new TriShape;
        shape->vertexDesc = a_vertexDesc;
        shape->refCount = 1;
        shape->rawVertexData = new std::uint8_t[vertexDataSize];
        shape->rawIndexData = new std::uint16_t[a_indexCount];

        a_stream->iStr->Read(shape->rawVertexData, vertexDataSize);

        D3D11_BUFFER_DESC vertexBufferDesc;
        DescribeBuffer(vertexBufferDesc, vertexDataSize, kBindVertexBuffer);
        D3D11_SUBRESOURCE_DATA vertexData;
        vertexData.pSysMem = shape->rawVertexData;
        forwarder->CreateBuffer(&vertexBufferDesc, &vertexData, &shape->vertexBuffer);

        a_stream->iStr->Read(shape->rawIndexData, indexDataSize);

        D3D11_BUFFER_DESC indexBufferDesc;
        DescribeBuffer(indexBufferDesc, indexDataSize, kBindIndexBuffer);
        D3D11_SUBRESOURCE_DATA indexData;
        indexData.pSysMem = shape->rawIndexData;
        forwarder->CreateBuffer(&indexBufferDesc, &indexData, &shape->indexBuffer);

        return shape;
    }

    // Makes a new shape with its own copies of the vertex bytes and indices, and creates a buffer from each source.
    TriShape* Renderer::CreateTriShape(const void* a_vertexData, std::uint32_t a_vertexDataSize, std::uint64_t a_vertexDesc, const std::uint16_t* a_indices, std::uint32_t a_indexCount)
    {
        AutoMemContext context(kBufferMemoryContext);

        TriShape* shape = new TriShape;
        shape->vertexDesc = a_vertexDesc;
        shape->refCount = 1;
        shape->rawVertexData = new std::uint8_t[a_vertexDataSize];
        shape->rawIndexData = new std::uint16_t[a_indexCount];
        Function10c240(shape->rawVertexData, a_vertexDataSize, a_vertexData, a_vertexDataSize);
        Function10c240(shape->rawIndexData, a_indexCount * sizeof(std::uint16_t), a_indices, a_indexCount * sizeof(std::uint16_t));

        D3D11_BUFFER_DESC vertexBufferDesc;
        DescribeBuffer(vertexBufferDesc, a_vertexDataSize, kBindVertexBuffer);
        D3D11_SUBRESOURCE_DATA vertexData;
        vertexData.pSysMem = a_vertexData;
        forwarder->CreateBuffer(&vertexBufferDesc, &vertexData, &shape->vertexBuffer);

        D3D11_BUFFER_DESC indexBufferDesc;
        DescribeBuffer(indexBufferDesc, a_indexCount * sizeof(std::uint16_t), kBindIndexBuffer);
        D3D11_SUBRESOURCE_DATA indexData;
        indexData.pSysMem = a_indices;
        forwarder->CreateBuffer(&indexBufferDesc, &indexData, &shape->indexBuffer);

        return shape;
    }

    // Reads a new dynamic shape like LoadTriShape and also records the size of its dynamic vertex data (a guess), which has no offset yet.
    DynamicTriShape* Renderer::LoadDynamicTriShape(NiStream* a_stream, std::uint64_t a_vertexDesc, std::uint32_t a_vertexCount, std::uint32_t a_indexCount)
    {
        AutoMemContext context(kBufferMemoryContext);

        const std::uint32_t vertexDataSize = static_cast<std::uint32_t>((a_vertexDesc << 2) & 0x3C) * a_vertexCount;
        const std::uint32_t indexDataSize = a_indexCount * sizeof(std::uint16_t);
        DynamicTriShape* shape = new DynamicTriShape;
        shape->vertexDesc = a_vertexDesc;
        shape->refCount = 1;
        shape->dataOffset = kNoDataOffset;
        shape->dataSize = static_cast<std::uint32_t>((a_vertexDesc >> 2) & 0x3C) * a_vertexCount;
        shape->rawVertexData = new std::uint8_t[vertexDataSize];
        shape->rawIndexData = new std::uint16_t[a_indexCount];

        a_stream->iStr->Read(shape->rawVertexData, vertexDataSize);

        D3D11_BUFFER_DESC vertexBufferDesc;
        DescribeBuffer(vertexBufferDesc, vertexDataSize, kBindVertexBuffer);
        D3D11_SUBRESOURCE_DATA vertexData;
        vertexData.pSysMem = shape->rawVertexData;
        forwarder->CreateBuffer(&vertexBufferDesc, &vertexData, &shape->vertexBuffer);

        a_stream->iStr->Read(shape->rawIndexData, indexDataSize);

        D3D11_BUFFER_DESC indexBufferDesc;
        DescribeBuffer(indexBufferDesc, indexDataSize, kBindIndexBuffer);
        D3D11_SUBRESOURCE_DATA indexData;
        indexData.pSysMem = shape->rawIndexData;
        forwarder->CreateBuffer(&indexBufferDesc, &indexData, &shape->indexBuffer);

        return shape;
    }
}
