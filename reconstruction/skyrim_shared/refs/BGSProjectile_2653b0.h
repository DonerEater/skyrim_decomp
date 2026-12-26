// Source exposure: mixed (community headers; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the default values, the form type and the offsets follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_9_f4.cpp:303
// Adapted bodies: BGSProjectile::BGSProjectile from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_9_f4.cpp:303 (CC0-1.0)
// BGSProjectile, BGSProjectileData, TESBoundObject, TESFullName, TESModel, BGSPreloadable, BGSDestructibleObjectForm, BaseFormComponent, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSCollisionLayer, BGSExplosion, BGSSoundDescriptorForm, BGSTextureSet, TESObjectLIGH, TESObjectWEAP, data, InitializeDataComponent, formType, fullName, kMissile, gravity, speed, range, light, muzzleFlashLight, tracerChance, explosionProximity, explosionTimer, explosionType, activeSoundLoop, muzzleFlashDuration, fadeOutTime, force, countdownSound, deactivateSound, defaultWeaponSource, coneSpread, collisionRadius, lifetime, relaunchInterval, decalData, collisionLayer, InitializeData, muzzleFlashModel, soundLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, unk1B, fRelaunchInterval_207a8c0, Reset, flagsAndType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSCollisionLayer;
class BGSExplosion;
class BGSSoundDescriptorForm;
class BGSTextureSet;
class TESObjectLIGH;
class TESObjectWEAP;

class BSFixedString
{
public:
    BSFixedString();

    const char* data;  // 00
};

class BaseFormComponent
{
public:
    BaseFormComponent() {}
    virtual ~BaseFormComponent();             // 00
    virtual void InitializeDataComponent();  // 01
};

// Its bases are not declared here.
class TESBoundObject
{
public:
    TESBoundObject();
    virtual ~TESBoundObject();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x15];  // 1B
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");
static_assert(offsetof(TESBoundObject, formType) == 0x1A, "TESBoundObject::formType offset");

class TESFullName : public BaseFormComponent
{
public:
    TESFullName() {}
    ~TESFullName() override;

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESModel : public BaseFormComponent
{
public:
    TESModel();
    ~TESModel() override;

    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class BGSPreloadable : public BaseFormComponent
{
public:
    BGSPreloadable() {}
    ~BGSPreloadable() override;
};

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    BGSDestructibleObjectForm();
    ~BGSDestructibleObjectForm() override;

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");

// A game setting: how long a barrier waits before it launches again.
extern float fRelaunchInterval_207a8c0;

struct BGSProjectileData
{
    BGSProjectileData() { Reset(); }

    // Sets every value to its default.
    void Reset()
    {
        constexpr std::uint32_t kMissile = 1 << 16;

        flagsAndType = kMissile;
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
        relaunchInterval = fRelaunchInterval_207a8c0;
        decalData = nullptr;
        collisionLayer = nullptr;
    }

    std::uint32_t flagsAndType;               // 00; the type is in the upper half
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
static_assert(offsetof(BGSProjectileData, relaunchInterval) == 0x74, "BGSProjectileData::relaunchInterval offset");

class BGSProjectile :
    public TESBoundObject,            // 000
    public TESFullName,               // 030
    public TESModel,                  // 040
    public BGSPreloadable,            // 068
    public BGSDestructibleObjectForm  // 070
{
public:
    BGSProjectile();  // compared: 0x2653b0
    ~BGSProjectile() override;

    // Virtual in the game; the slot is not declared in this partial view of the bases.
    void InitializeData()
    {
        data.Reset();
        muzzleFlashModel.InitializeDataComponent();
        soundLevel = 1;
    }

    BGSProjectileData data;     // 080
    TESModel muzzleFlashModel;  // 108
    std::uint32_t soundLevel;   // 130
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");
static_assert(offsetof(BGSProjectile, soundLevel) == 0x130, "BGSProjectile::soundLevel offset");
