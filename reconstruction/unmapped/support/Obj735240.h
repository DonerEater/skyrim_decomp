// Source exposure: mixed (the pinned image listing; a class name through the merged headers of the clone reservers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CloneReserver735240: GUESS(low) STANDIN; the merged world/FreeFunction_64fcc0.h and Unit650270.h give the same callee to a clone reserver
// Obj735240, Release222700, unk00, unk08, refCount, reserver: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Keeps loaded models ready to be cloned; it is counted.
class CloneReserver735240
{
public:
    // Gives one count back; the last one deletes the object.
    void Release222700();  // callee at 0x222700

    void*         unk00;     // 00
    std::uint32_t unk08;     // 08
    // volatile: the count is changed by locked instructions, whose intrinsic takes a volatile long
    volatile long refCount;  // 0C
};
static_assert(offsetof(CloneReserver735240, refCount) == 0xC, "CloneReserver735240::refCount offset");

// Holds one count of a clone reserver.
class Obj735240
{
public:
    Obj735240& operator=(CloneReserver735240* a_reserver);

    CloneReserver735240* reserver;  // 00
};
