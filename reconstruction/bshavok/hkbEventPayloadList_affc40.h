// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbEventPayloadList: EXE_RTTI
// unk10: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// A payload made of several others.
class hkbEventPayloadList : public hkReferencedObject
{
public:
    ~hkbEventPayloadList() override;

    hkArray<hkReferencedObject*> unk10;  // 10
};
static_assert(sizeof(hkbEventPayloadList) == 0x20, "hkbEventPayloadList size");
