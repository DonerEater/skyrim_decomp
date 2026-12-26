// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function100d270, Renderer_100d270, Device_100d270, Geom_100d270, BufferDesc_100d270, SubresourceData_100d270, Pool_100d270, g_pool_100d270, g_poolState_100d270, InitPool_100d270, AllocPool_100d270: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BufferDesc_100d270
{
    std::uint32_t byteWidth00;            // 00
    std::uint32_t usage04;                // 04
    std::uint32_t bindFlags08;            // 08
    std::uint32_t cpuAccessFlags0C;       // 0C
    std::uint32_t miscFlags10;            // 10
    std::uint32_t structureByteStride14;  // 14
};
static_assert(sizeof(BufferDesc_100d270) == 0x18, "BufferDesc_100d270 size");

struct SubresourceData_100d270
{
    const void*   sysMem00;            // 00
    std::uint32_t sysMemPitch08;       // 08
    std::uint32_t sysMemSlicePitch0C;  // 0C
};
static_assert(sizeof(SubresourceData_100d270) == 0x10, "SubresourceData_100d270 size");

struct Device_100d270
{
    virtual std::int32_t  QueryInterface(const void* a_riid, void** a_out) = 0;                                                         // 00
    virtual std::uint32_t AddRef() = 0;                                                                                                 // 08
    virtual std::uint32_t Release() = 0;                                                                                                // 10
    virtual std::int32_t  CreateBuffer(const BufferDesc_100d270* a_desc, const SubresourceData_100d270* a_init, void** a_outBuf) = 0;  // 18
};

struct Renderer_100d270
{
    std::uint64_t   header00;    // 00
    std::uint64_t   reserved08;  // 08
    std::uint64_t   reserved10;  // 10
    std::uint64_t   reserved18;  // 18
    std::uint64_t   reserved20;  // 20
    std::uint64_t   reserved28;  // 28
    std::uint64_t   reserved30;  // 30
    std::uint64_t   reserved38;  // 38
    std::uint64_t   reserved40;  // 40
    Device_100d270* device48;    // 48
};
static_assert(sizeof(Renderer_100d270) == 0x50, "Renderer_100d270 size");

struct Geom_100d270
{
    void*         vertexBuffer00;     // 00
    void*         indexBuffer08;      // 08
    std::uint64_t vertexDesc10;       // 10
    std::int32_t  index18;            // 18
    std::uint32_t vertexDataSize1C;   // 1C
    std::uint32_t refCount20;         // 20
    std::uint32_t flags24;            // 24
    std::uint64_t reserved28;         // 28
    std::uint64_t userData30;         // 30
};
static_assert(sizeof(Geom_100d270) == 0x38, "Geom_100d270 size");

struct Pool_100d270
{
    std::uint64_t state00;  // 00
};

extern Pool_100d270  g_pool_100d270;
extern std::uint32_t g_poolState_100d270;

void  InitPool_100d270(Pool_100d270* a_pool, std::uint32_t* a_state);
void* AllocPool_100d270(Pool_100d270* a_pool, std::size_t a_size, std::uint32_t a_align, bool a_flag);

Geom_100d270* Function100d270(
    Renderer_100d270* a_self,
    const void*       a_vbSysMem,
    std::uint32_t     a_vbByteWidth,
    std::uint64_t     a_vertexDesc,
    std::uint32_t     a_vertexCount,
    const void*       a_ibSysMem,
    std::uint32_t     a_indexCount);
