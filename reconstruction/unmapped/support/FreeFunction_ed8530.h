// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioned8530, StatEd8530, ObjEd8530, EntryEd8530, CompEd8530, ArrEd8530, SelfEd8530, SortEd8530, q00, q08, size10, VFunc20, obj20, obj28, data00, count10, arr10, VFunc10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StatEd8530
{
    std::uint64_t q00;
    std::uint64_t q08;
    std::uint64_t size10;
};
static_assert(offsetof(StatEd8530, q00) == 0x00, "StatEd8530::q00 offset");
static_assert(offsetof(StatEd8530, q08) == 0x08, "StatEd8530::q08 offset");
static_assert(offsetof(StatEd8530, size10) == 0x10, "StatEd8530::size10 offset");
static_assert(sizeof(StatEd8530) == 0x18, "StatEd8530 size");

struct ObjEd8530
{
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    // Queries statistics into a_stat and returns 0 on success.
    virtual std::int32_t VFunc20(StatEd8530* a_stat);
};

struct EntryEd8530
{
    std::uint8_t unk00[0x10];
    std::uint64_t size10;
    std::uint8_t unk18[0x08];
    ObjEd8530* obj20;
    ObjEd8530* obj28;
};
static_assert(offsetof(EntryEd8530, size10) == 0x10, "EntryEd8530::size10 offset");
static_assert(offsetof(EntryEd8530, obj20) == 0x20, "EntryEd8530::obj20 offset");
static_assert(offsetof(EntryEd8530, obj28) == 0x28, "EntryEd8530::obj28 offset");

struct CompEd8530
{
};

struct ArrEd8530
{
    EntryEd8530** data00;
    std::uint8_t unk08[0x08];
    std::uint32_t count10;
    std::uint32_t unk14;
};
static_assert(offsetof(ArrEd8530, data00) == 0x00, "ArrEd8530::data00 offset");
static_assert(offsetof(ArrEd8530, count10) == 0x10, "ArrEd8530::count10 offset");

struct SelfEd8530
{
    virtual void V00();
    virtual void V01();
    // Performs finalization after entry sizes are refreshed (vtable offset 0x10).
    virtual void VFunc10();

    std::uint8_t unk08[0x08];
    ArrEd8530 arr10;
};
static_assert(offsetof(SelfEd8530, arr10) == 0x10, "SelfEd8530::arr10 offset");

// Sorts elements [a_low, a_high] of a_arr using comparator a_comp.
extern void SortEd8530(ArrEd8530* a_arr, const CompEd8530& a_comp, std::uint32_t a_low, std::uint32_t a_high);

// Sorts a_self->arr10, refreshes each entry's size10 while summing into *a_totalOut, and calls VFunc10.
void Functioned8530(SelfEd8530* a_self, std::uint64_t* a_totalOut);
