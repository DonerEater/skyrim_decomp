// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vec3_ecc1d0, Record_ecc1d0, Pool_ecc1d0, Owner_ecc1d0, Functionecc1d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct Vec3_ecc1d0
{
    std::uint32_t x;
    std::uint32_t y;
    std::uint32_t z;
};
static_assert(sizeof(Vec3_ecc1d0) == 0x0C, "Vec3_ecc1d0 size");

struct Record_ecc1d0
{
    Vec3_ecc1d0   pos;
    std::uint32_t words0C[147];
    void*         handle258;
    void*         payload260;
    std::uint32_t words268[101];
    std::uint32_t active3FC;
};
static_assert(offsetof(Record_ecc1d0, handle258) == 0x258, "Record_ecc1d0::handle258");
static_assert(offsetof(Record_ecc1d0, payload260) == 0x260, "Record_ecc1d0::payload260");
static_assert(offsetof(Record_ecc1d0, active3FC) == 0x3FC, "Record_ecc1d0::active3FC");
static_assert(sizeof(Record_ecc1d0) == 0x400, "Record_ecc1d0 size");

struct Pool_ecc1d0
{
    bool AcquireSlot(Record_ecc1d0*& a_outSlot, void*& a_outHandle);  // callee: 0xed76d0
};

struct Owner_ecc1d0
{
    Pool_ecc1d0*   pool;
    Record_ecc1d0* current;
    std::uint64_t  field10;
    std::uint32_t  field18;
    std::uint32_t  count;
};
static_assert(offsetof(Owner_ecc1d0, current) == 0x08, "Owner_ecc1d0::current");
static_assert(offsetof(Owner_ecc1d0, count) == 0x1C, "Owner_ecc1d0::count");

void Functionecc1d0(Owner_ecc1d0* a_self, const Vec3_ecc1d0* a_pos, void* a_payload);  // compared: 0xecc1d0
