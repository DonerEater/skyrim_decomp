// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TlsGetValue, gMemoryRouterSlot_1105150, gMaxVec_1105150, gNegMaxVec_1105150, LifoAllocator_1105150, unk00, slabSize, cur, end, chunkStart, AllocateFromNewSlab, SlowBlockFree, Aabb_1105150, min, max, Transform48_1105150, translation, rotation, scale, PoseObj_1105150, originC0, unkD0, dataF0, countF8, GetPoseObj_1105150, ComputeTransforms_1105150, ComputePoseAabb_1105150: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_index);

extern std::uint32_t gMemoryRouterSlot_1105150;
extern const __m128  gMaxVec_1105150;
extern const __m128  gNegMaxVec_1105150;

struct LifoAllocator_1105150
{
    void* AllocateFromNewSlab(std::int32_t a_numBytes);
    void  SlowBlockFree(void* a_ptr, std::int32_t a_numBytes);

    std::uint8_t  unk00[0x10];  // 00
    std::int32_t  slabSize;     // 10
    std::uint8_t* cur;          // 18
    std::uint8_t* end;          // 20
    std::uint8_t* chunkStart;   // 28
};

struct Aabb_1105150
{
    __m128 min;  // 00
    __m128 max;  // 10
};

struct Transform48_1105150
{
    __m128 translation;  // 00
    __m128 rotation;     // 10
    __m128 scale;        // 20
};

struct PoseObj_1105150
{
    std::uint8_t unk00[0xC0];  // 00
    __m128       originC0;     // C0
    std::uint8_t unkD0[0x20];  // D0
    void*        dataF0;       // F0
    std::int32_t countF8;      // F8
};
static_assert(offsetof(PoseObj_1105150, originC0) == 0xC0, "originC0 offset");
static_assert(offsetof(PoseObj_1105150, dataF0) == 0xF0, "dataF0 offset");
static_assert(offsetof(PoseObj_1105150, countF8) == 0xF8, "countF8 offset");

PoseObj_1105150* GetPoseObj_1105150(void* a_arg0, void* a_arg1);
void             ComputeTransforms_1105150(std::int32_t a_count, const __m128* a_origin, void* a_data, Transform48_1105150* a_out);
void             ComputePoseAabb_1105150(void* a_arg0, void* a_arg1, Aabb_1105150& a_outAabb);
