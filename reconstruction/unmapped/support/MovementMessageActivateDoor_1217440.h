// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementMessageActivateDoor, MovementMessageDoor, IPathFollowerAction: EXE_RTTI STANDIN; partial
// unk08, unk10, Unk_00: GUESS(low)
#pragma once

#include <cstdint>

class MovementMessageDoor
{
public:
    // Starts with its members at zero.
    MovementMessageDoor() :
        unk08(0),
        unk10(nullptr)
    {
    }

    virtual void Unk_00();  // 00

    std::uint32_t unk08;  // 08
    void* unk10;  // 10
};

class IPathFollowerAction
{
public:
    virtual void Unk_00();  // 00
};

class MovementMessageActivateDoor : public MovementMessageDoor, public IPathFollowerAction
{
public:
    MovementMessageActivateDoor();
};
