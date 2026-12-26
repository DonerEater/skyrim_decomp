// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling decompilation; names from the symbol files of sibling builds; run-time type names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404d0000_5_o2.cpp:49
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, FormType, FormType::ActorCharacter, TESForm::formType, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess, TESForm, TESObjectREFR, Actor, Character: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// AIProcess::Function703010, TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, Actor::unkA0: GUESS(low); placeholders, purpose unknown
// TESObjectREFR::AsCharacter, ConditionFunctions: GUESS(low)
// Actor::GetProcessLevel: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ConditionFunctions::GetPathingTargetAngleOffset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling names it Cmd_GetPathingTargetAngleOffset_Eval
// g_format1839060, g_format1839090, g_format18390c0, g_format1839100, g_format1839138: GUESS(low); data named after its use, with its address
// a_other: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_thisObj, a_param1, a_param2, a_result: GUESS(low)
// ConditionFunctions::GetPathingTargetAngleOffset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of the evaluation, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404d0000_5_o2.cpp:49 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Script.h"

class NiPoint3
{
public:
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class AIProcess
{
public:
    const NiPoint3* Function703010();  // callee at 0x703010
};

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

class Character;

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as a Character when its form type says it is one, otherwise null.
    Character* AsCharacter() { return formType == FormType::ActorCharacter ? reinterpret_cast<Character*>(this) : nullptr; }

    std::uint8_t unk20[0x80];  // 20
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    std::int32_t GetProcessLevel();  // callee at 0x6af250

    std::uint8_t unkA0[0x58];     // A0
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class Character : public Actor
{
};

class ConditionFunctions
{
public:
    static bool GetPathingTargetAngleOffset(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);
};
