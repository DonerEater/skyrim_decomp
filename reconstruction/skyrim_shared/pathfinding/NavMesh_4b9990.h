// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// NavMesh_4b9990, Refresh, links, Heap_4b9990, EnsureInit, Allocate, g_unk_369a810, g_unk_369ac98: GUESS(low) STANDIN
// LinkSet_4b9990, Update_4c2bd0, Build_4c3350, unk00, countA, countB, unk24: GUESS(low) STANDIN
// Registry_4b9990, Add_4c5630, GetRegistry_1a9290, g_unk_32303b8, unk08: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>

struct Heap_4b9990
{
    void EnsureInit(std::uint32_t* state);
    void* Allocate(std::size_t size, std::uint32_t alignment, bool aligned);
};

extern Heap_4b9990 g_unk_369a810;
extern std::uint32_t g_unk_369ac98;

struct NavMesh_4b9990;

struct LinkSet_4b9990
{
    static void* operator new(std::size_t size)
    {
        if (g_unk_369ac98 != 2) {
            g_unk_369a810.EnsureInit(&g_unk_369ac98);
        }
        return g_unk_369a810.Allocate(size, 0, false);
    }

    LinkSet_4b9990();
    void Update_4c2bd0(NavMesh_4b9990* navMesh);
    void Build_4c3350(NavMesh_4b9990* navMesh);

    std::uint8_t unk00[0x20];
    std::uint16_t countA;     // 20
    std::uint16_t countB;     // 22
    std::uint8_t unk24[0x24];
};

struct Registry_4b9990
{
    void Add_4c5630(LinkSet_4b9990* links);
};

extern void* g_unk_32303b8;
Registry_4b9990* GetRegistry_1a9290(void* owner);

struct NavMesh_4b9990
{
    bool Refresh();  // compared: 0x4b9990

    std::uint8_t unk08[0x138];
    LinkSet_4b9990* links;    // 138
};
