// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sweep3Axis_c0d060: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// SweepNode_c0d060, unk00, flags, unk11, SweepAabb_c0d060, min, max, SweepAabbArray_c0d060, data, size, capacityAndFlags, Allocator_c0d060, g_allocator_c0d060, Reserve_c0d060, nodes, numNodes, unkBC, numFreeNodes, CollectActiveAabbs, ConvertNode, a_allocator, a_array, a_newCap, a_elemSize, a_out, a_node: GUESS(low)
#pragma once

#include <cstdint>

struct SweepNode_c0d060
{
    std::uint8_t unk00[0x10];  // 00
    std::uint8_t flags;        // 10
    std::uint8_t unk11[0x07];  // 11
};
static_assert(sizeof(SweepNode_c0d060) == 0x18, "SweepNode_c0d060 size");

struct SweepAabb_c0d060
{
    float min[4];  // 00
    float max[4];  // 10
};
static_assert(sizeof(SweepAabb_c0d060) == 0x20, "SweepAabb_c0d060 size");

struct SweepAabbArray_c0d060
{
    SweepAabb_c0d060* data;              // 00
    std::int32_t      size;              // 08
    std::int32_t      capacityAndFlags;  // 0C
};

struct Allocator_c0d060;
extern Allocator_c0d060 g_allocator_c0d060;

void Reserve_c0d060(Allocator_c0d060* a_allocator, SweepAabbArray_c0d060* a_array, std::int32_t a_newCap, std::int32_t a_elemSize);

struct Sweep3Axis_c0d060
{
    void CollectActiveAabbs(SweepAabbArray_c0d060& a_out) const;
    void ConvertNode(const SweepNode_c0d060* a_node, SweepAabb_c0d060* a_out) const;

    std::uint8_t      unk00[0xB0];  // 00
    SweepNode_c0d060* nodes;        // B0
    std::int32_t      numNodes;     // B8
    std::uint8_t      unkBC[0x34];  // BC
    std::int32_t      numFreeNodes; // F0
};
