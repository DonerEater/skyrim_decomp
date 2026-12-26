// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpNullBroadPhaseListener: EXE_RTTI
// hkpBroadPhaseListener: EXE_RTTI STANDIN; only the destructor is declared
// hkpBroadPhaseListenerTable, kNumTypes, unk00, unk200: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkpBroadPhaseListener
{
public:
    virtual ~hkpBroadPhaseListener() {}
};

// A listener that ignores every overlap.
class hkpNullBroadPhaseListener : public hkReferencedObject, public hkpBroadPhaseListener
{
};

// Which listener hears about an overlap, for each pair of object types.
class hkpBroadPhaseListenerTable
{
public:
    enum
    {
        kNumTypes = 8
    };

    hkpBroadPhaseListenerTable();

    hkpBroadPhaseListener*    unk00[kNumTypes][kNumTypes];  // 00
    hkpNullBroadPhaseListener unk200;                       // 200
};
static_assert(sizeof(hkpBroadPhaseListenerTable) == 0x218, "hkpBroadPhaseListenerTable size");
