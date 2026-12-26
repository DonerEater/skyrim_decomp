// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations, except the small helpers; the base classes are those of the image's run-time type information
// Adapted bodies: none; Projectile::GetProjectileBase and Projectile::HasExplosionTimer are written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410a7e90.cpp:457
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_c_f2.cpp:314 resembles Projectile::TestFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f4.cpp:442 resembles Projectile::GetProjectileBase (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e3d80.cpp:64 resembles QueuedFile::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Projectile, QueuedFile, bhkSimpleShapePhantom: EXE_RTTI; QueuedFile and bhkSimpleShapePhantom are partial views, only their count is used
// Projectile::~Projectile, impacts, velocity, linearVelocity, light, actorCause, shooter, desiredTarget, sndHandle, sndCountdown, explosion, Projectile::spell, castingSource, avEffect, projectileDBFiles, muzzleFlashDBHandle, Projectile::flags, BSSoundHandle::IsValid, BSSoundHandle::Stop: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger types light as a BSLight; the merged body at 0x150cff0, which the destructor hands it to, takes a NiLight.
// weaponDamage, explosionTimer, unk1A4, BSSoundHandle, soundID, assumeSuccess, state, ActorCause, BGSProjectile, BGSExplosion, EffectSetting, InventoryEntryData, MagicItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/P/Projectile.h, the members sit 8 bytes further on in this build
// Projectile::RemoveImpacts, Projectile::GetProjectileBase: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// remaining: GUESS(low)
// ActorCause::IncRefCount, ActorCause::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImpactData, BSSoundHandle::Functioncc9dd0, Projectile::GetDesiredTarget, Projectile::TestFlag, Projectile::HasExplosionTimer, a_bit, QueuedFile::refCount: GUESS(low)
// kActiveInInventoryBit, kProjectileContext, kPhantomContext, unk0B0 to unk1D8, Unk_A2 to Unk_C1: GUESS(low); kActiveInInventoryBit after the flag ACTIVE_IN_INVENTORY of the cited Fallout 4 file, here as a bit number
// TESObjectREFR: from skyrim_shared/refs/TESObjectREFR_69ff80.h; BSSimpleList: from bscore/BSSimpleList_3f31b0.h; ModelHandle: from bssystem/ModelHandle_5e0220.h; labelled there
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSSimpleList_3f31b0.h"
#include "bssystem/ModelHandle_5e0220.h"
#include "skyrim_shared/refs/TESObjectREFR_69ff80.h"

class BGSExplosion;
class BGSProjectile;
class EffectSetting;
class InventoryEntryData;
struct ImpactData;

// Partial view: bhkShapePhantom, which stands between this class and NiRefObject, is left out.
class bhkSimpleShapePhantom : public NiRefObject
{
};

// What an actor has set going.
class ActorCause
{
public:
    void IncRefCount();
    void DecRefCount();  // callee at 0x441f30
};

// A file that waits to be loaded; the last holder deletes it.
// Partial view: the base class IOTask is left out.
class QueuedFile
{
public:
    virtual ~QueuedFile();  // 00

    // Drops one holder.
    void DecRefCount()
    {
        // the count is shared across threads
        const long remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            delete this;
        }
    }

    long refCount;  // 08
};

class BSSoundHandle
{
public:
    bool IsValid() const;   // callee at 0xcc9730
    bool Stop();            // callee at 0xcc96a0
    bool Functioncc9dd0();  // callee at 0xcc9dd0

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

// noinline: own body at 0x6d0360 (merged as the destructor of this list), which 0x7f8e30 calls
template <>
BSSimpleList<ImpactData*>::~BSSimpleList();  // callee at 0x6d0360

// A shot on its way.
class Projectile : public TESObjectREFR
{
public:
    enum Flags : std::uint32_t
    {
        kActiveInInventoryBit = 10
    };

    // Allocation contexts the destructor works in.
    static constexpr std::uint32_t kProjectileContext = 0x6D;
    static constexpr std::uint32_t kPhantomContext = 0x34;

    ~Projectile() override;  // 00, 0x7f8e30
    virtual void Unk_A2(); virtual void Unk_A3(); virtual void Unk_A4(); virtual void Unk_A5(); virtual void Unk_A6(); virtual void Unk_A7();
    virtual void Unk_A8(); virtual void Unk_A9(); virtual void Unk_AA(); virtual void Unk_AB(); virtual void Unk_AC(); virtual void Unk_AD();
    virtual void Unk_AE(); virtual void Unk_AF(); virtual void Unk_B0(); virtual void Unk_B1(); virtual void Unk_B2(); virtual void Unk_B3();
    virtual void Unk_B4(); virtual void Unk_B5(); virtual void Unk_B6(); virtual void Unk_B7(); virtual void Unk_B8(); virtual void Unk_B9();
    virtual void Unk_BA(); virtual void Unk_BB(); virtual void Unk_BC(); virtual void Unk_BD(); virtual void Unk_BE(); virtual void Unk_BF();
    virtual void Unk_C0(); virtual void Unk_C1();

    void RemoveImpacts();  // callee at 0x6d1e90

    // The handle of the reference the projectile is meant for.
    ObjectRefHandle GetDesiredTarget() const { return desiredTarget; }

    // One bit of the flag word.
    bool TestFlag(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }

    // The base object, which for a projectile is always of this type.
    BGSProjectile* GetProjectileBase() const;

    // guess: whether a timer is set; FLT_MAX means no timer set.
    bool HasExplosionTimer() const { return explosionTimer != FLT_MAX; }

    BSSimpleList<ImpactData*>        impacts;              // 0A0
    NiTransform                      unk0B0;               // 0B0
    float                            unk0E4;               // 0E4
    NiPointer<bhkSimpleShapePhantom> unk0E8;               // 0E8
    BSSpinLock                       unk0F0;               // 0F0
    NiPoint3                         velocity;             // 0F8
    NiPoint3                         linearVelocity;       // 104
    NiPointer<NiLight>               light;                // 110
    NiPointer<NiRefObject>           unk118;               // 118
    NiPointer<ActorCause>            actorCause;           // 120
    ObjectRefHandle                  shooter;              // 128
    ObjectRefHandle                  desiredTarget;        // 12C
    BSSoundHandle                    sndHandle;            // 130
    BSSoundHandle                    sndCountdown;         // 13C
    std::uint32_t*                   unk148;               // 148
    InventoryEntryData*              unk150;               // 150
    BGSExplosion*                    explosion;            // 158
    MagicItem*                       spell;                // 160
    std::uint32_t                    castingSource;        // 168
    std::uint32_t                    unk16C;               // 16C
    EffectSetting*                   avEffect;             // 170
    NiPointer<QueuedFile>            projectileDBFiles;    // 178
    ModelHandle                      muzzleFlashDBHandle;  // 180
    NiPointer<NiRefObject>           unk188;               // 188
    std::uint32_t                    unk190[4];            // 190
    float                            weaponDamage;         // 1A0
    std::uint32_t                    unk1A4;               // 1A4
    float                            explosionTimer;       // 1A8
    std::uint32_t                    unk1AC[10];           // 1AC
    std::uint32_t                    flags;                // 1D4
    std::uint64_t                    unk1D8;               // 1D8
};
static_assert(offsetof(Projectile, unk0E8) == 0xE8, "Projectile::unk0E8 offset");
static_assert(offsetof(Projectile, light) == 0x110, "Projectile::light offset");
static_assert(offsetof(Projectile, spell) == 0x160, "Projectile::spell offset");
static_assert(offsetof(Projectile, weaponDamage) == 0x1A0, "Projectile::weaponDamage offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");
