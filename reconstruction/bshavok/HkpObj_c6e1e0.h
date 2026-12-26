// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_c6e1e0, ScopeGuard_c6e1e0, ListItemA_c6e1e0, ListItemB_c6e1e0, MapEntry_c6e1e0, EntryMap_c6e1e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ScopeGuard_c6e1e0
{
    ScopeGuard_c6e1e0(void* target);
    ~ScopeGuard_c6e1e0();

    void* target;
};

struct ListItemA_c6e1e0
{
    void Apply(ScopeGuard_c6e1e0* guard);

    std::uint64_t unk00;
    std::uint64_t unk08;
};
static_assert(sizeof(ListItemA_c6e1e0) == 0x10, "ListItemA_c6e1e0 is 0x10 bytes");

struct ListItemB_c6e1e0
{
    void Update(void* target);

    std::uint64_t unk00;
    std::uint64_t unk08;
};
static_assert(sizeof(ListItemB_c6e1e0) == 0x10, "ListItemB_c6e1e0 is 0x10 bytes");

struct MapEntry_c6e1e0
{
    void* target;
    ListItemA_c6e1e0* listAData;
    std::int32_t listASize;
    std::int32_t listACap;
    ListItemB_c6e1e0* listBData;
    std::int32_t listBSize;
    std::int32_t listBCap;
};

struct EntryMap_c6e1e0
{
    void* GetIterator();
    void IsValid(std::uint8_t* outValid, void* it);
    MapEntry_c6e1e0* GetValue(void* it);
    void* GetNext(void* it);

    std::uint64_t unk00;
};

struct HkpObj_c6e1e0
{
    // Iterates map entries, applying list items to each target until a null target is found.
    std::int32_t ProcessEntries();

    std::uint8_t unk00[0x110];
    EntryMap_c6e1e0 map;
};
static_assert(offsetof(HkpObj_c6e1e0, map) == 0x110, "map at 0x110");
