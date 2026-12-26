// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit for 0xc6be90; the search starts at the first entry. The storage comes from the merged unit for 0xc6be50.
// SPDX-License-Identifier: CC0-1.0
// HandleIntMapFirst_c6be20, GetFirst, kFreeEntry: GUESS(low) STANDIN; the map class is not identified
#pragma once

#include <cstdint>

#include "HandleIntMap_c6be50.h"

class HandleIntMapFirst_c6be20 : public HandleIntMapStorage_c6be50
{
public:
    static constexpr std::int64_t kFreeEntry = -1;

    std::int64_t GetFirst() const;
};
