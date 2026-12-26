// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner137b4a0, Function137b4a0, weak150, unk160, unk188, field180, field198, unk1A0, timer1A8, a_arg: GUESS(low) STANDIN
// OwnerDerived137a430, Record137a430, Allocator137a430: from Record137a430.h, labelled there
// TimerTarget_137b590, TimerScope_137b590: from FreeFunction_137b590.h, labelled there; presumably Derived_137b590 of that header is the same object, but it does not name the weak pointer
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_137b590.h"
#include "Record137a430.h"

// The owner of the records, which remembers the last one without keeping it alive.
struct Owner137b4a0 : public OwnerDerived137a430
{
    std::shared_ptr<Record137a430> Function137b4a0(void* a_arg);  // compared: 0x137b4a0

    std::weak_ptr<Record137a430> weak150;    // 150
    std::uint64_t                unk160[4];  // 160
    void*                        field180;   // 180
    std::uint64_t                unk188[2];  // 188
    void*                        field198;   // 198
    std::uint64_t                unk1A0;     // 1A0
    TimerTarget_137b590          timer1A8;   // 1A8
};
static_assert(offsetof(Owner137b4a0, weak150) == 0x150, "Owner137b4a0::weak150 offset");
static_assert(offsetof(Owner137b4a0, field180) == 0x180, "Owner137b4a0::field180 offset");
static_assert(offsetof(Owner137b4a0, field198) == 0x198, "Owner137b4a0::field198 offset");
static_assert(offsetof(Owner137b4a0, timer1A8) == 0x1A8, "Owner137b4a0::timer1A8 offset");
