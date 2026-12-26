// Source exposure: mixed (the pinned image listing; through HkMap_aa6e80.h and hkBool.h, declarations from sibling projects).
// Code origin: adapted from this author's own unit for 0xc6be20 (same change); the class differs. The entry type and the storage come from this author's own unit for 0xc67020 (same change).
// SPDX-License-Identifier: CC0-1.0
// HkMapFirst_c66fb0, GetFirst, kFreeEntry: GUESS(low) STANDIN; the map class is not identified
#pragma once

#include <cstdint>

#include "HkMapNext_c67020.h"

class HkMapFirst_c66fb0 : public HkMapStorage_aa6e80
{
public:
    static constexpr std::int64_t kFreeEntry = -1;

    std::int64_t GetFirst() const;
};
