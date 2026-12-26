// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbManualSelectorGenerator: EXE_RTTI
// unk48, unk58, unk59, a_other: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkbManualSelectorGenerator : public hkbGenerator
{
public:
    hkbManualSelectorGenerator(const hkbManualSelectorGenerator& a_other);
    ~hkbManualSelectorGenerator() override;

    hkArray<hkbGenerator*> unk48;  // 48
    std::int8_t            unk58;  // 58
    std::int8_t            unk59;  // 59
};
static_assert(sizeof(hkbManualSelectorGenerator) == 0x60, "hkbManualSelectorGenerator size");
