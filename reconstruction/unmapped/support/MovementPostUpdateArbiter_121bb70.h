// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; community declarations; a sibling body named below, found by the origin check after drafting; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (similar body: NiPoint3::operator=, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (similar body: NiPoint3::operator=, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// MovementPostUpdateArbiter: EXE_RTTI
// IMovementState, IMovementState::~IMovementState, movementState: CRASHLOGGER_PDB(59818@2026.10.24); as in skyrim/ai/movement/MovementPostUpdateArbiter_121b540.h
// NiPoint3, ::operator=, ::x, ::y, ::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_rhs, g_zeroPoint331c458, IMovementState::unk01, ::unk02, ::GetPosition, ::GetRotation, a_out, MovementPostUpdateArbiter::Function121bb70, a_value, MovementPostUpdateArbiter::unk00, ::unk18, ::vector20, ::value2C, ::vector30, ::position3C, ::rotation48, ::value54: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

class NiPoint3
{
public:
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

extern const NiPoint3 g_zeroPoint331c458;

class IMovementState
{
public:
    virtual ~IMovementState();                  // 00
    virtual void unk01();                       // 01
    virtual void unk02();                       // 02
    virtual void GetPosition(NiPoint3& a_out);  // 03
    virtual void GetRotation(NiPoint3& a_out);  // 04
};

// The compared function is virtual; the virtual functions are not declared here. The members from 20 to 54 are the deltas
// that skyrim/ai/movement/MovementPostUpdateArbiter_121b540.h groups in a type of its own.
class MovementPostUpdateArbiter
{
public:
    void Function121bb70(const float& a_value);

    std::uint8_t              unk00[0x10];    // 00
    IMovementState*           movementState;  // 10
    std::uint8_t              unk18[0x8];     // 18
    NiPoint3                  vector20;      // 20
    float                     value2C;       // 2C
    NiPoint3                  vector30;      // 30
    NiPoint3                  position3C;    // 3C
    NiPoint3                  rotation48;    // 48
    float                     value54;       // 54
};
static_assert(offsetof(MovementPostUpdateArbiter, vector20) == 0x20, "MovementPostUpdateArbiter::vector20 offset");
static_assert(offsetof(MovementPostUpdateArbiter, value54) == 0x54, "MovementPostUpdateArbiter::value54 offset");
