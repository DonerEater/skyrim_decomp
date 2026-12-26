// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/actors/Actor_75d1d0.h and skyrim/interface/ConsoleLog_90f1b0.h and skyrim_shared/world/TESObjectCELL.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404f0000_e_o2.cpp:283
// Adapted bodies: Owner359d10::Function359d10, from src/f4staging/f4blk_1404f0000_e_o2.cpp (0x1404fe600) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// unk08, unk20: GUESS(low)
// SCRIPT_PARAMETER, GetFullName, ParseParameters, apParameters, apRefObject, apContainer, apScript, apScriptLocals, auiOffset, bResult, pActor, pparamForm, iwhichHand, pSpell, pSpellName, pLog, pHand: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; partial view; the class in bsscript/Actor_a004e0.h lacks the form type, the parent cell and the name getter, and skyrim_shared/refs/TESObjectREFR.h brings a second TESForm and TESObjectCELL
// TESFullName, MagicItemBase, SpellItem: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; partial views; only the place of the name part in a spell and its name getter are declared
// PlayerCharacter, Script: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; partial views; only the base of the player and the parameter reader are declared
// unk60: GUESS(low); guess: the parent cell of the reference
// apScriptData: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// afReturnValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// Owner359d10, Function359d10, ScriptData, Unk_01 to Unk_04, kFormType3E, kLastHand, AsType3E, g_player3230778, g_31dfb70, g_emptyText17f95a0, g_text1b54478, g_text1b54480, g_format183e398, Script_tls_0x600: GUESS(low)
// ScriptLocals: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetReferenceName: GUESS(low); as repository unit 0x2f0b30 names it
// TESForm, formType, TESObjectCELL, ConsoleLog, Function90f1b0, Actor_75d1d0, Form_75d1d0, EquipMgr_75d1d0, Function6dc560, g_equipMgr31a42f8: from the 3 headers of main that the exposure line names, labelled there
// Form type 3E and a name part at 30 of the spell here; the sibling has 41 and 68. The parent cell pointer, unk60, is at 60 here and at
// b8 in the sibling. Owner369c70_369c70.h uses these declarations too.
#pragma once

#include "skyrim/interface/ConsoleLog_90f1b0.h"
#include "skyrim_shared/actors/Actor_75d1d0.h"
#include "skyrim_shared/world/TESObjectCELL.h"

#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

// The name part of a form; only table slot 05 is used.
class TESFullName
{
public:
    virtual ~TESFullName();                  // 00
    virtual void        Unk_01();            // 01
    virtual void        Unk_02();            // 02
    virtual void        Unk_03();            // 03
    virtual void        Unk_04();            // 04
    virtual const char* GetFullName() const;  // 05
};

// Keeps the place of the form members before the name part; Form_75d1d0 is the view of a form that the equip manager takes.
class MagicItemBase : public Form_75d1d0
{
public:
    std::uint64_t unk08[5];  // 08
};

// A view of a spell, with its name part at 30.
class SpellItem : public MagicItemBase, public TESFullName
{
};

// A partial view of a reference: the test for form type 3E, the name getter and the parent cell. unk20 is what lies between the form and that cell.
class TESObjectREFR : public TESForm
{
public:
    static constexpr std::uint8_t kFormType3E = 0x3E;

    // Returns this pointer when the form type is 3E, else null (main's AsActor has this form).
    TESObjectREFR* AsType3E()
    {
        return formType == kFormType3E ? this : nullptr;
    }

    const char* GetReferenceName();  // callee at 0x2f0b30, declared only

    std::uint64_t  unk20[8];    // 20
    TESObjectCELL* unk60;  // 60
};

// The player is an actor; nothing else of it is used here.
class PlayerCharacter : public Actor_75d1d0
{
};

extern PlayerCharacter* g_player3230778;
extern ConsoleLog*      g_31dfb70;
extern const char       g_emptyText17f95a0[];
extern const char       g_text1b54478[];    // defined in the game, not yet in this repository
extern const char       g_text1b54480[];    // defined in the game, not yet in this repository
extern const char       g_format183e398[];  // defined in the game, not yet in this repository

// Thread local: each thread has a flag of its own. It is set while the thread runs a console command (guess).
extern __declspec(thread) bool Script_tls_0x600;

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* apParameters, ScriptData* apScriptData, std::uint32_t& auiOffset,
                                TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript,
                                ScriptLocals* apScriptLocals, ...);  // callee at 0x344ca0, declared only
};

class Owner359d10
{
public:
    static constexpr std::uint32_t kLastHand = 3;

    // For a reference of type 3E, reads a form and a hand number and returns false when that fails. With a form and a hand of at
    // most 3, has the equip manager receive the player, the form as a spell and the hand when the form casts to one, and when
    // Script_tls_0x600 is set (guess: console mode) prints the reference name, a hand word and the spell name, or the empty text.
    // True in every other case.
    static bool Function359d10(const SCRIPT_PARAMETER* apParameters, ScriptData* apScriptData, TESObjectREFR* apRefObject,
                               TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals,
                               double& afReturnValue, std::uint32_t& auiOffset);
};
