// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; permitted symbol-file names through the included TESDataHandler.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorPackage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged header with all its members, skyrim_shared/actors/ActorValueTargetPrefix.h, brings in a second definition of the handle type and the others lack members
// ActorPackage::package, ActorPackage::data, ActorPackage::target, ActorPackage::currentProcedureIndex, ActorPackage::packageStartTime, ActorPackage::modifiedPackageFlag, ActorPackage::modifiedInterruptFlag, ActorPackage::actorPackageFlags, ActorPackage::preferredSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESObjectREFR, Actor, TESPackage, PACKAGE_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again with only the save slot, the form id, the owner check and the package data that the function uses; the merged declarations/TESForm.h has the save slot but not the form id
// TESForm::SaveGame, TESForm::formID, TESPackage::IsPackageOwner, TESPackage::packData, PACKAGE_DATA::packFlags, PACKAGE_DATA::packType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0x0E and slot 0x3F
// BGSSaveFormBuffer: EXE_RTTI STANDIN; the class whose member at 0x28 is the form being saved; declared again because the merged headers that have the class with its base and the form bring in a second definition of the buffer class or of TESForm, and the others leave out the base or the form
// BGSSaveFormBuffer::form, BGSSaveFormBuffer::unk18, BGSSaveFormBuffer::unk20: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorPackageData: EXE_RTTI STANDIN; declared again because the merged headers of the class have no slot 5
// ActorPackage::SaveGame, ActorPackageData::GetType, ActorPackageData::SaveGame, ActorPackage::unk00, ActorPackage::unk2C, TESForm::unk08, TESForm::unk18, PACKAGE_DATA::unk05, TESPackage::unk2C, RefrPointer17ebe0, ObjectRefHandle, kNoType, a_buffer, actor, packageType, dataType, savedForm, handle, refr: GUESS(low); the slots 1 and 5 of ActorPackageData are named after what the function does with them
// TESForm::Slot01 to TESForm::Slot3A, TESPackage::Slot3B to TESPackage::Slot3E, ActorPackageData::Slot02 to ActorPackageData::Slot04: GUESS(low); virtual slots the function does not call
// BGSSaveGameBuffer, TESDataHandler, dataHandler, BSPointerHandle, BSHandleRefObject, HandleManager17ebe0: from skyrim_shared/saveload/BGSSaveGameBuffer.h, skyrim/controls/TESDataHandler.h and skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/controls/TESDataHandler.h"
#include "../refs/BSPointerHandleLookup.h"
#include "../saveload/BGSSaveGameBuffer.h"

class BGSSaveFormBuffer;

class TESForm
{
public:
    virtual ~TESForm();  // 00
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
    virtual void SaveGame(BGSSaveFormBuffer* a_buffer);  // 0E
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
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A

    std::uint8_t  unk08[0xC];  // 08
    std::uint32_t formID;      // 14
    std::uint8_t  unk18[0x8];  // 18
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

struct PACKAGE_DATA
{
    std::uint32_t packFlags;  // 00
    std::int8_t   packType;   // 04
    std::uint8_t  unk05[0x7];  // 05
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

class TESPackage : public TESForm
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual bool IsPackageOwner(Actor* a_actor);  // 3F

    PACKAGE_DATA packData;     // 20
    std::uint8_t unk2C[0xB4];  // 2C
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");
static_assert(offsetof(TESPackage, unk2C) == 0x2C, "TESPackage::unk2C offset");

// Collects what one form saves.
class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    TESForm*      form;   // 28
};
static_assert(offsetof(BGSSaveFormBuffer, form) == 0x28, "BGSSaveFormBuffer::form offset");

class ActorPackageData
{
public:
    virtual ~ActorPackageData();                          // 00
    virtual std::int8_t GetType();                        // 01
    virtual void Slot02();                                // 02
    virtual void Slot03();                                // 03
    virtual void Slot04();                                // 04
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer);  // 05
};

class ActorPackage
{
public:
    // What the save holds in place of a type when nothing of that kind follows.
    static constexpr std::int8_t kNoType = -1;

    void SaveGame(BGSSaveFormBuffer* a_buffer);  // compared: 0x6e0680

    std::uint64_t     unk00;                  // 00
    TESPackage*       package;                // 08
    ActorPackageData* data;                   // 10
    ObjectRefHandle   target;                 // 18
    std::int32_t      currentProcedureIndex;  // 1C
    float             packageStartTime;       // 20
    std::uint32_t     modifiedPackageFlag;    // 24
    std::uint16_t     modifiedInterruptFlag;  // 28
    std::int8_t       actorPackageFlags;      // 2A
    std::int8_t       preferredSpeed;         // 2B
    std::uint32_t     unk2C;                  // 2C
};
static_assert(offsetof(ActorPackage, target) == 0x18, "ActorPackage::target offset");
static_assert(offsetof(ActorPackage, preferredSpeed) == 0x2B, "ActorPackage::preferredSpeed offset");
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");
