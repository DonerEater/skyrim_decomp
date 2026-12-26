// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TlsGetValue, a_tlsIndex, BlockAllocator_10e7000, Unk_00, BlockAlloc, a_size, TlsMemory_10e7000, unk00, allocator, CompressedMeshShape_10e7000, a_bitsPerWIndex, a_radius, memSize, unk0A, materialType, unk46, error, unkCC, boundsMin, boundsMax, unkF0, g_tlsSlot_10e7000, g_defaultRadius_10e7000, CompressedMeshBuilder_10e7000, CreateShape, a_error, a_materialType, unk04, chunkCount, shape: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_tlsIndex);

struct BlockAllocator_10e7000
{
    virtual void Unk_00();                          // 00
    virtual void* BlockAlloc(std::int32_t a_size);  // 01
};

struct TlsMemory_10e7000
{
    std::uint8_t            unk00[0x58];  // 00
    BlockAllocator_10e7000* allocator;    // 58
};

extern unsigned long g_tlsSlot_10e7000;
extern float g_defaultRadius_10e7000;

struct CompressedMeshShape_10e7000
{
    // Allocates object storage from thread-local block allocator and records its size.
    static inline void* operator new(std::size_t a_size)
    {
        TlsMemory_10e7000* tls = static_cast<TlsMemory_10e7000*>(TlsGetValue(g_tlsSlot_10e7000));
        void* mem = tls->allocator->BlockAlloc(static_cast<std::int32_t>(a_size));
        static_cast<CompressedMeshShape_10e7000*>(mem)->memSize = static_cast<std::uint16_t>(a_size);
        return mem;
    }

    CompressedMeshShape_10e7000(std::int32_t a_bitsPerWIndex, float a_radius);

    std::uint8_t  unk00[0x08];   // 00
    std::uint16_t memSize;       // 08
    std::uint8_t  unk0A[0x3B];   // 0A
    std::uint8_t  materialType;  // 45
    std::uint8_t  unk46[0x82];   // 46
    float         error;         // C8
    std::uint32_t unkCC;         // CC
    __m128        boundsMin;     // D0
    __m128        boundsMax;     // E0
    std::uint8_t  unkF0[0x40];   // F0
};
static_assert(sizeof(CompressedMeshShape_10e7000) == 0x130, "CompressedMeshShape_10e7000 size");

struct CompressedMeshBuilder_10e7000
{
    void CreateShape(float a_error, std::int32_t a_materialType, std::int32_t a_bitsPerWIndex);

    float                        error;        // 00
    std::uint8_t                 unk04[0xC4];  // 04
    std::int32_t                 chunkCount;   // C8
    std::uint8_t                 unkCC[0x2C];  // CC
    CompressedMeshShape_10e7000* shape;        // F8
};
