// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; sibling sources; the pinned image listing).
// Code origin: the compared body and its types adapted from the cited sibling, with offsets, slots and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_c_f4.cpp:320
// MovementControllerAI, IMovementControllerRegisterInterface, MovementControllerAI::Unk_05, MovementControllerAI::Unk_06, MovementControllerAI::Unk_07, MovementControllerAI::Unk_09: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, slot order as there (UpdateLargeDelta is Unk_08 there)
// MovementControllerAI::UpdateLargeDelta, delta, output, MovementHandlerOutputDataLargeDelta, events, MovementUpdateDataLargeDelta, deltaTime, stepCount, stepDeltaTime, movement, MovementVector4, time, ActiveArbiterSmartPtr, IsActive, operator->, pointerAndActive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// arbiters, MovementArbiter, UpdateSmallDelta, MovementArbiter::UpdateLargeDelta: CRASHLOGGER_PDB(59818@2026.10.24); UpdateLargeDelta is slot 09 there
// IMovementControllerRegisterInterface::Slot01 to IMovementControllerRegisterInterface::Slot04, MovementArbiter::Slot01 to MovementArbiter::Slot07: GUESS(low); slots this unit does not call
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementVector4::x, MovementVector4::y, MovementVector4::z: GUESS(low)
// unk00C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSTArray_ce0980.h"
#include "../../../bscore/BSTSmartPointer_4adbf0.h"

class BSFixedString;

// noinline: own body at 0x1c6510; 0x12133a0 calls it out of line
template <>
BSTArray<BSFixedString>::~BSTArray();  // callee at 0x1c6510

struct MovementHandlerOutputDataLargeDelta
{
    BSTArray<BSFixedString> events;  // 00
};

// guess: a step of time and the movement made in it.
struct MovementVector4
{
    // No movement yet.
    explicit MovementVector4(float delta) : time(delta), x(0.0f), y(0.0f), z(0.0f) {}

    float time;  // 00
    float x;     // 04
    float y;     // 08
    float z;     // 0C
};

// What one large update hands from arbiter to arbiter.
struct MovementUpdateDataLargeDelta
{
    // One step that covers the whole time.
    explicit MovementUpdateDataLargeDelta(float delta) :
        deltaTime(delta),
        stepCount(1),
        stepDeltaTime(delta),
        movement(delta)
    {
    }

    float                               deltaTime;      // 00
    std::uint32_t                       stepCount;      // 04
    float                               stepDeltaTime;  // 08
    MovementVector4                     movement;       // 0C
    MovementHandlerOutputDataLargeDelta output;         // 20
};
static_assert(offsetof(MovementUpdateDataLargeDelta, output) == 0x20, "MovementUpdateDataLargeDelta::output offset");
static_assert(sizeof(MovementUpdateDataLargeDelta) == 0x38, "MovementUpdateDataLargeDelta size");

// Partial view: the slots after 09 are left out.
class MovementArbiter : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementArbiter();                                          // 00
    virtual void Slot01() = 0;                                           // 01
    virtual void Slot02() = 0;                                           // 02
    virtual void Slot03() = 0;                                           // 03
    virtual void Slot04();                                               // 04
    virtual void Slot05();                                               // 05
    virtual void Slot06();                                               // 06
    virtual void Slot07();                                               // 07
    virtual void UpdateSmallDelta(void* update) = 0;                     // 08
    virtual void UpdateLargeDelta(MovementUpdateDataLargeDelta& update) = 0;  // 09
};

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();  // 00
    virtual void Slot01() = 0;                        // 01
    virtual void Slot02() = 0;                        // 02
    virtual void Slot03() = 0;                        // 03
    virtual void Slot04() = 0;                        // 04
};

class MovementControllerAI : public IMovementControllerRegisterInterface, public BSIntrusiveRefCounted
{
public:
    // An arbiter whose lowest pointer bit says whether it takes part in updates.
    class ActiveArbiterSmartPtr
    {
    public:
        // Whether the arbiter takes part.
        bool IsActive() const { return (pointerAndActive & 1) != 0; }
        // The arbiter without its tag bit.
        MovementArbiter* operator->() const
        {
            return reinterpret_cast<MovementArbiter*>(pointerAndActive & ~std::uintptr_t(1));
        }

        std::uintptr_t pointerAndActive;  // 00
    };

    void Slot01() override;                                                                      // 01
    void Slot02() override;                                                                      // 02
    void Slot03() override;                                                                      // 03
    void Slot04() override;                                                                      // 04
    virtual void Unk_05();                                                                       // 05
    virtual void Unk_06();                                                                       // 06
    virtual void Unk_07();                                                                       // 07
    virtual void UpdateLargeDelta(float delta, MovementHandlerOutputDataLargeDelta& output);     // 08
    virtual void Unk_09();                                                                       // 09

    std::uint32_t                           unk00C;     // 0C
    BSTSmallArray<ActiveArbiterSmartPtr, 2> arbiters;   // 10
};
static_assert(offsetof(MovementControllerAI, arbiters) == 0x10, "MovementControllerAI::arbiters offset");
