// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names and a sibling source location through the included shared headers; the pinned image listing).
// Code origin: from the pinned image listing; the weapon data records and TESObjectWEAP::Data::operator= follow skyrim_shared/forms/TESObjectWEAP_288a60 (pull request 4687 at bab1302e4c, same contributor, MIT); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: from bscore/AutoMemContext.h; MemoryManager: from bscore/MemoryManager.h; labelled there
// TESObjectWEAP, TESObjectWEAP::RangedData, TESObjectWEAP::Data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the two data records are declared. Declared again because no merged header has the whole ranged data record or the function compared here
// sightFOV, firingRumbleLeftMotorStrength, firingRumbleRightMotorStrength, firingRumbleDuration, numProjectiles, RangedData::unk04: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RangedData::unk14: GUESS(low); the community header has an integer rumble pattern here, the image compares a floating-point value
// rangedData, speed, reach, minRange, maxRange, animationAttackMult, staggerValue, hitBehavior, skill, resistance, flags2, baseVATSToHitChance, attackAnimation, embeddedWeaponAV, animationType, flags, Data::unk1C, Data::unk37: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the enumerations are kept as plain integers
// Record28dff0: STANDIN GUESS(low); one layout of the weapon data in a plugin file. A member copied into a known member has its name; the merged unmapped/support/Obj28e6a0.h describes the same bytes as untyped words
// Record28dff0::Function28e6a0: GUESS(low); the merged unit of that header compares it under a placeholder class
// TESFile, ReadData, actualChunkSize, isBigEndian: from skyrim_shared/forms/TESFile_25e6f0.h, labelled there
// a_size: GUESS(low)
// TESObjectWEAP::Data::operator=, TESObjectWEAP::Data::Function288df0, TESObjectWEAP::Function28dff0, ReadRecord28dff0, a_source, a_file, a_data, a_record, context, fileRecord, ranged: GUESS(low)
// rangedUnk04, rangedUnk14, dataUnk1C, dataUnk37: GUESS(low); the record members that are copied into unk04 and unk14 of the ranged data and into unk1C and unk37 of the data
// unk01, unk0D, unk21, unk42, unk4C, unk64, unk74, unk84: GUESS(low); bytes that the function does not read
// g_default31a56a0, g_default207b160, g_default207b164, g_default207b168, g_default207b16c, g_default31a56a4, g_default207b170, kFormContext: GUESS(low); the values that need no ranged data of their own, and the memory context of form data
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/TESFile_25e6f0.h"

constexpr std::uint32_t kFormContext = 0x65;

class TESObjectWEAP
{
public:
    struct RangedData
    {
        // The record lives on the engine heap.
        static void* operator new(std::size_t a_size)
        {
            return MemoryManager::Instance().Allocate(a_size, 0, false);
        }

        float sightFOV;                        // 00
        float unk04;                           // 04
        float firingRumbleLeftMotorStrength;   // 08
        float firingRumbleRightMotorStrength;  // 0C
        float firingRumbleDuration;            // 10
        float unk14;                           // 14
        std::int8_t numProjectiles;            // 18
    };
    static_assert(offsetof(RangedData, firingRumbleDuration) == 0x10, "RangedData::firingRumbleDuration offset");
    static_assert(offsetof(RangedData, numProjectiles) == 0x18, "RangedData::numProjectiles offset");
    static_assert(sizeof(RangedData) == 0x1C, "RangedData size");

    struct Record28dff0
    {
        // noexcept: the merged body of the callee (unmapped/support/Obj28e6a0.cpp) only swaps bytes in place, and the image's exception table begins only after the first of these calls
        std::uint32_t Function28e6a0() noexcept;  // callee at 0x28e6a0

        std::uint8_t animationType;            // 00
        std::uint8_t unk01[3];                 // 01
        float speed;                           // 04
        float reach;                           // 08
        std::uint8_t flags;                    // 0C
        std::uint8_t unk0D[0xF];               // 0D
        float sightFOV;                        // 1C
        std::uint8_t dataUnk37;                // 20
        std::uint8_t unk21[0xF];               // 21
        std::uint8_t baseVATSToHitChance;      // 30
        std::uint8_t attackAnimation;          // 31
        std::int8_t numProjectiles;            // 32
        std::uint8_t embeddedWeaponAV;         // 33
        float minRange;                        // 34
        float maxRange;                        // 38
        std::uint32_t hitBehavior;             // 3C
        std::uint16_t flags2;                  // 40
        std::uint8_t unk42[2];                 // 42
        float animationAttackMult;             // 44
        float rangedUnk04;                     // 48
        std::uint32_t unk4C;                   // 4C
        float firingRumbleLeftMotorStrength;   // 50
        float firingRumbleRightMotorStrength;  // 54
        float firingRumbleDuration;            // 58
        float dataUnk1C;                       // 5C
        float rangedUnk14;                     // 60
        std::uint8_t unk64[0xC];               // 64
        std::uint32_t skill;                   // 70
        std::uint8_t unk74[0xC];               // 74
        std::uint32_t resistance;              // 80
        std::uint8_t unk84[0xC];               // 84
    };
    static_assert(offsetof(Record28dff0, sightFOV) == 0x1C, "Record28dff0::sightFOV offset");
    static_assert(offsetof(Record28dff0, baseVATSToHitChance) == 0x30, "Record28dff0::baseVATSToHitChance offset");
    static_assert(offsetof(Record28dff0, flags2) == 0x40, "Record28dff0::flags2 offset");
    static_assert(offsetof(Record28dff0, firingRumbleLeftMotorStrength) == 0x50, "Record28dff0::firingRumbleLeftMotorStrength offset");
    static_assert(offsetof(Record28dff0, skill) == 0x70, "Record28dff0::skill offset");
    static_assert(offsetof(Record28dff0, resistance) == 0x80, "Record28dff0::resistance offset");
    static_assert(sizeof(Record28dff0) == 0x90, "Record28dff0 size");

    struct Data
    {
        Data& operator=(const Record28dff0& a_source);
        void Function288df0(const RangedData& a_source);  // callee at 0x288df0

        RangedData* rangedData;            // 00
        float speed;                       // 08
        float reach;                       // 0C
        float minRange;                    // 10
        float maxRange;                    // 14
        float animationAttackMult;         // 18
        float unk1C;                       // 1C
        float staggerValue;                // 20
        std::uint32_t hitBehavior;         // 24
        std::uint32_t skill;               // 28
        std::uint32_t resistance;          // 2C
        std::uint16_t flags2;              // 30
        std::uint8_t baseVATSToHitChance;  // 32
        std::uint8_t attackAnimation;      // 33
        std::uint8_t embeddedWeaponAV;     // 34
        std::uint8_t animationType;        // 35
        std::uint8_t flags;                // 36
        std::uint8_t unk37;                // 37
    };
    static_assert(offsetof(Data, minRange) == 0x10, "Data::minRange offset");
    static_assert(offsetof(Data, hitBehavior) == 0x24, "Data::hitBehavior offset");
    static_assert(offsetof(Data, flags2) == 0x30, "Data::flags2 offset");
    static_assert(sizeof(Data) == 0x38, "Data size");

    static void Function28dff0(TESFile* a_file, Data& a_data, const Record28dff0* a_record);  // compared: 0x28dff0
};

extern float g_default31a56a0;
extern float g_default207b160;
extern float g_default207b164;
extern float g_default207b168;
extern float g_default207b16c;
extern float g_default31a56a4;
extern std::int8_t g_default207b170;

// Reads the weapon data of the current sub-record; a record in the other byte order is presumably converted by Function28e6a0.
inline void ReadRecord28dff0(TESFile* a_file, TESObjectWEAP::Record28dff0& a_record)
{
    // NOTE: original also converts the empty record first when the sub-record is shorter than the full layout, which changes nothing in a record of zeros except that the unread part is converted twice in all
    if (a_file->isBigEndian && a_file->actualChunkSize < sizeof(a_record)) {
        a_record.Function28e6a0();
    }
    a_file->ReadData(&a_record, sizeof(a_record));
    if (a_file->isBigEndian) {
        a_record.Function28e6a0();
    }
}

// Copies a weapon data record. The ranged data is allocated only when one of its values differs from its default; this layout has no stagger value, so it becomes one.
inline TESObjectWEAP::Data& TESObjectWEAP::Data::operator=(const Record28dff0& a_source)
{
    if (!rangedData &&
        (g_default31a56a0 != a_source.sightFOV ||
         g_default207b160 != a_source.rangedUnk04 ||
         g_default207b16c != a_source.firingRumbleDuration ||
         g_default207b164 != a_source.firingRumbleLeftMotorStrength ||
         g_default207b168 != a_source.firingRumbleRightMotorStrength ||
         g_default31a56a4 != a_source.rangedUnk14 ||
         a_source.numProjectiles != g_default207b170)) {
        AutoMemContext context(kFormContext);
        rangedData = new RangedData;
    }
    if (rangedData) {
        rangedData->sightFOV = a_source.sightFOV;
        rangedData->unk04 = a_source.rangedUnk04;
        rangedData->firingRumbleDuration = a_source.firingRumbleDuration;
        rangedData->firingRumbleLeftMotorStrength = a_source.firingRumbleLeftMotorStrength;
        rangedData->firingRumbleRightMotorStrength = a_source.firingRumbleRightMotorStrength;
        rangedData->unk14 = a_source.rangedUnk14;
        rangedData->numProjectiles = a_source.numProjectiles;
    }
    speed = a_source.speed;
    reach = a_source.reach;
    minRange = a_source.minRange;
    maxRange = a_source.maxRange;
    animationAttackMult = a_source.animationAttackMult;
    unk1C = a_source.dataUnk1C;
    staggerValue = 1.0f;
    hitBehavior = a_source.hitBehavior;
    skill = a_source.skill;
    resistance = a_source.resistance;
    flags2 = a_source.flags2;
    baseVATSToHitChance = a_source.baseVATSToHitChance;
    attackAnimation = a_source.attackAnimation;
    embeddedWeaponAV = a_source.embeddedWeaponAV;
    animationType = a_source.animationType;
    flags = a_source.flags;
    unk37 = a_source.dataUnk37;
    return *this;
}
