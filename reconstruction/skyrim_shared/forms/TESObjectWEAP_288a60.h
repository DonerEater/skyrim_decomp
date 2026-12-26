// Source exposure: mixed (community declarations; sibling-build symbol names and a sibling source location through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: from bscore/AutoMemContext.h; MemoryManager: from bscore/MemoryManager.h; labelled there
// TESObjectWEAP, TESObjectWEAP::RangedData, TESObjectWEAP::Data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the two data records are declared. Declared again because no merged header has the whole ranged data record or these copy functions
// sightFOV, firingRumbleLeftMotorStrength, firingRumbleRightMotorStrength, firingRumbleDuration, numProjectiles, RangedData::unk04: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RangedData::unk14: GUESS(low); the community header has an integer rumble pattern here, the image compares a floating-point value
// rangedData, speed, reach, minRange, maxRange, animationAttackMult, staggerValue, hitBehavior, skill, resistance, flags2, baseVATSToHitChance, attackAnimation, embeddedWeaponAV, animationType, flags, Data::unk1C, Data::unk37: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the enumerations are kept as plain integers
// Record288a60, Record288c30: STANDIN GUESS(low); two layouts of the weapon data that the two functions read, presumably from different file versions. A member copied into a known member has its name
// TESObjectWEAP::Data::operator=, a_source, context: GUESS(low); the image copies member by member and returns the destination
// a_size: GUESS(low)
// rangedUnk04, rangedUnk14, dataUnk1C, dataUnk37: GUESS(low); the record members that are copied into unk04 and unk14 of the ranged data and into unk1C and unk37 of the data
// unk01, unk0D, unk0E, Record288c30::unk14, unk21, unk32, unk42, unk4C, unk50, unk58, unk64, unk74: GUESS(low); bytes that the functions do not read
// g_default31a56a0, g_default207b160, g_default207b164, g_default207b168, g_default207b16c, g_default31a56a4, g_default207b170, kFormContext: GUESS(low); the values that need no ranged data of their own, and the memory context of form data
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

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

    struct Record288a60
    {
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
    };
    static_assert(offsetof(Record288a60, sightFOV) == 0x1C, "Record288a60::sightFOV offset");
    static_assert(offsetof(Record288a60, baseVATSToHitChance) == 0x30, "Record288a60::baseVATSToHitChance offset");
    static_assert(offsetof(Record288a60, flags2) == 0x40, "Record288a60::flags2 offset");
    static_assert(offsetof(Record288a60, firingRumbleLeftMotorStrength) == 0x50, "Record288a60::firingRumbleLeftMotorStrength offset");
    static_assert(offsetof(Record288a60, skill) == 0x70, "Record288a60::skill offset");
    static_assert(offsetof(Record288a60, resistance) == 0x80, "Record288a60::resistance offset");

    struct Record288c30
    {
        std::uint8_t animationType;            // 00
        std::uint8_t unk01[3];                 // 01
        float speed;                           // 04
        float reach;                           // 08
        std::uint8_t flags;                    // 0C
        std::uint8_t dataUnk37;                // 0D
        std::uint8_t unk0E[2];                 // 0E
        float sightFOV;                        // 10
        std::uint8_t unk14[0xC];               // 14
        std::uint8_t baseVATSToHitChance;      // 20
        std::uint8_t attackAnimation;          // 21
        std::int8_t numProjectiles;            // 22
        std::uint8_t embeddedWeaponAV;         // 23
        float minRange;                        // 24
        float maxRange;                        // 28
        std::uint32_t hitBehavior;             // 2C
        std::uint16_t flags2;                  // 30
        std::uint8_t unk32[2];                 // 32
        float animationAttackMult;             // 34
        float rangedUnk04;                     // 38
        float firingRumbleLeftMotorStrength;   // 3C
        float firingRumbleRightMotorStrength;  // 40
        float firingRumbleDuration;            // 44
        float dataUnk1C;                       // 48
        float rangedUnk14;                     // 4C
        std::uint32_t unk50;                   // 50
        std::uint32_t skill;                   // 54
        std::uint8_t unk58[8];                 // 58
        std::uint32_t resistance;              // 60
        std::uint32_t unk64;                   // 64
        float staggerValue;                    // 68
    };
    static_assert(offsetof(Record288c30, sightFOV) == 0x10, "Record288c30::sightFOV offset");
    static_assert(offsetof(Record288c30, baseVATSToHitChance) == 0x20, "Record288c30::baseVATSToHitChance offset");
    static_assert(offsetof(Record288c30, flags2) == 0x30, "Record288c30::flags2 offset");
    static_assert(offsetof(Record288c30, firingRumbleLeftMotorStrength) == 0x3C, "Record288c30::firingRumbleLeftMotorStrength offset");
    static_assert(offsetof(Record288c30, skill) == 0x54, "Record288c30::skill offset");
    static_assert(offsetof(Record288c30, staggerValue) == 0x68, "Record288c30::staggerValue offset");

    struct Data
    {
        Data& operator=(const Record288a60& a_source);  // compared: 0x288a60
        Data& operator=(const Record288c30& a_source);  // compared: 0x288c30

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
};

extern float g_default31a56a0;
extern float g_default207b160;
extern float g_default207b164;
extern float g_default207b168;
extern float g_default207b16c;
extern float g_default31a56a4;
extern std::int8_t g_default207b170;
