// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: Renderer_100cfb0::CreateIndexedShape repeats steps of the matched 0x100b970 (reconstruction/bsshader/Renderer.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Renderer_100cfb0: GUESS(low) STANDIN; a view of the class Renderer of the included header that adds one member function
// CreateIndexedShape, IndexedShapeData, indexBuffer, a_vertexData, a_vertexBytes, a_vertexDesc, a_unused, a_indexData, a_indexCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/Renderer.h"

// The vertex and the index buffer of one shape.
struct IndexedShapeData
{
    ID3D11Buffer* vertexBuffer;  // 00
    ID3D11Buffer* indexBuffer;   // 08
    std::uint64_t vertexDesc;    // 10
    std::uint32_t unk18;         // 18
};
static_assert(sizeof(IndexedShapeData) == 0x20, "IndexedShapeData size");

class Renderer_100cfb0 : public Renderer
{
public:
    // The fourth parameter is passed by the caller but not read here.
    IndexedShapeData* CreateIndexedShape(const void* a_vertexData, std::uint32_t a_vertexBytes, std::uint64_t a_vertexDesc,
        std::uint32_t a_unused, const std::uint16_t* a_indexData, std::uint32_t a_indexCount);  // compared: 0x100cfb0
};
