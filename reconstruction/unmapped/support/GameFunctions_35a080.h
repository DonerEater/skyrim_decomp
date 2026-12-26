// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::EquipShout: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESFullName, TESShout, Actor, ActorEquipManager, ConsoleLog: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::formType, TESFullName::GetFullName, FormType, FormType::ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorEquipManager::EquipShout, TESObjectREFR::GetReferenceName: CRASHLOGGER_PDB(59818@2026.10.24)
// ConsoleLog::Function90f1b0, a_format: GUESS(low); the name of the merged unit skyrim/interface/ConsoleLog_90f1b0.h
// Script_tls_0x600, g_consoleLog: GUESS(low); the console-mode flag and the console log pointer, named as in the merged units
// g_equipManager31a42f8, kNoShoutName35a080, kShoutSetFormat35a080, AsActor35a080, GetShoutName35a080, a_form: GUESS(low)
// a_actor, a_shout: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of ActorEquipManager::EquipShout there
// TESFullName::Slot01, TESFullName::Slot02, TESFullName::Slot03, TESFullName::Slot04, unk08, unk1B: GUESS(low)
// result, actor, shout, shoutName, console: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;
class Actor;

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[5];     // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESFullName
{
public:
    virtual ~TESFullName();                    // 00
    virtual void        Slot01();              // 01
    virtual void        Slot02();              // 02
    virtual void        Slot03();              // 03
    virtual void        Slot04();              // 04
    virtual const char* GetFullName() const;   // 05
};

class TESShout : public TESForm, public TESFullName
{
};

class TESObjectREFR : public TESForm
{
public:
    const char* GetReferenceName();  // callee at 0x2f0b30
};

class Actor : public TESObjectREFR
{
};

class ActorEquipManager
{
public:
    void EquipShout(Actor* a_actor, TESShout* a_shout);  // callee at 0x6dc5d0
};

class ConsoleLog
{
public:
    std::int32_t Function90f1b0(const char* a_format, ...);  // callee at 0x90f1b0
};

extern ActorEquipManager*            g_equipManager31a42f8;    // data at 0x31a42f8
extern ConsoleLog*                   g_consoleLog;             // data at 0x31dfb70
extern const char                    kNoShoutName35a080[];     // data at 0x17f95a0
extern const char                    kShoutSetFormat35a080[];  // data at 0x183e3b0
extern __declspec(thread) bool Script_tls_0x600;

// Returns the name of the shout, or a fixed text without a shout.
inline const char* GetShoutName35a080(const TESShout* a_shout)
{
    if (!a_shout) {
        return kNoShoutName35a080;
    }
    return a_shout->GetFullName();
}

// Returns the form as an actor, or null when it is another kind of form.
inline Actor* AsActor35a080(TESObjectREFR* a_form)
{
    return a_form->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_form) : nullptr;
}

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
    static bool EquipShout(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                           std::uint32_t& a_opcodeOffsetPtr);
};
