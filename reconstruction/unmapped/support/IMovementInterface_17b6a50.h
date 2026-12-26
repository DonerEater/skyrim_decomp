// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IMovementInterface: EXE_RTTI STANDIN; partial
// Object17b6a50: GUESS(low) STANDIN
// g_object3350a58: GUESS(low)
#pragma once

class IMovementInterface
{
public:
    virtual ~IMovementInterface() {}  // 00
};

// guess: the class of the object is unknown; its base is on record
class Object17b6a50 : public IMovementInterface
{
public:
    Object17b6a50();
};

extern Object17b6a50 g_object3350a58;
