// Source exposure: mixed (the pinned image listing; declarations from the included Allocator3356368.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner_126ef60, MemVec_126ef60, DestroyVec_126ef60, DestroyVec_126ef60_ee0, Optional148_126ef60, Optional158_126ef60, Optional160_126ef60, FixedVec240_126ef60, DestroyRange1264ee0_126ef60, DestroyRange1264fd0_126ef60, Clear1272550, Clear1272730, Clear12725f0, Clear1274470, first, last, end, flag04, flag08, flagD8, unk00, unk05, unk09, unk18, unk40, unk138, unkD9, vec28, vec120, sub148, sub158, sub160, vec240, heap: GUESS(low) STANDIN
// Allocator3356368, g_allocator3356368: from Allocator3356368.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Allocator3356368.h"

void DestroyRange1264ee0_126ef60(void* a_first, void* a_last, void* a_self);
void DestroyRange1264fd0_126ef60(void* a_first, void* a_last, void* a_self);

// Releases an owned raw buffer through the shared allocator pair on destruction.
struct MemVec_126ef60
{
    ~MemVec_126ef60()
    {
        if (first) {
            if (g_allocator3356368.acquire && g_allocator3356368.release) {
                g_allocator3356368.release(first);
            }
            first = nullptr;
            last = nullptr;
            end = nullptr;
        }
    }

    void* first;  // 00
    void* last;   // 08
    void* end;    // 10
};
static_assert(sizeof(MemVec_126ef60) == 0x18, "MemVec_126ef60 size");

// Destroys elements via an external range helper and releases the buffer.
struct DestroyVec_126ef60
{
    ~DestroyVec_126ef60()
    {
        if (first) {
            DestroyRange1264fd0_126ef60(first, last, this);
            if (g_allocator3356368.acquire && g_allocator3356368.release) {
                g_allocator3356368.release(first);
            }
            first = nullptr;
            last = nullptr;
            end = nullptr;
        }
    }

    void* first;  // 00
    void* last;   // 08
    void* end;    // 10
};
static_assert(sizeof(DestroyVec_126ef60) == 0x18, "DestroyVec_126ef60 size");

// Optional state at +0x148 cleared via 0x1272550 when present.
struct Optional148_126ef60
{
    void Clear1272550();  // external: 0x1272550

    ~Optional148_126ef60()
    {
        if (flag08 != 0) {
            Clear1272550();
        }
    }

    std::uint8_t unk00[0x8];  // 00
    std::uint8_t flag08;      // 08
    std::uint8_t unk09[0x7];  // 09
};
static_assert(sizeof(Optional148_126ef60) == 0x10, "Optional148_126ef60 size");

// Optional state at +0x158 cleared via 0x1272730 when present.
struct Optional158_126ef60
{
    void Clear1272730();  // external: 0x1272730

    ~Optional158_126ef60()
    {
        if (flag04 != 0) {
            Clear1272730();
        }
    }

    std::uint8_t unk00[0x4];  // 00
    std::uint8_t flag04;      // 04
    std::uint8_t unk05[0x3];  // 05
};
static_assert(sizeof(Optional158_126ef60) == 0x8, "Optional158_126ef60 size");

// Optional state at +0x160 cleared via 0x12725f0 when present.
struct Optional160_126ef60
{
    void Clear12725f0();  // external: 0x12725f0

    ~Optional160_126ef60()
    {
        if (flagD8 != 0) {
            Clear12725f0();
        }
    }

    std::uint8_t unk00[0xD8];  // 00
    std::uint8_t flagD8;       // D8
    std::uint8_t unkD9[0x7];   // D9
};
static_assert(sizeof(Optional160_126ef60) == 0xE0, "Optional160_126ef60 size");

// Destroys elements via an external range helper (0x1264ee0) and releases the buffer.
struct DestroyVec_126ef60_ee0
{
    ~DestroyVec_126ef60_ee0()
    {
        if (first) {
            DestroyRange1264ee0_126ef60(first, last, this);
            if (g_allocator3356368.acquire && g_allocator3356368.release) {
                g_allocator3356368.release(first);
            }
            first = nullptr;
            last = nullptr;
            end = nullptr;
        }
    }

    void* first;  // 00
    void* last;   // 08
    void* end;    // 10
};
static_assert(sizeof(DestroyVec_126ef60_ee0) == 0x18, "DestroyVec_126ef60_ee0 size");

// Fixed-capacity vector at +0x240 whose elements are cleared then freed.
struct FixedVec240_126ef60
{
    void Clear1274470();  // external: 0x1274470

    // noexcept: the target's exception data has a terminate state covering this destructor.
    ~FixedVec240_126ef60() noexcept
    {
        Clear1274470();
    }

    DestroyVec_126ef60_ee0 heap;  // 00
    std::uint8_t           unk18[0x128];  // 18
};
static_assert(sizeof(FixedVec240_126ef60) == 0x140, "FixedVec240_126ef60 size");

// Composite record of size 0x380 destroyed at 0x126ef60.
struct Owner_126ef60
{
    // noexcept: the target's exception data has a terminate state covering this destructor.
    ~Owner_126ef60() noexcept;  // compared: 0x126ef60

    std::uint8_t        unk00[0x28];    // 000
    MemVec_126ef60      vec28;          // 028
    std::uint8_t        unk40[0xE0];    // 040
    DestroyVec_126ef60  vec120;         // 120
    std::uint8_t        unk138[0x10];   // 138
    Optional148_126ef60 sub148;         // 148
    Optional158_126ef60 sub158;         // 158
    Optional160_126ef60 sub160;         // 160
    FixedVec240_126ef60 vec240;         // 240
};
static_assert(offsetof(Owner_126ef60, vec28) == 0x28, "Owner_126ef60::vec28 offset");
static_assert(offsetof(Owner_126ef60, vec120) == 0x120, "Owner_126ef60::vec120 offset");
static_assert(offsetof(Owner_126ef60, sub148) == 0x148, "Owner_126ef60::sub148 offset");
static_assert(offsetof(Owner_126ef60, sub158) == 0x158, "Owner_126ef60::sub158 offset");
static_assert(offsetof(Owner_126ef60, sub160) == 0x160, "Owner_126ef60::sub160 offset");
static_assert(offsetof(Owner_126ef60, vec240) == 0x240, "Owner_126ef60::vec240 offset");
static_assert(sizeof(Owner_126ef60) == 0x380, "Owner_126ef60 size");
