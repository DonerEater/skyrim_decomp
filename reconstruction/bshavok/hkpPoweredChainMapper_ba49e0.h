// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpPoweredChainMapper: EXE_RTTI
// Entry, unk00, unk08, unk10, unk20, unk30: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// Maps the bones of a pose to the links of powered constraint chains.
class hkpPoweredChainMapper : public hkReferencedObject
{
public:
    struct Entry
    {
        void*               unk00;  // 00
        hkReferencedObject* unk08;  // 08
    };

    ~hkpPoweredChainMapper() override;

    hkArray<Entry>               unk10;  // 10
    hkArray<Entry>               unk20;  // 20
    hkArray<hkReferencedObject*> unk30;  // 30
};
static_assert(sizeof(hkpPoweredChainMapper) == 0x40, "hkpPoweredChainMapper size");
