// Source exposure: mixed (community declarations; CrashLogger PDB names; names and structure of the sibling decompilation; the pinned image listing; skyrim/interface/ConsoleLog_90f1b0.h, labelled there; skyrim_shared/forms/TESForm_1e5c60.h, labelled there; skyrim_shared/forms/TESLeveledList_1e9fc0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation (CC0-1.0), with CommonLibSSE-NG (MIT) declarations; adapted bodies: GameFunctions::AddFormToLeveledList.
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::AddFormToLeveledList: CRASHLOGGER_PDB(59818@2026.10.24)
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR, Script, Script::ParseParameters, a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit bsscript/GameFunctions_35ece0.h
// TESLeveledList, TESLeveledList::Function1e9fc0: from skyrim_shared/forms/TESLeveledList_1e9fc0.h, labelled there
// FormTypeEntry, gFormTypeTable, name: from skyrim_shared/forms/TESForm_1e5c60.h, labelled there
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// TESForm_36c260: STANDIN GUESS(low); partial view of TESForm
// TESForm_36c260::GetFormEditorID, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESLeveledList_36c260, Function1ea230: STANDIN GUESS(low); partial view of the leveled list part of a form
// Script_tls_0x600, g_31dfb70: GUESS(low); the console flag of each thread and the console log, as named in merged units
// g_format183f130, g_format183f188, g_format183f1b8: GUESS(low); the three console messages
// Slot00 to Slot31, unk08, a_formType, a_result, a_listForm, a_level, a_count, a_form: GUESS(low)
// listForm, form, level, count, list, typeName, console, CanHoldFormType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file the .cpp names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/interface/ConsoleLog_90f1b0.h"
#include "../../skyrim_shared/forms/TESForm_1e5c60.h"
#include "../../skyrim_shared/forms/TESLeveledList_1e9fc0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

// Partial view of TESForm: the form type and the editor ID.
class TESForm_36c260
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual const char* GetFormEditorID() const;  // 32

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
};

// Partial view of the leveled list part of a form: whether it takes a form type.
class TESLeveledList_36c260
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual bool CanHoldFormType(std::uint8_t a_formType);  // 07

    // guess: adds a form to the list; not reconstructed here.
    void Function1ea230(TESForm_36c260* a_listForm, std::uint16_t a_level, std::int32_t a_count, TESForm_36c260* a_form);
};

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*             g_31dfb70;
extern const char              g_format183f130[];
extern const char              g_format183f188[];
extern const char              g_format183f1b8[];

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class GameFunctions
{
public:
    // Reads a leveled list, a form, a level and a count and adds the form to the list when the list takes its type;
    // the console reports the outcome. Returns false when the parameters cannot be read, otherwise true.
    static bool AddFormToLeveledList(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                     double& a_result, std::uint32_t& a_opcodeOffsetPtr);
};
