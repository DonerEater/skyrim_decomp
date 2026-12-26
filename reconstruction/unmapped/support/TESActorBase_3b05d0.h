// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LoadBuffer3b05d0, TESForm1e5770, TESActorBaseData1ddaf0, TESContainer3b05d0, TESSpellList1f2280, TESAIForm1defb0, TESFullName20d150, TESActorBase_3b05d0: GUESS(low) STANDIN
// kNameChanged, HasChanged, a_bit, changeFlags, Function637b30, a_text, unk00, Function1e5770, a_buffer, sourceFiles, unk1B, unk1C, boundMin, boundMax, unk2C, Function1ddaf0, templateForms, factionCapacity, unk4C, factionCount, objects, objectCount, Function1f2280, effects, Function1defb0, aiData, firstPackage, nextPackages, unk28, Function20d150, a_name, text, LoadGame, container, spells, ai, fullName, name, context: GUESS(low)
// actorData, deathItem, voiceType, baseTemplateForm, factions, formFlags, formID, inGameFormFlags, formType, actorBaseFlags, magickaOffset, staminaOffset, level, calcLevelMin, calcLevelMax, speedMult, baseDisposition, templateUseFlags, healthOffset, bleedoutOverride: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "bscore/AutoMemContext.h"

#include <cstdint>

class LoadBuffer3b05d0
{
public:
    bool HasChanged(std::uint32_t a_bit) const { return (changeFlags >> a_bit) & 1; }

    void Function637b30(char* a_text);

    std::uint8_t unk00[0x40];   // 00
    std::uint32_t changeFlags;  // 40
};

class TESForm1e5770
{
public:
    virtual ~TESForm1e5770();  // 00

    void Function1e5770(LoadBuffer3b05d0* a_buffer);

    void* sourceFiles;              // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;          // 1A
    std::uint8_t unk1B;             // 1B
    std::uint32_t unk1C;            // 1C
    std::int16_t boundMin[3];       // 20
    std::int16_t boundMax[3];       // 26
    std::uint32_t unk2C;            // 2C
};

class TESActorBaseData1ddaf0
{
public:
    virtual ~TESActorBaseData1ddaf0();  // 00

    void Function1ddaf0(LoadBuffer3b05d0* a_buffer);

    std::uint32_t actorBaseFlags;    // 08
    std::int16_t magickaOffset;      // 0C
    std::int16_t staminaOffset;      // 0E
    std::uint16_t level;             // 10
    std::uint16_t calcLevelMin;      // 12
    std::uint16_t calcLevelMax;      // 14
    std::uint16_t speedMult;         // 16
    std::uint16_t baseDisposition;   // 18
    std::uint16_t templateUseFlags;  // 1A
    std::int16_t healthOffset;       // 1C
    std::int16_t bleedoutOverride;   // 1E
    void* deathItem;                 // 20
    void* voiceType;                 // 28
    void* baseTemplateForm;          // 30
    void* templateForms;             // 38
    void* factions;                  // 40
    std::uint32_t factionCapacity;   // 48
    std::uint32_t unk4C;             // 4C
    std::uint32_t factionCount;      // 50
};

class TESContainer3b05d0
{
public:
    virtual ~TESContainer3b05d0();  // 00

    void* objects;              // 08
    std::uint32_t objectCount;  // 10
};

class TESSpellList1f2280
{
public:
    virtual ~TESSpellList1f2280();  // 00

    void Function1f2280(LoadBuffer3b05d0* a_buffer);

    void* effects;  // 08
};

class TESAIForm1defb0
{
public:
    virtual ~TESAIForm1defb0();  // 00

    void Function1defb0(LoadBuffer3b05d0* a_buffer);

    std::uint32_t aiData[4];  // 08
    void* firstPackage;       // 18
    void* nextPackages;       // 20
    void* unk28;              // 28
};

class TESFullName20d150
{
public:
    virtual ~TESFullName20d150();  // 00

    void Function20d150(const char* a_name);

    const char* text;  // 08
};

class TESActorBase_3b05d0 : public TESForm1e5770
{
public:
    void LoadGame(LoadBuffer3b05d0* a_buffer);  // virtual in the game, slot 0F; the slots before it are not modelled here

    TESActorBaseData1ddaf0 actorData;  // 30
    TESContainer3b05d0 container;      // 88
    TESSpellList1f2280 spells;         // A0
    TESAIForm1defb0 ai;                // B0
    TESFullName20d150 fullName;        // E0
};
