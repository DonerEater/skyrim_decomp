// Source exposure: mixed (community headers; 2013 map names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the default values, the form type and the offsets follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_e_f4.cpp:379
// Adapted bodies: TESCombatStyle::TESCombatStyle from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_e_f4.cpp:379 (CC0-1.0)
// TESCombatStyle, CombatStyleGeneralData, CombatStyleMeleeData, CombatStyleCloseRangeData, CombatStyleFlightData, BGSDefaultObjectManager, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetDefaultCombatStyle, InitializeData: SYMBOLS(tesv-2013-map)
// InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs, IsInitialized, sourceFiles, formFlags, formID, inGameFormFlags, formType, GetObject, objects, objectInit, offensiveMult, defensiveMult, groupOffensiveMult, meleeScoreMult, magicScoreMult, rangedScoreMult, shoutScoreMult, unarmedScoreMult, staffScoreMult, avoidThreatChance, attackIncapacitatedMult, powerAttackIncapacitatedMult, powerAttackBlockingMult, bashMult, bashRecoilMult, bashAttackMult, bashPowerAttackMult, specialAttackMult, circleMult, fallbackMult, flankDistanceMult, stalkTimeMult, hoverChance, diveBombChance, groundAttackChance, hoverTimeMult, groundAttackTimeMult, perchAttackChance, perchAttackTimeMult, flyingAttackChance, generalData, meleeData, closeRangeData, flightData, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetSingleton_1c8530, GetDefaultObject, a_index, strafeMult: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_9_o2.cpp:730 resembles TESForm::IsInitialized (this body was not opened while drafting, only another part of that file; nothing was adapted from it; CC0-1.0)
// The origin check reports BGSDefaultObjectManager::GetObject as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028 (MIT); that file was searched for the names of default objects only, this body was not opened while drafting and nothing was adapted from it.
// The origin check reports BGSDefaultObjectManager::GetObject as similar to powerof3/CommonLibSSE@654e55f include/RE/B/BGSDefaultObjectManager.h:476 (GPL-3.0); that file was not opened while drafting and nothing was adapted from it.
#pragma once

#include <cstddef>
#include <cstdint>

// Only the first virtual functions are declared.
class TESForm
{
public:
    TESForm();
    virtual ~TESForm();                     // 00
    virtual void InitializeDataComponent();  // 01
    virtual void ClearDataComponent();       // 02
    virtual void CopyComponent(void* a_rhs);  // 03
    virtual void InitializeData();           // 04

    bool IsInitialized() const { return (formFlags >> 3) & 1; }

    void* sourceFiles;              // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;          // 1A
    std::uint8_t unk1B[5];          // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

// The forms the game falls back on, and which of them have been set.
class BGSDefaultObjectManager : public TESForm
{
public:
    static BGSDefaultObjectManager* GetSingleton_1c8530();

    static TESForm* GetDefaultObject(std::uint32_t a_index)
    {
        return GetSingleton_1c8530()->IsInitialized() ? GetSingleton_1c8530()->GetObject(a_index) : nullptr;
    }

    TESForm* GetObject(std::uint32_t a_index) { return objectInit[a_index] ? objects[a_index] : nullptr; }

    TESForm* objects[372];  // 020
    bool objectInit[372];   // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");

// How much a fighter favours each way of fighting.
struct CombatStyleGeneralData
{
    CombatStyleGeneralData() :
        offensiveMult(0.5f),
        defensiveMult(0.5f),
        groupOffensiveMult(1.0f),
        meleeScoreMult(1.0f),
        magicScoreMult(1.0f),
        rangedScoreMult(1.0f),
        shoutScoreMult(1.0f),
        unarmedScoreMult(1.0f),
        staffScoreMult(1.0f),
        avoidThreatChance(0.2f)
    {
    }

    float offensiveMult;       // 00
    float defensiveMult;       // 04
    float groupOffensiveMult;  // 08
    float meleeScoreMult;      // 0C
    float magicScoreMult;      // 10
    float rangedScoreMult;     // 14
    float shoutScoreMult;      // 18
    float unarmedScoreMult;    // 1C
    float staffScoreMult;      // 20
    float avoidThreatChance;   // 24
};
static_assert(sizeof(CombatStyleGeneralData) == 0x28, "CombatStyleGeneralData size");

// The settings for melee attacks and bashes.
struct CombatStyleMeleeData
{
    CombatStyleMeleeData() :
        attackIncapacitatedMult(1.0f),
        powerAttackIncapacitatedMult(1.0f),
        powerAttackBlockingMult(1.0f),
        bashMult(1.0f),
        bashRecoilMult(1.0f),
        bashAttackMult(1.0f),
        bashPowerAttackMult(1.0f),
        specialAttackMult(0.1f)
    {
    }

    float attackIncapacitatedMult;       // 00
    float powerAttackIncapacitatedMult;  // 04
    float powerAttackBlockingMult;       // 08
    float bashMult;                      // 0C
    float bashRecoilMult;                // 10
    float bashAttackMult;                // 14
    float bashPowerAttackMult;           // 18
    float specialAttackMult;             // 1C
};
static_assert(sizeof(CombatStyleMeleeData) == 0x20, "CombatStyleMeleeData size");

// The movement close to the target and at a distance. The community header keeps strafeMult in a structure of its own;
// the image copies all five values as one.
struct CombatStyleCloseRangeData
{
    CombatStyleCloseRangeData() :
        circleMult(0.2f),
        fallbackMult(0.2f),
        flankDistanceMult(0.2f),
        stalkTimeMult(0.2f),
        strafeMult(0.2f)
    {
    }

    float circleMult;         // 00
    float fallbackMult;       // 04
    float flankDistanceMult;  // 08
    float stalkTimeMult;      // 0C
    float strafeMult;         // 10
};
static_assert(sizeof(CombatStyleCloseRangeData) == 0x14, "CombatStyleCloseRangeData size");

// The choices of a flying fighter.
struct CombatStyleFlightData
{
    CombatStyleFlightData() :
        hoverChance(0.5f),
        diveBombChance(1.0f),
        groundAttackChance(0.5f),
        hoverTimeMult(0.5f),
        groundAttackTimeMult(0.5f),
        perchAttackChance(0.5f),
        perchAttackTimeMult(0.5f),
        flyingAttackChance(0.75f)
    {
    }

    float hoverChance;           // 00
    float diveBombChance;        // 04
    float groundAttackChance;    // 08
    float hoverTimeMult;         // 0C
    float groundAttackTimeMult;  // 10
    float perchAttackChance;     // 14
    float perchAttackTimeMult;   // 18
    float flyingAttackChance;    // 1C
};
static_assert(sizeof(CombatStyleFlightData) == 0x20, "CombatStyleFlightData size");

class TESCombatStyle : public TESForm
{
public:
    TESCombatStyle();  // compared: 0x269bd0
    ~TESCombatStyle() override;

    static TESCombatStyle* GetDefaultCombatStyle();

    void InitializeData() override;  // 04

    CombatStyleGeneralData generalData;        // 20
    CombatStyleMeleeData meleeData;            // 48
    CombatStyleCloseRangeData closeRangeData;  // 68
    CombatStyleFlightData flightData;          // 7C
    std::uint32_t flags;                       // 9C
};
static_assert(sizeof(TESCombatStyle) == 0xA0, "TESCombatStyle size");
static_assert(offsetof(TESCombatStyle, flightData) == 0x7C, "TESCombatStyle::flightData offset");
static_assert(offsetof(TESCombatStyle, flags) == 0x9C, "TESCombatStyle::flags offset");
