// Source exposure: mixed (this project's unit for 0x1220020; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// refCount, movementState: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementState12207f0, NullMovementState12207f0, RefCounted12207f0, MovementArbiter_12207f0: GUESS(low) STANDIN
// GetNullMovementState12207f0, state: GUESS(low)
#pragma once

#include <cstdint>

class MovementState12207f0
{
public:
    virtual ~MovementState12207f0() {}  // 00
};

// guess: the state before there is a real one.
class NullMovementState12207f0 : public MovementState12207f0
{
public:
    ~NullMovementState12207f0() override {}
};

// guess: gives the one state of that kind, made at the first use.
inline MovementState12207f0* GetNullMovementState12207f0()
{
    static NullMovementState12207f0 state;
    return &state;
}

class RefCounted12207f0
{
public:
    RefCounted12207f0() :
        refCount(0)
    {
    }

    std::uint32_t refCount;  // 00 in the base; behind the table of the class
};

class MovementArbiter_12207f0 : public RefCounted12207f0
{
public:
    MovementArbiter_12207f0();
    virtual ~MovementArbiter_12207f0();  // 00

    MovementState12207f0* movementState;  // 10
};
