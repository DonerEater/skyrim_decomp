// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_0_o2.cpp:132
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_f_f2.cpp:515
// CombatAimController, CombatAimControllerBase, DetectionState: EXE_RTTI
// CombatAimController::GetTargetLastVisibleLocation, CombatAimController::GetTarget, CombatAimController::GetAttacker: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); f4blk_140fe0000_f_f2.cpp:515, GetTargetLastSeenLocation, has the same logic on another location, so which of the two names fits is a guess
// CombatAimController::magicCaster, CombatAimController::position, CombatAimController::unk24, CombatAimController::combatController, CombatAimController::target, CombatAimController::priority1, CombatAimController::priority2, CombatAimController::flags, CombatAimController::timer, MagicCaster: CRASHLOGGER_PDB(59818@2026.10.24); the layout of the merged unit skyrim/ai/combat/CombatAimController_80a970.h
// DetectionState::level, DetectionState::hasLOS, DetectionState::unk15, DetectionState::unk16, DetectionState::unk18, DetectionState::unk1C, DetectionState::unk28, DetectionState::unk2C, DetectionState::unk38, DetectionState::unk3C: CRASHLOGGER_PDB(59818@2026.10.24)
// AITimer, AITimer::aiTimer, AITimer::timer, DETECTION_PRIORITY, DETECTION_PRIORITY::kNormal, a_target, a_priority: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatAimController::IsStale, CombatAimController::GetTargetHandle, Function6a2300, DetectionState::unk17, a_stamp, a_location, a_attacker, g_lastSeenMaxAge20a30b0: GUESS(low); 0x6a2300 is declared as this caller uses it, the merged unit unmapped/support/Obj6a2300.h has it with whole numbers
// operator==, a_lhs: GUESS(low); compares two shared handles
// Setting450e00, CombatObject, CombatController, CombatActorRef, CombatActorLock, NiRefObject, NiPoint3, AITimeStamp, Actor, ActorHandle: from CombatMagicCasterCloak_8362c0.h, labelled there
#pragma once

#include "CombatMagicCasterCloak_8362c0.h"

struct AITimer
{
    float aiTimer;  // 00
    float timer;    // 04
};

enum class DETECTION_PRIORITY : std::uint32_t
{
    kNormal = 3
};

class DetectionState : public NiRefObject
{
public:
    std::int32_t level;   // 10
    std::uint8_t hasLOS;  // 14
    std::uint8_t unk15;   // 15
    std::uint8_t unk16;   // 16
    std::uint8_t unk17;   // 17
    AITimeStamp  unk18;   // 18
    NiPoint3     unk1C;   // 1C
    float        unk28;   // 28
    NiPoint3     unk2C;   // 2C
    float        unk38;   // 38
    NiPoint3     unk3C;   // 3C
};
static_assert(sizeof(DetectionState) == 0x48, "DetectionState size");

DetectionState* Function6a2300(Actor* a_attacker, Actor* a_target, DETECTION_PRIORITY a_priority);  // callee at 0x6a2300

extern Setting450e00 g_lastSeenMaxAge20a30b0;  // a game setting, data at 0x20a30b0

// Two handles are equal when they name the same place of the handle table.
inline bool operator==(const ActorHandle& a_lhs, const ActorHandle& a_rhs) { return a_lhs.handle == a_rhs.handle; }

class MagicCaster;

// The base adds no slot and, as far as known, no member.
class CombatAimControllerBase : public CombatObject
{
};

class CombatAimController : public CombatAimControllerBase
{
public:
    // True when the stamp is too old for the target's position to be trusted.
    static bool IsStale(AITimeStamp a_stamp) { return a_stamp.GetElapsedTime() >= g_lastSeenMaxAge20a30b0.value.f; }

    // This controller's own target, else the one of the combat controller.
    ActorHandle GetTargetHandle() const
    {
        if (target.handle) {
            return target;
        }
        return combatController->GetTargetHandle();
    }

    // The actor the combat controller fights for, if there is a controller.
    CombatActorRef GetAttacker() const
    {
        return combatController ? combatController->GetAttackerRef() : CombatActorRef();
    }

    // This controller's own target, else the one of the combat controller.
    CombatActorRef GetTarget() const
    {
        return target.handle ? CombatActorRef(target.handle, nullptr) :
                               combatController ? combatController->GetTargetRef() :
                                                  CombatActorRef();
    }

    bool GetTargetLastVisibleLocation(NiPoint3& a_location) const;  // compared: 0x80a650

    MagicCaster*      magicCaster;       // 10
    NiPoint3          position;          // 18
    std::uint32_t     unk24;             // 24
    CombatController* combatController;  // 28
    ActorHandle       target;            // 30
    std::int32_t      priority1;         // 34
    std::int32_t      priority2;         // 38
    std::uint32_t     flags;             // 3C
    AITimer           timer;             // 40
};
static_assert(offsetof(CombatAimController, target) == 0x30, "CombatAimController::target offset");
static_assert(sizeof(CombatAimController) == 0x48, "CombatAimController size");
