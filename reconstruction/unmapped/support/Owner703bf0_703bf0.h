// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner703bf0, Data703bf0, Lists703bf0, Reset, data, guard, lists, lock, objects, unk000, unk00, unk10, unk1C0, unk1F0, unk200, unk204, unk32F: GUESS(low)
// ObjectArray734e10: from Pair734e10.h, labelled there
// BSSpinLock, BSSpinLockGuard: from BSSpinLockGuard_199fa0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLockGuard_199fa0.h"
#include "../../bscore/Pair734e10.h"

struct Lists703bf0
{
    std::uint8_t      unk00[0x68];  // 00
    ObjectArray734e10 objects;      // 68
};
static_assert(offsetof(Lists703bf0, objects) == 0x68, "Lists703bf0::objects offset");

struct Data703bf0
{
    std::uint8_t  unk000[0x1B8];  // 000
    Lists703bf0*  lists;          // 1B8
    std::uint8_t  unk1C0[0x28];   // 1C0
    BSSpinLock    lock;           // 1E8
    std::uint8_t  unk1F0[0x10];   // 1F0
    std::uint32_t unk200;         // 200
    std::uint8_t  unk204[0x12B];  // 204
    bool          unk32F;         // 32F
};
static_assert(offsetof(Data703bf0, lock) == 0x1E8, "Data703bf0::lock offset");
static_assert(offsetof(Data703bf0, unk32F) == 0x32F, "Data703bf0::unk32F offset");

class Owner703bf0
{
public:
    // Resets two members of the data and lets go of the objects.
    void Reset();  // compared: 0x703bf0

    std::uint64_t unk00;  // 00
    Data703bf0*   data;   // 08
    void*         unk10;  // 10
};
