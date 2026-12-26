// Source exposure: mixed (the pinned image listing; the image's run-time type information, CrashLogger PDB names and community headers through MovementStateTweener_12331d0.h; Fallout 4 PDB names through the included header; a location in the FO3 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing; the interfaces are shared with MovementStateTweener_12331d0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMovementState1233870, MovementStateTweener1233870: GUESS(low) STANDIN; IMovementState and MovementStateTweener of MovementStateTweener_12331d0.h with the return types of the slots used here
// IMovementState::DoGetMovementSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMovementState1233870::Unk_01, IMovementState1233870::Unk_02, IMovementState1233870::Unk_03, IMovementState1233870::Unk_04, IMovementState1233870::Unk_06, IMovementState1233870::GetMovementAngles, MovementStateTweener1233870::provider: GUESS(low)
// MovementAgent1233870, MovementAgent1233870::unk0C: GUESS(low) STANDIN; MovementAgent of MovementAgent.h with the type of the state used here
// MovementAgent1233870::refCount, MovementAgent1233870::movementState: CRASHLOGGER_PDB(59818@2026.10.24)
// SetMatrixFromAngles120e350, a_angleZ, a_angleX, a_angleY: GUESS(low); as in skyrim_shared/actors/ActorState_11d66f0.h, with the type of the matrix that is on the stack here
// MultiplyRow, Rotate, Scale, Subtract, GetLength, GetSpeedLessOffset, g_forward20ced58: GUESS(low)
// a_agent, a_angles, a_row, a_matrix, a_point, a_factor, a_first, a_second, a_provider, offsetInterface, angles, matrix, offset, angle, speed, direction, movement: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:23545 resembles Scale (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cmath>

#include "MovementStateTweener_12331d0.h"

extern const NiPoint3 g_forward20ced58;  // rva: 0x20ced58

// One row of a rotation times a point.
inline float MultiplyRow(const float* a_row, const NiPoint3& a_point)
{
    return a_row[0] * a_point.x + a_row[1] * a_point.y + a_row[2] * a_point.z;
}

inline NiPoint3 Rotate(const NiMatrix3& a_matrix, const NiPoint3& a_point)
{
    return NiPoint3{
        MultiplyRow(a_matrix.entry[0], a_point),
        MultiplyRow(a_matrix.entry[1], a_point),
        MultiplyRow(a_matrix.entry[2], a_point)
    };
}

inline NiPoint3 Scale(const NiPoint3& a_point, float a_factor)
{
    return NiPoint3{ a_point.x * a_factor, a_point.y * a_factor, a_point.z * a_factor };
}

inline NiPoint3 Subtract(const NiPoint3& a_first, const NiPoint3& a_second)
{
    return NiPoint3{ a_first.x - a_second.x, a_first.y - a_second.y, a_first.z - a_second.z };
}

inline float GetLength(const NiPoint3& a_point)
{
    return std::sqrt(a_point.x * a_point.x + a_point.y * a_point.y + a_point.z * a_point.z);
}

// The movement state with the two readings the speed is worked out from.
class IMovementState1233870 : public IMovementInterface
{
public:
    virtual void  Unk_01();                               // 01
    virtual void  Unk_02();                               // 02
    virtual void  Unk_03(NiPoint3& a_point);              // 03
    virtual void  Unk_04();                               // 04
    virtual float DoGetMovementSpeed();                   // 05
    virtual float Unk_06();                               // 06
    virtual void  GetMovementAngles(NiPoint3& a_angles);  // 07
};

// A movement agent whose wrapped state is typed by the interface above.
class MovementAgent1233870
{
public:
    virtual ~MovementAgent1233870();  // 00

    std::uint32_t          refCount;       // 08
    std::uint32_t          unk0C;          // 0C
    IMovementState1233870* movementState;  // 10
};
static_assert(sizeof(MovementAgent1233870) == 0x18, "MovementAgent1233870 size");

// Fills the nine rotation values from three angles.
void SetMatrixFromAngles120e350(float a_angleZ, float a_angleX, float a_angleY, NiMatrix3* a_matrix);  // callee at 0x120e350

// The speed of the movement state an agent wraps. Where an offset interface is available, the point it is given is taken off the
// movement after the call. guess: the interface writes the offset into that point; the merged declaration, which takes the point as const, is inexact then.
inline float GetSpeedLessOffset(const MovementAgent1233870& a_agent, MovementInterfaceProvider* a_provider)
{
    MovementOffsetInterface* offsetInterface =
        a_provider ? static_cast<MovementOffsetInterface*>(a_provider->QueryInterface(gOffsetInterfaceName)) : nullptr;
    if (offsetInterface) {
        NiPoint3 angles = { 0.0f, 0.0f, 0.0f };
        a_agent.movementState->GetMovementAngles(angles);
        NiMatrix3 matrix;
        SetMatrixFromAngles120e350(angles.z, angles.x, angles.y, &matrix);

        NiPoint3 offset = { gOffsetOrigin.x, gOffsetOrigin.y, gOffsetOrigin.z };
        float    angle = 0.0f;
        offsetInterface->GetOffset(offset, angle);
        const float speed = a_agent.movementState->DoGetMovementSpeed();
        const NiPoint3 direction = Rotate(matrix, g_forward20ced58);
        const NiPoint3 movement = Scale(direction, speed);
        return GetLength(Subtract(movement, offset));
    }
    return a_agent.movementState->DoGetMovementSpeed();
}

// A movement agent that wraps another movement state.
class MovementStateTweener1233870 : public MovementAgent1233870, public IMovementState1233870
{
public:
    float DoGetMovementSpeed() override;  // compared: 0x1233870

    MovementInterfaceProvider* provider;  // 20
};
static_assert(offsetof(MovementStateTweener1233870, provider) == 0x20, "provider offset");
