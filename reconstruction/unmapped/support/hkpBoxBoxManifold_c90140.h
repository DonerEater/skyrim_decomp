// Source exposure: mixed (the pinned image listing; one class name from a merged header, looked for in the CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpBoxBoxManifold: STANDIN GUESS(low); the name the merged hkpBoxBoxAgent_c7a280.h gives the class of this constructor. That header calls it a community name; no declaration of it was found there, so the label is not repeated here
// Pointc90140, unk00, unk02, points, unk20, unk22, unk30: GUESS(low); members without a known name are named by offset
// The merged hkpBoxBoxAgent_c7a280.h declares this class as 0x40 unnamed bytes; it is declared again here because the constructor needs its members.
#pragma once

#include <cstddef>
#include <cstdint>

struct hkpBoxBoxManifold
{
    // One entry of the list; its first half is not set when the manifold is made.
    struct Pointc90140
    {
        // Clears the second half only.
        Pointc90140() : unk02(0) {}

        std::uint16_t unk00;  // 00
        std::uint16_t unk02;  // 02
    };

    hkpBoxBoxManifold();  // compared: 0xc90140

    Pointc90140               points[8];  // 00
    std::uint16_t             unk20;      // 20
    std::uint8_t              unk22;      // 22
    alignas(16) std::uint8_t  unk30[16];  // 30, not touched by the constructor
};
static_assert(sizeof(hkpBoxBoxManifold::Pointc90140) == 0x4, "Pointc90140 size");
static_assert(offsetof(hkpBoxBoxManifold, unk20) == 0x20, "hkpBoxBoxManifold::unk20 offset");
static_assert(offsetof(hkpBoxBoxManifold, unk22) == 0x22, "hkpBoxBoxManifold::unk22 offset");
static_assert(sizeof(hkpBoxBoxManifold) == 0x40, "hkpBoxBoxManifold size");
