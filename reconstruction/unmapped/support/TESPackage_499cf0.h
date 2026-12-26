// Source exposure: mixed (community declarations; names and declarations from the public Fallout 4 sibling decompilation; PackageLocation_4a4c30.h and the merged header bsscript/Actor_6abc00.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: declarations as labelled below; one small body is adapted from the sibling decompilation.
// Adapted bodies: TESPackage::GetPackageSecondLocation, from src/f4staging/f4blk_140710000_7_o2.cpp (0x140717ee0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_7_o2.cpp:1212
// TESPackageData, TESPackage, DialoguePackage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// PACKAGE_PROCEDURE_TYPE, kFollow, kEscort, kEat, kUseItemAt, kAmbush, kDialogue, kUseWeapon, kInGameDialogue, data, packLoc, ownerQuest, a_actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// packFlags, packType: GUESS(low); PACKAGE_DATA::packFlags and PACKAGE_DATA::packType of the community header, written flat here
// TESFollowPackageData, TESEscortPackageData, TESEatPackageData, TESUseItemPackageData, TESAmbushPackageData, TESUseWeaponPackageData, TESDialoguePackageData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the class names of the RTTI list include/RE/Offsets_RTTI.h
// TESPackage::GetLocationWorld, TESPackage::GetLocationCoord, TESPackage::GetLocationReference, TESPackage::GetSecondLocationCoord, TESPackage::GetPackageSecondLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESPackage::Function499f50, TESPackage::GetCustomPackageData, location, TESDialoguePackageData::location2, target: GUESS(low)
// unk08, unk10, unk25, unk40, unk78, unkE0, unkE4: GUESS(low); the offset
// g_player3230778: GUESS(low); named as in the merged unit bsscript/Actor_6abc00.h
// world: GUESS(low) STANDIN; placeholder names
// NiPoint3, TESForm, GetLinkedRef, GetWorldSpace, Function303b00, GetPackageThatIsRunning, Function6ea950, currentProcess, Function6767c0, kNearPackageStartLocation, kObjectID, Function4a35f0, kInCell, kAlias_Location, kNearReference, PackageLocation, kObjectType, Function4a3480, kNearLinkedReference, kAlias_Reference, kNearEditorLocation, Function4a3550, TESObjectCELL, ObjectRefHandle, ObjectRefHandlePtr, TESWorldSpace, TESObjectREFR, Actor, TESQuest: from unmapped/support/PackageLocation_4a4c30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "PackageLocation_4a4c30.h"

// The settings of one kind of package.
class TESPackageData
{
public:
    virtual ~TESPackageData();  // 00
};

// The settings of a package that follows somebody.
class TESFollowPackageData : public TESPackageData
{
public:
    PackageLocation* location;  // 08
};
static_assert(offsetof(TESFollowPackageData, location) == 0x08, "TESFollowPackageData::location offset");

// The settings of a package that escorts somebody.
class TESEscortPackageData : public TESPackageData
{
public:
    PackageLocation* location;  // 08
};
static_assert(offsetof(TESEscortPackageData, location) == 0x08, "TESEscortPackageData::location offset");

// The settings of a package for a meal.
class TESEatPackageData : public TESPackageData
{
public:
    PackageLocation* location;  // 08
};
static_assert(offsetof(TESEatPackageData, location) == 0x08, "TESEatPackageData::location offset");

// The settings of a package that uses an item at a place.
class TESUseItemPackageData : public TESPackageData
{
public:
    PackageLocation* location;  // 08
};
static_assert(offsetof(TESUseItemPackageData, location) == 0x08, "TESUseItemPackageData::location offset");

// The settings of a package that waits in ambush.
class TESAmbushPackageData : public TESPackageData
{
public:
    PackageLocation* location;  // 08
};
static_assert(offsetof(TESAmbushPackageData, location) == 0x08, "TESAmbushPackageData::location offset");

// The settings of a package that uses a weapon.
class TESUseWeaponPackageData : public TESPackageData
{
public:
    std::uint64_t    unk08;     // 08
    PackageLocation* location;  // 10
};
static_assert(offsetof(TESUseWeaponPackageData, location) == 0x10, "TESUseWeaponPackageData::location offset");

// The settings of a conversation.
class TESDialoguePackageData : public TESPackageData
{
public:
    std::uint64_t    unk08;      // 08
    std::uint64_t    unk10;      // 10
    PackageLocation* location2;  // 18
};
static_assert(offsetof(TESDialoguePackageData, location2) == 0x18, "TESDialoguePackageData::location2 offset");

// A behaviour that an actor runs.
class TESPackage : public TESForm
{
public:
    enum PACKAGE_PROCEDURE_TYPE
    {
        kFollow = 1,
        kEscort = 2,
        kEat = 3,
        kUseItemAt = 8,
        kAmbush = 9,
        kDialogue = 15,
        kUseWeapon = 16,
        kInGameDialogue = 28
    };

    TESWorldSpace* GetLocationWorld(Actor* a_actor);
    TESObjectCELL* Function499f50(Actor* a_actor);
    const NiPoint3 GetLocationCoord(Actor* a_actor);
    TESObjectREFR* GetLocationReference(Actor* a_actor);
    const NiPoint3 GetSecondLocationCoord(Actor* a_actor);
    TESPackageData* GetCustomPackageData() const;

    // Returns the second location of the package, or nothing when its kind has none. GetSecondLocationCoord (0x49ad10) calls it.
    PackageLocation* GetPackageSecondLocation() const
    {
        if (data) {
            if (packType == kDialogue || packType == kInGameDialogue) {
                return static_cast<TESDialoguePackageData*>(data)->location2;
            }
            if (packType == kEat) {
                return static_cast<TESEatPackageData*>(data)->location;
            }
            if (packType == kEscort) {
                return static_cast<TESEscortPackageData*>(data)->location;
            }
            if (packType == kAmbush) {
                return static_cast<TESAmbushPackageData*>(data)->location;
            }
            if (packType == kUseItemAt) {
                return static_cast<TESUseItemPackageData*>(data)->location;
            }
            if (packType == kFollow) {
                return static_cast<TESFollowPackageData*>(data)->location;
            }
            if (packType == kUseWeapon) {
                return static_cast<TESUseWeaponPackageData*>(data)->location;
            }
        }
        return nullptr;
    }

    std::uint32_t    packFlags;    // 20
    std::uint8_t     packType;     // 24
    std::uint8_t     unk25[0xB];   // 25
    TESPackageData*  data;         // 30
    PackageLocation* packLoc;      // 38
    std::uint8_t     unk40[0x30];  // 40
    TESQuest*        ownerQuest;   // 70
    std::uint8_t     unk78[0x68];  // 78
};
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

// A package in which the actor talks to somebody.
class DialoguePackage : public TESPackage
{
public:
    std::uint32_t   unkE0;  // E0
    ObjectRefHandle unkE4;  // E4
};
static_assert(offsetof(DialoguePackage, unkE4) == 0xE4, "DialoguePackage::unkE4 offset");

// An actor that the game keeps in a global; taken to be the player, after the name in the merged unit.
extern Actor* g_player3230778;
