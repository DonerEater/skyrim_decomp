// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DetachHavok: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkWorldObject7fa360, Projectile_7fa360: GUESS(low) STANDIN
// a_object, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B, Unk_1C, Unk_1D, Unk_1E, Unk_1F, Unk_20, Unk_21, Unk_22, Unk_23, Unk_24, Unk_25, Unk_26, Unk_27, Unk_28, Unk_29, Function1047f70, a_unk2, a_unk3, unkB0, unkE4, phantom, unk118, sound, countdownSound, unk148, unk150, unk16C, effect, modelFile, muzzleFlashModel, unk188, unk1AC, decalWidth, projectileFlags, unk1D8, unk1D9, guard: GUESS(low)
// RemoveFromCurrentWorld: GUESS(low); named after the function in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
// impacts, velocity, linearVelocity, light, actorCause, shooter, desiredTarget, explosion, spell, castingSource, power, speedMult, range, livingTime, weaponDamage, transparency, explosionTimer, weaponSource, ammoSource, distanceMoved, scale, lock: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "gamebryo/nimain/NiPointer.h"
#include "unmapped/support/TESObjectREFR2dd7d0.h"

#include <cstdint>

class bhkWorldObject7fa360 : public NiRefObject
{
public:
    virtual void Unk_02();                  // 02
    virtual void Unk_03();                  // 03
    virtual void Unk_04();                  // 04
    virtual void Unk_05();                  // 05
    virtual void Unk_06();                  // 06
    virtual void Unk_07();                  // 07
    virtual void Unk_08();                  // 08
    virtual void Unk_09();                  // 09
    virtual void Unk_0A();                  // 0A
    virtual void Unk_0B();                  // 0B
    virtual void Unk_0C();                  // 0C
    virtual void Unk_0D();                  // 0D
    virtual void Unk_0E();                  // 0E
    virtual void Unk_0F();                  // 0F
    virtual void Unk_10();                  // 10
    virtual void Unk_11();                  // 11
    virtual void Unk_12();                  // 12
    virtual void Unk_13();                  // 13
    virtual void Unk_14();                  // 14
    virtual void Unk_15();                  // 15
    virtual void Unk_16();                  // 16
    virtual void Unk_17();                  // 17
    virtual void Unk_18();                  // 18
    virtual void Unk_19();                  // 19
    virtual void Unk_1A();                  // 1A
    virtual void Unk_1B();                  // 1B
    virtual void Unk_1C();                  // 1C
    virtual void Unk_1D();                  // 1D
    virtual void Unk_1E();                  // 1E
    virtual void Unk_1F();                  // 1F
    virtual void Unk_20();                  // 20
    virtual void Unk_21();                  // 21
    virtual void Unk_22();                  // 22
    virtual void Unk_23();                  // 23
    virtual void Unk_24();                  // 24
    virtual void Unk_25();                  // 25
    virtual void Unk_26();                  // 26
    virtual void Unk_27();                  // 27
    virtual void Unk_28();                  // 28
    virtual void Unk_29();                  // 29
    virtual void RemoveFromCurrentWorld();  // 2A
};

void Function1047f70(bhkWorldObject7fa360* a_object, void* a_unk2, bool a_unk3);

class Projectile_7fa360 : public TESObjectREFR2dd7d0
{
public:
    Projectile_7fa360();  // callee at 0x7f8850
    ~Projectile_7fa360() override;

    void DetachHavok();

    void* impacts[2];                         // A0
    float unkB0[13];                          // B0
    float unkE4;                              // E4
    NiPointer<bhkWorldObject7fa360> phantom;  // E8
    BSSpinLock lock;                          // F0
    NiPoint3 velocity;                        // F8
    NiPoint3 linearVelocity;                  // 104
    void* light;                              // 110
    void* unk118;                             // 118
    void* actorCause;                         // 120
    std::uint32_t shooter;                    // 128
    std::uint32_t desiredTarget;              // 12C
    std::uint32_t sound[3];                   // 130
    std::uint32_t countdownSound[3];          // 13C
    void* unk148;                             // 148
    void* unk150;                             // 150
    void* explosion;                          // 158
    void* spell;                              // 160
    std::uint32_t castingSource;              // 168
    std::uint32_t unk16C;                     // 16C
    void* effect;                             // 170
    void* modelFile;                          // 178
    void* muzzleFlashModel;                   // 180
    std::uint64_t unk188;                     // 188
    float power;                              // 190
    float speedMult;                          // 194
    float range;                              // 198
    float livingTime;                         // 19C
    float weaponDamage;                       // 1A0
    float transparency;                       // 1A4
    float explosionTimer;                     // 1A8
    float unk1AC[3];                          // 1AC
    void* weaponSource;                       // 1B8
    void* ammoSource;                         // 1C0
    float distanceMoved;                      // 1C8
    float decalWidth;                         // 1CC
    float scale;                              // 1D0
    std::uint32_t projectileFlags;            // 1D4
    bool unk1D8;                              // 1D8
    bool unk1D9;                              // 1D9
};
