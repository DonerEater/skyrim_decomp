// Source exposure: mixed (the pinned image listing; through HkMap_aa6e80.h and hkBool.h, declarations from sibling projects).
// Code origin: adapted from the merged 0xabf440 (bshavok/CachedStringMap_abf440); the class, its entry type and the width of the parameter differ. The storage comes from HkMap_aa6e80.h.
// SPDX-License-Identifier: CC0-1.0
// HkMapNext_c78260, HkMapEntry_c78260, GetNext, a_index, key, unk08, kFreeEntry: GUESS(low) STANDIN; the map class is not identified, and of its 0x10-byte entries only the first field is read here
#pragma once

#include <cstdint>

#include "HkMap_aa6e80.h"

struct HkMapEntry_c78260
{
    std::int64_t key;  // 00, all ones when the entry is free
    std::int64_t unk08;  // 08
};
static_assert(sizeof(HkMapEntry_c78260) == 0x10, "HkMapEntry_c78260 size");

class HkMapNext_c78260 : public HkMapStorage_aa6e80
{
public:
    static constexpr std::int64_t kFreeEntry = -1;

    std::int64_t GetNext(std::int64_t a_index) const;
};
