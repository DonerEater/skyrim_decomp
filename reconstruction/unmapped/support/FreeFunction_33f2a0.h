// Source exposure: mixed (the pinned image listing and its table of script commands; CommonLibSSE-NG declarations; CrashLogger PDB names; the sources of the included headers, named there; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction written from the pinned image listing; the partial views of TESObjectREFR and Actor are declared after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HasSpell, HasShout: GUESS(medium); the conditions behind the script commands of these names in the command table of the pinned image; free functions here, since the class they belong to is not known
// TESForm, FormType: declared in the included TESForm.h, labelled there
// ConsoleLog, ConsoleLog::Function90f1b0: declared in the included ConsoleLog_90f1b0.h, labelled there
// TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::AsActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name and the body; a cast to Actor that checks the form type
// kActorCharacter: GUESS(low); the form type of an actor reference, FormType::ActorCharacter in CommonLibSSE-NG
// Script_tls_0x600, g_31dfb70: GUESS(low); named as in skyrim_shared/conditions/Script.h and bsscript/Script_330e90.h: the per-thread switch for console output, the console
// GetConsole: GUESS(low); returns the console
// Adapted bodies: AsActor is treated as adapted; the sources below have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275
// ActorBase33f2a0, ActorBaseParts33f2a0, FullName33f2a0: STANDIN GUESS(low); views of the base form of an actor, of its first components and of its name component
// GetFullName: GUESS(low); TESFullName::GetFullName in CommonLibSSE-NG
// Actor::HasShout, TESObjectREFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there the second is a member of OBJ_REFR
// Actor::Function6d7710: GUESS(low); tells whether the actor knows a spell
// g_text1839950, g_text1839968: GUESS(low); messages for the console
// Unk00, Unk01, Unk02, Unk03, Unk04, unk08, unk20, a_ref, a_result, actor, value: GUESS(low)
// GetActorBase, a_actor: GUESS(low); returns the base form of an actor reference
// a_spell, a_shout: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Actor::HasSpell and Actor::HasShout in CommonLibSSE-NG
#pragma once

#include "../../skyrim/interface/ConsoleLog_90f1b0.h"
#include "../../skyrim_shared/forms/TESForm.h"

#include <cstddef>
#include <cstdint>

// The name component of a form.
class FullName33f2a0
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual const char* GetFullName() const;  // 05
};

// The components of the base form of an actor before its name.
class ActorBaseParts33f2a0
{
public:
    virtual void Unk00();

    std::uint8_t unk08[0xD0];  // 08
};
static_assert(sizeof(ActorBaseParts33f2a0) == 0xD8, "ActorBaseParts33f2a0 size");

// The base form of an actor.
class ActorBase33f2a0 : public ActorBaseParts33f2a0, public FullName33f2a0
{
};

constexpr auto kActorCharacter = static_cast<FormType>(0x3E);

class Actor;

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as an Actor when its form type says it is one, otherwise null.
    Actor* AsActor();

    std::uint8_t           unk20[0x20];      // 20
    const ActorBase33f2a0* objectReference;  // 40; of an actor
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");

class Actor : public TESObjectREFR
{
public:
    bool Function6d7710(const TESForm* a_spell);  // callee at 0x6d7710
    bool HasShout(const TESForm* a_shout) const;  // callee at 0x6d7750
};

inline Actor* TESObjectREFR::AsActor()
{
    return formType == kActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*                 g_31dfb70;  // data at 0x31dfb70

inline ConsoleLog* GetConsole()
{
    return g_31dfb70;
}

// The base form of an actor reference.
inline const ActorBase33f2a0* GetActorBase(const Actor* a_actor)
{
    return a_actor->objectReference;
}

extern const char g_text1839950[];  // data at 0x1839950
extern const char g_text1839968[];  // data at 0x1839968

// Sets a_result to one when the reference is an actor that knows a spell, else to zero. Always returns true.
bool HasSpell(TESObjectREFR* a_ref, TESForm* a_spell, void*, double& a_result);

// Sets a_result to one when the reference is an actor that knows a shout, else to zero. Always returns true.
bool HasShout(TESObjectREFR* a_ref, TESForm* a_shout, void*, double& a_result);
