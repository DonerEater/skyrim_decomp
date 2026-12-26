// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14088e450.cpp declares CombatProjectileAimController::aimVariance (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141160000_0_f4.cpp declares MagicCaster::State::kConcentrating (read for names only; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
// CombatBehaviorThread, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there
// MagicCaster::State, MagicCaster::State::kNone, MagicCaster::GetCasterAsActor, MagicCaster::GetMagicNode, MagicCaster::currentSpell, MagicCaster::state, MagicCaster::castingTimer, MagicCaster::currentSpellCost: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatProjectileAimController::CanFireAtTarget, CombatProjectileAimController::GetOffsetAimPosition, CombatProjectileAimController::IsClearToFire: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode, MagicCaster, MagicCaster::~MagicCaster, ActorMagicCaster, CombatProjectileAimController, CombatProjectileAimController::CombatProjectileAimController, CombatBehaviorContextMagic, CombatBehaviorContextMagic::CombatBehaviorContextMagic, CombatBehaviorContextMagic::~CombatBehaviorContextMagic: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out
// MagicCaster::Unk001 to MagicCaster::Unk00B, MagicCaster::Unk00D: GUESS(low); virtual functions of the table that nothing here calls by name
// Function4221c0, MagicCaster::unk08, MagicCaster::unk3C, CombatProjectileAimController::kUnk2, CombatProjectileAimController::kUnk10, CombatProjectileAimController::SetFlag, CombatProjectileAimController::unk48, CombatProjectileAimController::unk74, CombatProjectileAimController::unk80, CombatProjectileAimController::unk8C, CombatProjectileAimController::unk98, CombatProjectileAimController::unk9C, CombatProjectileAimController::unkA4, CombatBehaviorContextMagic::Function8b49e0, CombatBehaviorContextMagic::Function8b4a00, CombatBehaviorContextMagic::Function8b4b00, CombatBehaviorContextMagic::magicCaster, CombatBehaviorContextMagic::spell, CombatBehaviorContextMagic::caster, CombatBehaviorContextMagic::aimController: GUESS(low); the offsets, sizes, order and constants are from the listing
// MagicCaster::State::kConcentrating, CombatProjectileAimController::aimVariance, CombatBehaviorContextMagic::CheckStartCast, CombatBehaviorContextMagic::CheckDualCastSpells, CombatBehaviorContextMagic::CheckDualCastCost, CombatBehaviorContextMagic::LoadGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members are spelled there with a type prefix (spPath, fReach)
#pragma once

#include "CombatPath.h"

// What the behaviors that cast spells and shouts share.

class NiNode;

float Function4221c0(ActorValueOwner* a_owner, float a_cost);  // callee at 0x4221c0

// Casts magic for whoever holds it.
class MagicCaster
{
public:
    enum class State : std::uint32_t
    {
        kNone = 0,
        kConcentrating = 6
    };

    virtual ~MagicCaster();                  // 00
    virtual void Unk001();  // 001
    virtual void Unk002();  // 002
    virtual void Unk003();  // 003
    virtual void Unk004();  // 004
    virtual void Unk005();  // 005
    virtual void Unk006();  // 006
    virtual void Unk007();  // 007
    virtual void Unk008();  // 008
    virtual void Unk009();  // 009
    virtual void Unk00A();  // 00A
    virtual void Unk00B();  // 00B
    virtual Actor* GetCasterAsActor() const;  // 0C
    virtual void Unk00D();                    // 0D
    virtual NiNode* GetMagicNode();           // 0E

    void*         unk08[4];          // 08
    MagicItem*    currentSpell;      // 28
    State         state;             // 30
    float         castingTimer;      // 34
    float         currentSpellCost;  // 38
    std::uint32_t unk3C[3];          // 3C
};
static_assert(sizeof(MagicCaster) == 0x48, "MagicCaster size");

class ActorMagicCaster : public MagicCaster
{
};

// Aims what an actor shoots or casts.
class CombatProjectileAimController : public CombatAimController
{
public:
    CombatProjectileAimController(CombatController* a_controller, TESForm* a_projectile, MagicItem* a_spell, NiNode* a_node, float a_range, std::uint32_t a_priority);  // callee at 0x80b650

    static constexpr std::uint32_t kUnk2 = 1 << 2;
    static constexpr std::uint32_t kUnk10 = 1 << 10;

    void SetFlag(std::uint32_t a_flag, bool a_set)
    {
        if (a_set) {
            flags |= a_flag;
        } else {
            flags &= ~a_flag;
        }
    }

    // Whether a shot from the origin at the location reaches the target.
    bool CanFireAtTarget(const NiPoint3& a_origin, const NiPoint3& a_location);  // compared: 0x80bdc0
    void GetOffsetAimPosition(const NiPoint3& a_origin, float a_angle, NiPoint3& a_position);                         // callee at 0x80d060
    bool IsClearToFire(Actor* a_shooter, Actor* a_target, const NiPoint3& a_start, const NiPoint3& a_end, const NiPoint3& a_aim);  // callee at 0x80c040

    std::uint32_t unk48[11];     // 48
    NiPoint3      unk74;         // 74
    NiPoint3      unk80;         // 80
    std::uint32_t unk8C[3];      // 8C
    float         unk98;         // 98
    float         unk9C;         // 9C
    float         aimVariance;   // A0
    std::uint32_t unkA4[11];     // A4
};
static_assert(sizeof(CombatProjectileAimController) == 0xD0, "CombatProjectileAimController size");

// A caster with the spell it is to cast and what aims it.
class CombatBehaviorContextMagic
{
public:
    CombatBehaviorContextMagic(CombatInventoryItemMagic* a_item);  // compared: 0x8b3f80
    ~CombatBehaviorContextMagic();                                 // callee at 0x8b4260

    bool CheckStartCast();                 // callee at 0x8b4860
    bool Function8b49e0();                 // callee at 0x8b49e0
    bool Function8b4a00();                 // callee at 0x8b4a00
    bool Function8b4b00(float a_angle);    // callee at 0x8b4b00
    bool CheckDualCastSpells();                 // callee at 0x8b4d00
    bool CheckDualCastCost() const;        // compared: 0x8b4dd0
    void LoadGame(BGSLoadGameBuffer* a_buf);  // compared: 0x8b4fc0

    ActorMagicCaster*                        magicCaster;    // 00
    MagicItem*                               spell;          // 08
    NiPointer<CombatMagicCaster>             caster;         // 10
    NiPointer<CombatProjectileAimController> aimController;  // 18
};
static_assert(sizeof(CombatBehaviorContextMagic) == 0x20, "CombatBehaviorContextMagic size");
