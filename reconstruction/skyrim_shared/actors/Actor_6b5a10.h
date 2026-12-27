// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, IMovementState: EXE_RTTI; the function is entry 0D of the table that Actor has for the base at 0xC0
// IMovementState, DoGetMovementSpeed, DoGetRotationSpeed, DoGetMovementRotation, Unk_01 to Unk_13, NiPoint3, ActorState, TESObjectREFR, MagicTarget, ActorValueOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; of the tables of the bases before ActorState only the destructor is given
// GetHeight685a30, kHeightPart, unk008, unk0A8, a_rotation: GUESS(low)
#pragma once

#include <cstdint>

class NiPoint3;

// What the movement code asks of whatever moves.
class IMovementState
{
public:
    virtual ~IMovementState();                                    // 00
    virtual void  Unk_01() = 0;                                   // 01
    virtual void  Unk_02() = 0;                                   // 02
    virtual void  Unk_03() = 0;                                   // 03
    virtual void  Unk_04() = 0;                                   // 04
    virtual float DoGetMovementSpeed() = 0;                       // 05
    virtual float DoGetRotationSpeed() = 0;                       // 06
    virtual void  Unk_07() = 0;                                   // 07
    virtual void  Unk_08() = 0;                                   // 08
    virtual void  DoGetMovementRotation(NiPoint3& a_rotation) = 0;// 09
    virtual void  Unk_0A() = 0;                                   // 0A
    virtual void  Unk_0B() = 0;                                   // 0B
    virtual void  Unk_0C() = 0;                                   // 0C
    virtual float Unk_0D() = 0;                                   // 0D
    virtual void  Unk_0E() = 0;                                   // 0E
    virtual void  Unk_0F() = 0;                                   // 0F
    virtual void  Unk_10() = 0;                                   // 10
    virtual void  Unk_11() = 0;                                   // 11
    virtual void  Unk_12() = 0;                                   // 12
    virtual void  Unk_13() = 0;                                   // 13
};

// The state of an actor; the flags that follow the table are left out.
class ActorState : public IMovementState
{
};

// Partial views: they give the bases of an actor their places.
class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();    // 00

    std::uint64_t unk008[0x13];  // 008
};

class MagicTarget
{
public:
    virtual ~MagicTarget();     // 00

    std::uint64_t unk0A8[0x2];  // 0A8
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    float Unk_0D() override;  // 0D, compared: 0x6b5a10

    float GetHeight685a30() const;  // callee at 0x685a30
};
