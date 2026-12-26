// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:23874 (similar body: BGSProjectile::BGSProjectile; this body follows the image listing)
// The form bases, components and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// BGSProjectile: EXE_RTTI; the product named by the factory's type descriptor. Declared again because no merged header has it on the form base of TESForm_2636c0.h
// BGSProjectile::BGSProjectile: EXE_RTTI; the inlined constructor takes its class name
// BGSProjectile::data, muzzleFlashModel, soundLevel, InitializeData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPreloadable: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again with an inline constructor and destructor, which the one on the same component base, in the merged ConcreteFormFactory_25e870.h, does not have; no other merged header has it on that base
// InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSProjectileData: STANDIN GUESS(low); the type of the data member, named as in the merged BGSProjectile_2660b0.h; declared again because that header keeps most of the data as raw bytes
// gravity, speed, range, light, muzzleFlashLight, tracerChance, explosionProximity, explosionTimer, explosionType, activeSoundLoop, muzzleFlashDuration, fadeOutTime, force, countdownSound, deactivateSound, defaultWeaponSource, coneSpread, collisionRadius, lifetime, relaunchInterval, decalData, collisionLayer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flagsAndType: GUESS(low); the flags and the projectile type as one word, named as in the merged BGSProjectile.h; the community header splits it into two halves
// BGSProjectileData::Type, SOUND_LEVEL, kNormal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the enumerators used here
// kMissileBits: GUESS(low); the community type value for a missile, 1, moved to the upper half of the combined word
// BGSProjectileData::BGSProjectileData, Reset: GUESS(low); the image writes the same defaults twice, once before the flash model is built and once when the form resets its data
// BGSCollisionLayer, BGSExplosion, BGSSoundDescriptorForm, BGSTextureSet, TESObjectLIGH, TESObjectWEAP: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// DefaultProjectileRelaunch: GUESS(low); the float at 0x207a8c0, named as in the merged BGSProjectile.h
// kProjectileFormType: GUESS(low); the Projectile form type, which the included header does not list
// Slot04: GUESS(low); a virtual slot whose name is unknown
// unk2C, unk4C, unk134: GUESS(low); the community header treats them as padding
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class BGSCollisionLayer;
class BGSExplosion;
class BGSSoundDescriptorForm;
class BGSTextureSet;
class TESObjectLIGH;
class TESObjectWEAP;

// The form type of a projectile.
constexpr FormType kProjectileFormType = static_cast<FormType>(0x32);

extern float DefaultProjectileRelaunch;  // rva: 0x207a8c0

enum class SOUND_LEVEL
{
    kNormal = 1
};

class BGSPreloadable : public BaseFormComponent
{
public:
    // Empty: the interface owns nothing.
    BGSPreloadable() {}
    // Empty: the interface owns nothing.
    ~BGSPreloadable() override {}                           // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void Slot04() = 0;                              // 04
};
static_assert(sizeof(BGSPreloadable) == 0x8, "BGSPreloadable size");

struct BGSProjectileData
{
    enum Type : std::uint32_t
    {
        kMissileBits = 1 << 16
    };

    // Starts with the default projectile settings.
    BGSProjectileData() { Reset(); }

    // Sets the defaults: a missile with a speed of 1000 and a range of 10000, no linked forms.
    void Reset()
    {
        flagsAndType = kMissileBits;
        gravity = 0.0f;
        speed = 1000.0f;
        range = 10000.0f;
        tracerChance = 0.0f;
        explosionProximity = 0.0f;
        explosionTimer = 0.0f;
        light = nullptr;
        muzzleFlashLight = nullptr;
        explosionType = nullptr;
        activeSoundLoop = nullptr;
        muzzleFlashDuration = 0.0f;
        fadeOutTime = 0.5f;
        force = 0.0f;
        countdownSound = nullptr;
        deactivateSound = nullptr;
        defaultWeaponSource = nullptr;
        coneSpread = 0.0f;
        collisionRadius = 10.0f;
        lifetime = 0.0f;
        relaunchInterval = DefaultProjectileRelaunch;
        decalData = nullptr;
        collisionLayer = nullptr;
    }

    std::uint32_t flagsAndType;               // 00
    float gravity;                            // 04
    float speed;                              // 08
    float range;                              // 0C
    TESObjectLIGH* light;                     // 10
    TESObjectLIGH* muzzleFlashLight;          // 18
    float tracerChance;                       // 20
    float explosionProximity;                 // 24
    float explosionTimer;                     // 28
    std::uint32_t unk2C;                      // 2C
    BGSExplosion* explosionType;              // 30
    BGSSoundDescriptorForm* activeSoundLoop;  // 38
    float muzzleFlashDuration;                // 40
    float fadeOutTime;                        // 44
    float force;                              // 48
    std::uint32_t unk4C;                      // 4C
    BGSSoundDescriptorForm* countdownSound;   // 50
    BGSSoundDescriptorForm* deactivateSound;  // 58
    TESObjectWEAP* defaultWeaponSource;       // 60
    float coneSpread;                         // 68
    float collisionRadius;                    // 6C
    float lifetime;                           // 70
    float relaunchInterval;                   // 74
    BGSTextureSet* decalData;                 // 78
    BGSCollisionLayer* collisionLayer;        // 80
};
static_assert(sizeof(BGSProjectileData) == 0x88, "BGSProjectileData size");

class BGSProjectile :
    public TESBoundObject,
    public TESFullName,
    public TESModel,
    public BGSPreloadable,
    public BGSDestructibleObjectForm
{
public:
    // Builds the components, the default settings and the muzzle flash model, records the form type and resets the data.
    BGSProjectile()
    {
        formType = kProjectileFormType;
        InitializeData();
    }
    ~BGSProjectile() override;  // 00

    // Restores the default settings, resets the muzzle flash model and selects the normal sound level.
    void InitializeData() override  // 04
    {
        data.Reset();
        muzzleFlashModel.InitializeDataComponent();
        soundLevel = SOUND_LEVEL::kNormal;
    }
    void Slot04() override;

    BGSProjectileData data;     // 080
    TESModel muzzleFlashModel;  // 108
    SOUND_LEVEL soundLevel;     // 130
    std::uint32_t unk134;       // 134
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");
static_assert(offsetof(BGSProjectile, muzzleFlashModel) == 0x108, "BGSProjectile::muzzleFlashModel offset");
static_assert(offsetof(BGSProjectile, soundLevel) == 0x130, "BGSProjectile::soundLevel offset");
static_assert(sizeof(BGSProjectile) == 0x138, "the allocation size the creator requests");
