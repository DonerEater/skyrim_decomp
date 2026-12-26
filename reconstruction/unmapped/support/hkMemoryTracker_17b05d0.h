// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkMemoryTracker: EXE_RTTI STANDIN; partial
// Object17b05d0: GUESS(low) STANDIN
// g_object20be158: GUESS(low)
#pragma once

class hkMemoryTracker
{
public:
    virtual ~hkMemoryTracker() {}  // 00
};

// guess: the class of the object is unknown; its base is on record
class Object17b05d0 : public hkMemoryTracker
{
public:
    Object17b05d0();
};

extern Object17b05d0 g_object20be158;
