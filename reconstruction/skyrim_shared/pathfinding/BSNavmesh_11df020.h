// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations use CrashLogger PDB layouts.
// SPDX-License-Identifier: CC0-1.0
// BSNavmesh, BSNavmeshVertex, BSNavmeshTriangle, BSNavmesh::Function11df020: CRASHLOGGER_PDB(59818@2026.10.24)
// ArrayMove_ce0980, NavMeshMemContext_tls_0x768, NavMeshMemContextGuard, NavMeshMemContextGuard::saved, BSNavmeshVertexArray, BSNavmeshTriangleArray, BSNavmesh::unk00, BSNavmesh::vertices, BSNavmesh::triangles, BSNavmesh::unk40, BSNavmeshVertex::xyz, BSNavmeshTriangle::vertices, BSNavmeshTriangle::unk06: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t NavMeshMemContext_tls_0x768;

void ArrayMove_ce0980(std::uint32_t* a_sizePtr, void* a_data, std::uint32_t a_dstIdx,
    std::uint32_t a_srcIdx, std::uint32_t a_count, std::uint32_t a_elemSize);  // external: 0xce0980

struct NavMeshMemContextGuard
{
    std::uint32_t saved;

    explicit NavMeshMemContextGuard(std::uint32_t a_context) :
        saved(NavMeshMemContext_tls_0x768)
    {
        NavMeshMemContext_tls_0x768 = a_context;
    }

    ~NavMeshMemContextGuard()
    {
        NavMeshMemContext_tls_0x768 = saved;
    }
};

struct BSNavmeshVertex
{
    float xyz[3];  // 00
};
static_assert(sizeof(BSNavmeshVertex) == 0x0C, "BSNavmeshVertex size");

struct BSNavmeshTriangle
{
    std::uint16_t vertices[3];  // 00
    std::uint8_t unk06[10];     // 06
};
static_assert(offsetof(BSNavmeshTriangle, vertices) == 0x00, "BSNavmeshTriangle::vertices offset");
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

struct BSNavmeshVertexArray
{
    BSNavmeshVertex* data;   // 00
    std::uint64_t capacity;  // 08
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(offsetof(BSNavmeshVertexArray, data) == 0x00, "BSNavmeshVertexArray::data offset");
static_assert(offsetof(BSNavmeshVertexArray, size) == 0x10, "BSNavmeshVertexArray::size offset");
static_assert(sizeof(BSNavmeshVertexArray) == 0x18, "BSNavmeshVertexArray size");

struct BSNavmeshTriangleArray
{
    BSNavmeshTriangle* data;  // 00
    std::uint64_t capacity;   // 08
    std::uint32_t size;       // 10
    std::uint32_t unk14;      // 14
};
static_assert(offsetof(BSNavmeshTriangleArray, data) == 0x00, "BSNavmeshTriangleArray::data offset");
static_assert(offsetof(BSNavmeshTriangleArray, size) == 0x10, "BSNavmeshTriangleArray::size offset");
static_assert(sizeof(BSNavmeshTriangleArray) == 0x18, "BSNavmeshTriangleArray size");

class BSNavmesh
{
public:
    void Function11df020(std::uint16_t a_vertexIndex);  // compared: 0x11df020

    std::uint8_t unk00[16];            // 00
    BSNavmeshVertexArray vertices;     // 10
    BSNavmeshTriangleArray triangles;  // 28
    std::uint8_t unk40[216];           // 40
};
static_assert(offsetof(BSNavmesh, vertices) == 0x10, "BSNavmesh::vertices offset");
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");
static_assert(sizeof(BSNavmesh) == 0x118, "BSNavmesh size");
