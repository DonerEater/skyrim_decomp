// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: declarations after the community headers and the sources labelled below, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_b_f4.cpp:622
// ActorValue, ActorValue::kStamina, ACTOR_LIFE_STATE, ACTOR_LIFE_STATE::kReanimate, ATTACK_STATE_ENUM, ATTACK_STATE_ENUM::kNone, FLY_STATE, FLY_STATE::kNone, FLY_STATE::kCruising, FLY_STATE::kPerching, KNOCK_STATE_ENUM, KNOCK_STATE_ENUM::kNormal, SIT_SLEEP_STATE, WEAPON_STATE, WEAPON_STATE::kDrawn, ActorValueOwner::GetActorValue, IMovementState::DoGetMovementSpeed, ActorState1::movingBack, ActorState1::movingForward, ActorState1::movingRight, ActorState1::movingLeft, ActorState1::unk*, ActorState1::walking, ActorState1::running, ActorState1::sprinting, ActorState1::sneaking, ActorState1::swimming, ActorState1::sitSleepState, ActorState1::flyState, ActorState1::lifeState, ActorState1::knockState, ActorState1::meleeAttackState, ActorState2::talkingToPlayer, ActorState2::forceRun, ActorState2::forceSneak, ActorState2::headTracking, ActorState2::reanimating, ActorState2::weaponState, ActorState2::wantBlocking, ActorState2::flightBlocked, ActorState2::recoil, ActorState2::allowFlying, ActorState2::staggered, ActorState2::unk*, ActorState::kSwimming, ActorState::GetAttackState, ActorState::actorState1, ActorState::actorState2, a_akValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueOwner, IMovementInterface, IMovementState, ActorState, IPostAnimationChannelUpdateFunctor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// ActorValueOwner::Slot*, IMovementState::Slot*, ActorState::kSprinting, ActorState::Slot*, IPostAnimationChannelUpdateFunctor::Slot*, a_bits: GUESS(low)
// IMovementState::GetMovementHeading: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorState::ActorState1, ActorState::ActorState2: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::DoGetMoveModeBits: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

enum class ActorValue : std::uint32_t
{
    kStamina = 26
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kReanimate = 4
};

enum class ATTACK_STATE_ENUM : std::uint32_t
{
    kNone = 0
};

enum class FLY_STATE : std::uint32_t
{
    kNone = 0,
    kCruising = 2,
    kPerching = 5
};

enum class KNOCK_STATE_ENUM : std::uint32_t
{
    kNormal = 0
};

enum class SIT_SLEEP_STATE : std::uint32_t;

enum class WEAPON_STATE : std::uint32_t
{
    kDrawn = 3
};

// The actor values of an object.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
    virtual float GetActorValue(ActorValue a_akValue);  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
};

struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

struct IMovementState : public IMovementInterface
{
    virtual void Slot01() = 0;  // 01
    virtual void Slot02() = 0;  // 02
    virtual void Slot03() = 0;  // 03
    virtual void Slot04() = 0;  // 04
    virtual float DoGetMovementSpeed() const = 0;  // 05
    virtual void Slot06() = 0;  // 06
    virtual void Slot07() = 0;  // 07
    virtual void Slot08() = 0;  // 08
    virtual void Slot09() = 0;  // 09
    virtual void Slot0A() = 0;  // 0A
    virtual void Slot0B() = 0;  // 0B
    virtual void Slot0C() = 0;  // 0C
    virtual void Slot0D() = 0;  // 0D
    virtual void Slot0E() = 0;  // 0E
    virtual void Slot0F() = 0;  // 0F
    virtual void Slot10() = 0;  // 10
    virtual void Slot11() = 0;  // 11
    virtual void Slot12() = 0;  // 12
    virtual void Slot13() = 0;  // 13

    float GetMovementHeading() const;  // callee at 0x11d6320
};

// What an actor is doing, in two words of bits.
class ActorState : public IMovementState
{
public:
    struct ActorState1
    {
        std::uint32_t     movingBack : 1;        // 0:00
        std::uint32_t     movingForward : 1;     // 0:01
        std::uint32_t     movingRight : 1;       // 0:02
        std::uint32_t     movingLeft : 1;        // 0:03
        std::uint32_t     unk04 : 2;             // 0:04
        std::uint32_t     walking : 1;           // 0:06
        std::uint32_t     running : 1;           // 0:07
        std::uint32_t     sprinting : 1;         // 0:08
        std::uint32_t     sneaking : 1;          // 0:09
        std::uint32_t     swimming : 1;          // 0:10
        std::uint32_t     unk11 : 3;             // 0:11
        SIT_SLEEP_STATE   sitSleepState : 4;     // 0:14
        FLY_STATE         flyState : 3;          // 0:18
        ACTOR_LIFE_STATE  lifeState : 4;         // 0:21
        KNOCK_STATE_ENUM  knockState : 3;        // 0:25
        ATTACK_STATE_ENUM meleeAttackState : 4;  // 0:28
    };

    struct ActorState2
    {
        std::uint32_t talkingToPlayer : 1;  // 0:00
        std::uint32_t forceRun : 1;         // 0:01
        std::uint32_t forceSneak : 1;       // 0:02
        std::uint32_t headTracking : 1;     // 0:03
        std::uint32_t reanimating : 1;      // 0:04
        WEAPON_STATE  weaponState : 3;      // 0:05
        std::uint32_t wantBlocking : 1;     // 0:08
        std::uint32_t flightBlocked : 1;    // 0:09
        std::uint32_t recoil : 2;           // 0:10
        std::uint32_t allowFlying : 1;      // 0:12
        std::uint32_t staggered : 1;        // 0:13
        std::uint32_t unk14 : 18;           // 0:14
    };

    // Bits of the first word, for DoGetMoveModeBits.
    static constexpr std::uint16_t kSprinting = 1 << 8;
    static constexpr std::uint16_t kSwimming = 1 << 10;

    ActorState();            // callee at 0x6e1460
    ~ActorState() override;  // 00
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15

    bool              DoGetMoveModeBits(std::uint16_t a_bits) const;  // callee at 0x6e1530
    ATTACK_STATE_ENUM GetAttackState() const { return actorState1.meleeAttackState; }

    ActorState1 actorState1;  // 08
    ActorState2 actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
    virtual void Slot01() = 0;                      // 01
};
