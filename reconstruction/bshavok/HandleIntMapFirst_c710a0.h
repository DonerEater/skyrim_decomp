// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0xc6be20 (same change); only the class differs.
// SPDX-License-Identifier: CC0-1.0
// HandleIntMapFirst_c710a0, GetFirst, kFreeEntry: GUESS(low) STANDIN; the map class is not identified
#pragma once

#include <cstdint>

#include "HandleIntMap_c6be50.h"

class HandleIntMapFirst_c710a0 : public HandleIntMapStorage_c6be50
{
public:
    static constexpr std::int64_t kFreeEntry = -1;

    std::int64_t GetFirst() const;
};
