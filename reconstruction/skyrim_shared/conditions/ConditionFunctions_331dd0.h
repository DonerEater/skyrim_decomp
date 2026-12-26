// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; skyrim_shared/conditions/Script.h, skyrim_shared/refs/BSPointerHandleSmartPointer.h labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x3398d0 (skyrim_shared/conditions/ConditionFunctions_3398d0); names as labelled in the header.
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_3398d0.h and ConditionFunctions_330290.h name it; the original signature is unverified
// ConditionFunctions::IsCurrentFurnitureRef: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::native::IsCurrentFurnitureRef
// Actor::currentProcess, AIProcess, FormType, FormType::ActorCharacter, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged header ConditionFunctions_3398d0.h
// TESForm, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// AIProcess::Function725300, a_handle: GUESS(low); the callee as the merged header skyrim/controls/NPCAttachHandler_7cee40.h declares it
// TESForm::unk08, TESForm::unk1B, Actor::unk30, a_thisObj, a_param1, a_param2, a_result: GUESS(low)
// g_format1837148, actor, held, same: GUESS(low); the format the console line is printed with, and local names
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, ObjectRefHandle, ObjectRefHandlePtr, get: from skyrim_shared/refs/BSPointerHandleSmartPointer.h, labelled there
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleSmartPointer.h"
#include "Script.h"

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
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class AIProcess
{
public:
    ObjectRefHandle& Function725300(ObjectRefHandle& a_handle) const;  // compared callee: 0x725300
};

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk30[0xC8];     // 30
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

extern const char g_format1837148[];

class ConditionFunctions
{
public:
    static bool IsCurrentFurnitureRef(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);  // compared: 0x331dd0
};
