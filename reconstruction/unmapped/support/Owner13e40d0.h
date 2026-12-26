// Source exposure: mixed (the pinned image listing; the merged header FreeFunction_13052c0.h, which states its own sources; CrashLogger PDB names).
// Code origin: twin of 0x12fc1a0 (unmapped/support/Composite12fc1a0): source copied, the class replaced.
// SPDX-License-Identifier: CC0-1.0
// Owner13e40d0: GUESS(low) STANDIN; partial view, and the class has no run-time type information
// Slot06, Owner1386b48LockedComposite, flag11, Counted3351400: GUESS(low) STANDIN; declared in the included headers
// bnet___detail__Composite::Func5_1411864D0, bnet::Composite<bnet::ta::ThreadSafe>: CRASHLOGGER_PDB(59818@2026.10.24); its names for the base function at 0x1382d00 and for the locked composite, for which the shared headers keep neutral names
// Adapted bodies: reconstruction/unmapped/support/Composite12fc1a0.cpp
#pragma once

#include "InstanceCounted_1346490.h"
#include "Owner1386b48.h"

// The first base counts the living objects; its destructor is at 0x1346490, the deleting form at 0x13470b0.
// Its composite base is at offset 8 and has the table at 0x1b0d3e0. The base at 0x180 and the members behind it are
// not declared.
class Owner13e40d0 : public InstanceCounted<Counted3351400>, public Owner1386b48LockedComposite
{
public:
    ~Owner13e40d0() override;  // 0x1347280
    bool Slot06() override;    // 06 of the composite, compared: 0x13e40d0
};
