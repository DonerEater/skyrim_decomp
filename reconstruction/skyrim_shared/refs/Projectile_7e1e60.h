// Source exposure: mixed (community headers; the pinned image listing; the executable's run-time type information; through the included headers, sibling sources and CrashLogger PDB names).
// Code origin: declarations as labelled below; GetDesiredTarget comes from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f4_mnipoint3copy.cpp:682 (GetRotation; names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fc3510.cpp:357 resembles Projectile::GetDesiredTarget (read after the functions matched; nothing was adapted from it; CC0-1.0)
// Projectile, Projectile::Manager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view with all slots and the full size, the members are 8 bytes further on in this build
// ImpactData, bhkShape, impacts, shooter, desiredTarget, Projectile::flags, Projectile::Flags, kInited, GetGravity, GetCollisionShape, ShouldUseDesiredTarget, FinishLoadGame, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Projectile::GetRotation, GetDesiredTarget, arRotation, apFireNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetBaseProjectile, Function7fbfa0, Function7f7ab0, a_projectile, Slot*, unk0B0, unk130, unk1D0, unk1D8: GUESS(low)
// BSSimpleList, NiMatrix3, ObjectRefHandle, TESObjectREFR: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList_183090.h"
#include "TESObjectREFR_194880.h"

class BGSProjectile;
class bhkShape;
struct ImpactData;

// Something that was fired. The members after the target are left out.
class Projectile : public TESObjectREFR
{
public:
    // Keeps the projectiles that are in the world. Partial view: its bases and its members are left out.
    class Manager
    {
    public:
        void Function7f7ab0(Projectile* a_projectile);  // callee at 0x7f7ab0
    };

    enum Flags : std::uint32_t
    {
        kInited = 1 << 8,
    };

    void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // 11, compared: 0x7fbb70

    // add
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SlotA9();  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB() = 0;  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual void SlotB3();  // B3
    virtual void SlotB4();  // B4
    virtual float GetGravity();  // B5
    virtual void SlotB6();  // B6
    virtual void SlotB7();  // B7
    virtual void SlotB8();  // B8
    virtual void SlotB9();  // B9
    virtual void SlotBA();  // BA
    virtual void SlotBB();  // BB
    virtual bhkShape* GetCollisionShape();  // BC, compared: 0x7ff6a0
    virtual void SlotBD();  // BD
    virtual void SlotBE();  // BE
    virtual void SlotBF();  // BF
    virtual void SlotC0();  // C0
    virtual bool ShouldUseDesiredTarget();  // C1

    // The reference the projectile is meant to hit.
    ObjectRefHandle GetDesiredTarget() const { return desiredTarget; }

    void  GetRotation(NiMatrix3& arRotation, NiAVObject* apFireNode);  // compared: 0x8018c0
    // The kind of projectile this one is.
    BGSProjectile* GetBaseProjectile() const;

    float Function7fbfa0();                                            // callee at 0x7fbfa0

    BSSimpleList<ImpactData*> impacts;        // 0A0
    std::uint64_t             unk0B0[15];     // 0B0
    ObjectRefHandle           shooter;        // 128
    ObjectRefHandle           desiredTarget;  // 12C
    std::uint64_t             unk130[20];     // 130
    std::uint32_t             unk1D0;         // 1D0
    std::uint32_t             flags;          // 1D4
    std::uint64_t             unk1D8;         // 1D8
};
static_assert(offsetof(Projectile, impacts) == 0xA0, "Projectile::impacts offset");
static_assert(offsetof(Projectile, shooter) == 0x128, "Projectile::shooter offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");
