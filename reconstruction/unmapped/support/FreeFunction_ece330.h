// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry_ece330, PtrArray_ece330, Locations_ece330, Destroyable_ece330, Sub_ece330, Holder_ece330, g_rootLoc_ece330, g_entries_ece330, g_obj38_ece330, g_holder40_ece330, g_obj48_ece330, g_obj50_ece330, g_obj58_ece330, GetLocations_ec3870, ShutdownA_edb870, ShutdownB_ed7a40, ShutdownTail_ec8040, Functionece330: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_ece330 {
    virtual ~Entry_ece330();
};

struct PtrArray_ece330 {
    void Deallocate();

    Entry_ece330** data00;
    std::uint32_t capacity08;
    std::uint32_t unk0C;
    std::uint32_t size10;
    std::uint32_t unk14;
};
static_assert(offsetof(PtrArray_ece330, size10) == 0x10, "PtrArray_ece330 size10 offset");
static_assert(sizeof(PtrArray_ece330) == 0x18, "PtrArray_ece330 size");

struct Locations_ece330 {
    void Unregister(void* location, void* extra);
};

struct Destroyable_ece330 {
    virtual ~Destroyable_ece330();
};

struct Sub_ece330 {
    void Shutdown();

    std::uint64_t unk00;
};

struct Holder_ece330 {
    std::uint8_t unk00[0x18];
    Sub_ece330 sub18;
};
static_assert(offsetof(Holder_ece330, sub18) == 0x18, "Holder_ece330 sub18 offset");

extern std::uint64_t g_rootLoc_ece330;
extern PtrArray_ece330 g_entries_ece330;
extern Destroyable_ece330* g_obj38_ece330;
extern Holder_ece330* g_holder40_ece330;
extern Destroyable_ece330* g_obj48_ece330;
extern Destroyable_ece330* g_obj50_ece330;
extern Destroyable_ece330* g_obj58_ece330;

Locations_ece330* GetLocations_ec3870();
void ShutdownA_edb870();
void ShutdownB_ed7a40();
void ShutdownTail_ec8040();

void Functionece330();  // compared: 0xece330
