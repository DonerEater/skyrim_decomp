// Source exposure: mixed (community headers; CrashLogger PDB names; 2013 map names; the executable's RTTI; the pinned image listing; a resemblance to sibling decompilation code, see the Sibling source lines).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::IsTrespassing adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/A/Actor.cpp:935 (MIT). Otherwise none known. The origin check reports BSPointerHandle::BSPointerHandle as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:120 (MIT); the header's operator== follows, same shape, include/RE/B/BSPointerHandle.h:166 (BSPointerHandle::operator==) (MIT); those files were not opened while drafting; nothing was adapted from them. The origin check reports ActorState::GetWeaponState as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_4_f4.cpp:259 (CC0-1.0); that file was not opened and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_4_f4.cpp:259 resembles ActorState::GetWeaponState (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (named by the origin check; not opened for this change; nothing was adapted from it; CC0-1.0)
// PlayerCharacter, Character, Actor, TESObjectREFR, ActorState, PlayerCamera: STANDIN EXE_RTTI; partial views: TESObjectREFR leaves out its base TESForm, Actor its ActorValueOwner; the function sits in the vtable for the subobject at 0xC0, where RTTI places ActorState
// Actor::IsOnMount: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::IsTrespassing: SYMBOLS(tesv-2013-map) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::BOOL_FLAGS, Actor::BOOL_FLAGS::kIsTrespassing: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); IsTrespassing adapted from NG src/RE/A/Actor.cpp:935 (MIT), the all-bits test on boolFlags
// ActorState::Unk_15, Actor::GetHandle, ActorHandle, BSPointerHandle, _handle, cameraTarget, isWeapSheathed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WEAPON_STATE, kSheathed, kWantToDraw, kDrawing, kDrawn, kWantToSheathe, kSheathing, ActorState::GetWeaponState, ActorState::IsWeaponDrawn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::IsWeaponDrawing: GUESS(low); the state between wanting to draw and drawn
// TESObjectREFR::AsActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a form-type checked cast to Actor; the sibling has this name, as the origin check reports; its file was not opened
// TESForm, kFormTypeActor: from skyrim_shared/forms/TESForm_2e3c90.h, labelled there
// ActorState::Slot01 to ActorState::Slot14, stateWord, weaponStateWord, drawn, other: STANDIN GUESS(low)
// The bool parameter and result of Unk_15 are a guess that follows the merged ActorState_6c2cc0 unit
// g_playerCamera31a5478, PlayerCharacter::sheathAimValue, PlayerCamera::unk000, PlayerCamera::unk40, PlayerCamera::unk163, TESObjectREFR::unk1B, ::unk1C, ::unk20, ::unk70, Actor::unkD0, ::unkEC, ::unk100, ::unk200, ::unk208, PlayerCharacter::unk2B0: GUESS(low)
// TESObjectREFR::sourceFiles, ::formFlags, ::formID, ::inGameFormFlags, ::formType, ::parentCell, ::loadedData, TESObjectCELL, LOADED_REF_DATA, Actor::boolBits, ::currentProcess, ::race, ::boolFlags, AIProcess, TESRace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares the first five on TESForm, a base of TESObjectREFR, and sourceFiles there is a TESFileContainer holding one pointer; the Actor offsets follow the merged reconstruction/skyrim_shared/actors/Actor.h
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "../forms/TESForm_2e3c90.h"

class Actor;

template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() :
        _handle(0)
    {
    }

    bool operator==(const BSPointerHandle& other) const { return _handle == other._handle; }

    // 00
    std::uint32_t _handle;
};

using ActorHandle = BSPointerHandle<Actor>;

class PlayerCamera
{
public:
    // 00
    std::uint8_t unk000[0x3C];
    // 3C
    ActorHandle  cameraTarget;
    // 40
    std::uint8_t unk40[0x122];
    // 162
    bool         isWeapSheathed;
    // 163
    std::uint8_t unk163;
};
static_assert(offsetof(PlayerCamera, isWeapSheathed) == 0x162, "sheathed flag of the camera");

extern PlayerCamera* g_playerCamera31a5478;

// How far a drawn weapon or readied magic has come.
enum class WEAPON_STATE
{
    kSheathed = 0,
    kWantToDraw = 1,
    kDrawing = 2,
    kDrawn = 3,
    kWantToSheathe = 4,
    kSheathing = 5
};

class ActorState
{
public:
    virtual ~ActorState();         // 00
    virtual void Slot01();         // 01
    virtual void Slot02();         // 02
    virtual void Slot03();         // 03
    virtual void Slot04();         // 04
    virtual void Slot05();         // 05
    virtual void Slot06();         // 06
    virtual void Slot07();         // 07
    virtual void Slot08();         // 08
    virtual void Slot09();         // 09
    virtual void Slot0A();         // 0A
    virtual void Slot0B();         // 0B
    virtual void Slot0C();         // 0C
    virtual void Slot0D();         // 0D
    virtual void Slot0E();         // 0E
    virtual void Slot0F();         // 0F
    virtual void Slot10();         // 10
    virtual void Slot11();         // 11
    virtual void Slot12();         // 12
    virtual void Slot13();         // 13
    virtual void Slot14();         // 14
    virtual bool Unk_15(bool drawn);  // 15

    // Reads bits 5 to 7 of the second state word.
    WEAPON_STATE GetWeaponState() const { return static_cast<WEAPON_STATE>((weaponStateWord >> 5) & 7); }

    // Whether the weapon is out, one being put away included.
    bool IsWeaponDrawn() const { return GetWeaponState() >= WEAPON_STATE::kDrawn; }

    // Whether the weapon is on its way out.
    bool IsWeaponDrawing() const { return GetWeaponState() == WEAPON_STATE::kDrawing; }

    // 08
    std::uint32_t stateWord;
    // 0C
    std::uint32_t weaponStateWord;
};
static_assert(sizeof(ActorState) == 0x10, "actor state subobject");

class TESObjectCELL;
struct LOADED_REF_DATA;

// Stands in for the reference part in front of the actor's state subobject.
class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    // This reference as an actor, or null when it is something else.
    Actor* AsActor();

    // 08
    void* sourceFiles;
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint16_t inGameFormFlags;
    // 1A
    std::uint8_t formType;
    std::uint8_t unk1B;
    // 1C
    std::uint32_t unk1C;
    // 20
    std::uint8_t unk20[0x40];
    // 60
    TESObjectCELL* parentCell;
    // 68
    LOADED_REF_DATA* loadedData;
    // 70
    // the extra data list and the magic target and actor value owner subobjects
    std::uint8_t unk70[0x50];
};
static_assert(sizeof(TESObjectREFR) == 0xC0, "reference part in front of the state subobject");

class AIProcess;
class TESRace;

class Actor : public TESObjectREFR, public ActorState
{
public:
    enum class BOOL_FLAGS : std::uint32_t
    {
        kIsTrespassing = 1u << 12
    };

    bool Unk_15(bool drawn) override;

    ActorHandle GetHandle();
    bool        IsOnMount() const;
    bool        IsTrespassing() const { return (boolFlags & static_cast<std::uint32_t>(BOOL_FLAGS::kIsTrespassing)) == static_cast<std::uint32_t>(BOOL_FLAGS::kIsTrespassing); }

    // D0
    std::uint8_t unkD0[0x18];
    // E8
    std::uint32_t boolBits;
    std::uint8_t unkEC[0xC];
    // F8
    AIProcess* currentProcess;
    // 100
    std::uint8_t unk100[0xF8];
    // 1F8
    TESRace* race;
    std::uint32_t unk200;
    // 204
    std::uint32_t boolFlags;
    // 208
    std::uint8_t unk208[0xA8];
};
static_assert(sizeof(Actor) == 0x2B0, "the actor part in front of the player's members");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == TESForm::kFormTypeActor ? static_cast<Actor*>(this) : nullptr;
}

class Character : public Actor
{
};

class PlayerCharacter : public Character
{
public:
    bool Unk_15(bool drawn) override;  // compared: 0x760e00

    // 2B0
    std::uint8_t unk2B0[0x778];
    // A28
    float sheathAimValue;
};
static_assert(offsetof(PlayerCharacter, sheathAimValue) == 0xA28, "value reset when the weapon state changes");
