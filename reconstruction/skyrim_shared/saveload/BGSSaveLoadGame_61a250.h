// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the New Vegas sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_0_o2.cpp:243
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_3_o2_mbstarray.cpp:143 resembles Actor::GetActorBase (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// ActorValue, ActorValue::kHealth, ActorValueOwner::GetActorValue, TESObjectREFR::IsPersistent, TESObjectREFR::objectReference, Actor::GetActorBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueOwner, TESNPC, TESObjectREFR, Actor, PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// TESNPC::unk20, TESObjectREFR::unk30, FormTypeEntry::unk08, FormTypeEntry::unk10: GUESS(low); placeholders, purpose unknown
// TESNPC::actorValueOwner, TESObjectREFR::MoveToEditorLocation, QueueInitPackageLocations: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR::GetReferenceName, CreateRefHandle: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// FormTypeEntry, FormTypeEntry::name, kActorCharacter, kMovedChanges, gFormTypeTable, GetFormEditorIDLength, ActorHandle, ActorHandle::handle: GUESS(low)
// g_player3230778, g_dataHandler219ded8, g_editorIDQueryBusy21a3788, g_invalidHandle219e55c, g_format1908610: GUESS(low); data named after its use, with its address
// a_value, a_cell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_now, a_out, a_actor, a_form: GUESS(low)
// BGSSaveLoadGame::HandleUnrevertibleChanges: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of HandleUnrevertibleChanges, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_0_o2.cpp:243 (CC0-1.0)
#pragma once

#include "BGSSaveLoadGame_618000.h"
#include "../forms/TESForm.h"
#include "../refs/BSPointerHandleLookup.h"

#include <cstddef>
#include <cstdint>

class NiPoint3;
class TESObjectCELL;

enum class ActorValue : std::uint32_t
{
    kHealth = 24,
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                              // 00
    virtual float GetActorValue(ActorValue a_value) const;  // 01
};

class TESNPC : public TESForm
{
public:
    std::uint8_t    unk20[0xC8];      // 020
    ActorValueOwner actorValueOwner;  // 0E8
};
static_assert(offsetof(TESNPC, actorValueOwner) == 0xE8, "TESNPC::actorValueOwner offset");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    bool        MoveToEditorLocation(TESObjectCELL* a_cell, bool a_now);  // callee at 0x2dfbd0
    bool        IsPersistent() const;                                     // callee at 0x2e4ac0
    const char* GetReferenceName() const;                                 // callee at 0x2f0b30

    std::uint8_t unk30[0x10];      // 30
    TESForm*     objectReference;  // 40
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");

class Actor : public TESObjectREFR
{
public:
    TESNPC* GetActorBase() const { return static_cast<TESNPC*>(objectReference); }
};

class PlayerCharacter : public Actor
{
};

// The names of the form types.
struct FormTypeEntry
{
    const char*   name;   // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(FormTypeEntry) == 0x18, "FormTypeEntry size");

// The type of the form of an actor in the world.
constexpr FormType kActorCharacter = static_cast<FormType>(0x3E);

// The parts of a reference that change when it is moved.
constexpr std::uint32_t kMovedChanges = 0xE;
