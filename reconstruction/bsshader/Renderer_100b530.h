// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the buffer creation steps follow Renderer::CreateTriShapeRendererData in bsshader/Renderer.cpp.
// Adapted bodies: Renderer::CreateTriShapeRendererData (bsshader/Renderer.cpp, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGraphics, Renderer: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGraphics::Renderer: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); derives from the merged ::Renderer for its device member
// TriShape, vertexBuffer, indexBuffer, vertexDesc, refCount, rawVertexData, rawIndexData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk1C: GUESS(low); padding in CommonLibSSE-NG
// DynamicTriShape: STANDIN GUESS(low); name as in the merged bsshader/Renderer_100c720.h, declared again because that one stops at dataOffset
// dataOffset, dataSize, unk24, kNoDataOffset: GUESS(low)
// LoadTriShape, CreateTriShape, LoadDynamicTriShape, DescribeBuffer, kBufferMemoryContext, kBindVertexBuffer, kBindIndexBuffer: GUESS(low)
// a_stream, a_vertexDesc, a_vertexCount, a_indexCount, a_vertexData, a_vertexDataSize, a_indices, a_desc, a_byteSize, a_bindFlags, a_size: GUESS(low)
// operator new, operator new[]: GUESS(low); the allocations go through the game heap, where the operators are declared is not known
// TriShape is declared again: the merged ones in this folder stop at vertexDesc, the ones in gamebryo/nimain have untyped buffer members.
// AutoMemContext, MemoryManager, NiStream, NiBinaryStream, Function10c240, D3D11_BUFFER_DESC, D3D11_SUBRESOURCE_DATA, ID3D11Buffer: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/MemoryManager.h"
#include "../gamebryo/nimain/NiStream_f06bd0.h"
#include "../unmapped/support/FreeFunction_10c240.h"
#include "Renderer.h"

// Array allocation goes through the game heap.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

namespace BSGraphics
{
    constexpr std::uint32_t kBufferMemoryContext = 0x1F;
    constexpr std::uint32_t kBindVertexBuffer = 1;
    constexpr std::uint32_t kBindIndexBuffer = 2;
    constexpr std::uint32_t kNoDataOffset = 0xFFFFFFFF;

    struct TriShape
    {
        // Takes the record from the game heap.
        static void* operator new(std::size_t a_size)
        {
            return MemoryManager::Instance().Allocate(a_size, 0, false);
        }

        ID3D11Buffer*  vertexBuffer;   // 00
        ID3D11Buffer*  indexBuffer;    // 08
        std::uint64_t  vertexDesc;     // 10
        std::uint32_t  refCount;       // 18
        std::uint32_t  unk1C;          // 1C
        std::uint8_t*  rawVertexData;  // 20
        std::uint16_t* rawIndexData;   // 28
    };
    static_assert(offsetof(TriShape, refCount) == 0x18, "TriShape refCount offset");
    static_assert(offsetof(TriShape, rawVertexData) == 0x20, "TriShape rawVertexData offset");
    static_assert(offsetof(TriShape, rawIndexData) == 0x28, "TriShape rawIndexData offset");
    static_assert(sizeof(TriShape) == 0x30, "TriShape size");

    struct DynamicTriShape
    {
        // Takes the record from the game heap.
        static void* operator new(std::size_t a_size)
        {
            return MemoryManager::Instance().Allocate(a_size, 0, false);
        }

        ID3D11Buffer*  vertexBuffer;   // 00
        ID3D11Buffer*  indexBuffer;    // 08
        std::uint64_t  vertexDesc;     // 10
        std::uint32_t  dataOffset;     // 18
        std::uint32_t  dataSize;       // 1C
        std::uint32_t  refCount;       // 20
        std::uint32_t  unk24;          // 24
        std::uint8_t*  rawVertexData;  // 28
        std::uint16_t* rawIndexData;   // 30
    };
    static_assert(offsetof(DynamicTriShape, dataOffset) == 0x18, "DynamicTriShape dataOffset offset");
    static_assert(offsetof(DynamicTriShape, dataSize) == 0x1C, "DynamicTriShape dataSize offset");
    static_assert(offsetof(DynamicTriShape, refCount) == 0x20, "DynamicTriShape refCount offset");
    static_assert(offsetof(DynamicTriShape, rawVertexData) == 0x28, "DynamicTriShape rawVertexData offset");
    static_assert(offsetof(DynamicTriShape, rawIndexData) == 0x30, "DynamicTriShape rawIndexData offset");
    static_assert(sizeof(DynamicTriShape) == 0x38, "DynamicTriShape size");

    // Describes a default-usage buffer of a_byteSize bytes with the given bind flags.
    inline void DescribeBuffer(D3D11_BUFFER_DESC& a_desc, std::uint32_t a_byteSize, std::uint32_t a_bindFlags)
    {
        a_desc.ByteWidth = a_byteSize;
        a_desc.Usage = 0;
        a_desc.BindFlags = a_bindFlags;
        a_desc.CPUAccessFlags = 0;
        a_desc.MiscFlags = 0;
        a_desc.StructureByteStride = 0;
    }

    // Adds the shape creators to the merged view of the renderer, which holds the device.
    class Renderer : public ::Renderer
    {
    public:
        TriShape* LoadTriShape(NiStream* a_stream, std::uint64_t a_vertexDesc, std::uint32_t a_vertexCount, std::uint32_t a_indexCount);                                     // compared: 0x100b530
        TriShape* CreateTriShape(const void* a_vertexData, std::uint32_t a_vertexDataSize, std::uint64_t a_vertexDesc, const std::uint16_t* a_indices, std::uint32_t a_indexCount);  // compared: 0x100b770
        DynamicTriShape* LoadDynamicTriShape(NiStream* a_stream, std::uint64_t a_vertexDesc, std::uint32_t a_vertexCount, std::uint32_t a_indexCount);                       // compared: 0x100c090
    };
}
