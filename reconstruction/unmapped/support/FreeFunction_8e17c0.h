// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Sub18_8e17c0, Sub50_8e17c0, Owner_8e17c0, ArrayCount_8e17c0, ScrapArray_8e17c0, g_radius_8e17c0, IsReady_8e17c0, CheckPath_8e17c0, FindPath_8e17c0, ApplyPath_8e17c0, ReleaseScrapBuf_8e17c0, Function8e17c0, Function8e16b0, Function8e18b0, kind4C, PathKind_8e17c0, kPathOf8e17c0, kPathOf8e18b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub18_8e17c0
{
    std::uint8_t unk00[0x30];
};

struct Sub50_8e17c0
{
    std::uint8_t unk00[0x08];
};

struct Owner_8e17c0
{
    std::uint8_t unk00[0x18];
    Sub18_8e17c0 sub18;
    std::uint32_t state48;
    std::uint32_t kind4C;
    Sub50_8e17c0 sub50;
};
static_assert(offsetof(Owner_8e17c0, sub18) == 0x18, "Owner_8e17c0::sub18 offset");
static_assert(offsetof(Owner_8e17c0, state48) == 0x48, "Owner_8e17c0::state48 offset");
static_assert(offsetof(Owner_8e17c0, sub50) == 0x50, "Owner_8e17c0::sub50 offset");

struct ArrayCount_8e17c0
{
    ArrayCount_8e17c0();
    ~ArrayCount_8e17c0();

    std::uint32_t size;
};

struct ScrapArray_8e17c0;
void ReleaseScrapBuf_8e17c0(ScrapArray_8e17c0* arr);

struct ScrapArray_8e17c0
{
    ScrapArray_8e17c0()
        : heap00(nullptr)
        , data08(nullptr)
        , cap10(0u)
    {
    }

    ~ScrapArray_8e17c0()
    {
        if (data08) {
            ReleaseScrapBuf_8e17c0(this);
            count18.size = 0u;
        }
    }

    void* heap00;
    void* data08;
    std::uint32_t cap10;
    std::uint32_t unk14;
    ArrayCount_8e17c0 count18;
};
static_assert(offsetof(ScrapArray_8e17c0, data08) == 0x08, "ScrapArray_8e17c0::data08 offset");
static_assert(offsetof(ScrapArray_8e17c0, cap10) == 0x10, "ScrapArray_8e17c0::cap10 offset");
static_assert(offsetof(ScrapArray_8e17c0, count18) == 0x18, "ScrapArray_8e17c0::count18 offset");

extern const float g_radius_8e17c0;

bool IsReady_8e17c0(Sub18_8e17c0* sub18);
bool CheckPath_8e17c0(Sub50_8e17c0* sub50, Sub18_8e17c0* sub18);
bool FindPath_8e17c0(Owner_8e17c0* self, Sub18_8e17c0* sub18, float radius, ScrapArray_8e17c0* outArr);
bool ApplyPath_8e17c0(Sub50_8e17c0* sub50, Sub18_8e17c0* sub18, ScrapArray_8e17c0* arr);

void Function8e17c0(Owner_8e17c0* self);
// The kinds of path that have an update of their own, named after it.
enum PathKind_8e17c0 : std::uint32_t
{
    kPathOf8e17c0 = 0,
    kPathOf8e18b0 = 1
};

void Function8e18b0(Owner_8e17c0* self);  // callee at 0x8e18b0

// Updates the state in the way that belongs to the kind of path.
void Function8e16b0(Owner_8e17c0* self);  // compared: 0x8e16b0
