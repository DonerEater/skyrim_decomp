// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Objc1edc0: STANDIN GUESS(low); the class is not identified; probably the 0x3C-byte object whose pointer the merged 0xc1edb0 returns; the merged Objectc1ee10 in Objectbcc790.h, which shows only the flag at 08, may be the same object
// Objc1edc0::Functionc1edc0, unk00, unk04, unk08, unk09, kEntryCount, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Objc1edc0
{
public:
    // The number of flags in the list.
    static constexpr std::int32_t kEntryCount = 50;

    void Functionc1edc0();  // compared: 0xc1edc0

    bool         unk00;               // 00
    std::int32_t unk04;               // 04
    bool         unk08;               // 08
    bool         unk09[kEntryCount];  // 09
};
static_assert(offsetof(Objc1edc0, unk04) == 0x04, "Objc1edc0::unk04 offset");
static_assert(offsetof(Objc1edc0, unk09) == 0x09, "Objc1edc0::unk09 offset");
static_assert(sizeof(Objc1edc0) == 0x3C, "Objc1edc0 size");
