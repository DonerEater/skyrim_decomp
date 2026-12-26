// Source exposure: mixed (community declarations; names and declarations from the public Fallout 4 sibling decompilation; PackageLocation_4a4c30.h, PackageLocation_4a4fc0.h the merged header bscore/AutoMemContext.h and the declarations of skyrim_shared/refs/BSPointerHandleLookup.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: declarations as labelled below.
// IPackageData, IPackageDataAIWorldLocationHandle, AIWorldLocationContext: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BGSPackageDataList, BGSPackageDataList::GetByUID, IAITarget, IAITarget::GetTargetRef, AITargetContext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// user, packageData, quest, a_user, a_quest, a_uid, a_context: GUESS(low); after the members and arguments of the sibling
// Function449940, kRefCheckMemoryContext, a_location, a_ref, a_radius: GUESS(low)
// PackageLocation::IsRefAtLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in PackageLocation_4a4c30.h
// actor, aliasLocation, atLocation, cell, form, handle, marker, packageTarget, position, target, world: GUESS(low) STANDIN; placeholder names
// a_out, a_position, a_cell, a_world: GUESS(low)
// NiPoint3, ActorCharacter, Cell, TESForm, GetFormType, parentCell, GetLinkedRef, IsNearPoint449a30, Function303b30, GetEditorLocation2, Function303b60, Function303b00, Function6a2150, IsInteriorCell, worldLocMarker, FindAliasData, CreateRefHandleByAliasID, IAIWorldLocationHandle, TESObjectCELL, g_pointOrigin331c458, ObjectRefHandle, BSPointerHandleManagerInterface, FormType, TESWorldSpace, TESObjectREFR, Actor, BGSLocation, TESQuest: from unmapped/support/PackageLocation_4a4c30.h, labelled there
// GetSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "PackageLocation_4a4c30.h"
#include "PackageLocation_4a4fc0.h"
#include "bscore/AutoMemContext.h"

// The number of the allocation context that the reference check runs under; what the engine calls it is not known.
constexpr std::uint32_t kRefCheckMemoryContext = 0x73;

// One value of a package's settings.
class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

// The values that a package's settings hold, each under a number.
class BGSPackageDataList
{
public:
    IPackageData* GetByUID(unsigned char a_uid) const;
};

// Who looks for a location, and the package and quest it does so for.
struct AIWorldLocationContext
{
    TESObjectREFR*      user;         // 00
    BGSPackageDataList* packageData;  // 08
    TESQuest*           quest;        // 10
};
static_assert(sizeof(AIWorldLocationContext) == 0x18, "AIWorldLocationContext size");

// Who looks for a target, and the quest it does so for.
struct AITargetContext
{
    // Holds the user and the quest that a target is resolved for.
    AITargetContext(TESObjectREFR* a_user, TESQuest* a_quest) : user(a_user), quest(a_quest) {}

    TESObjectREFR* user;   // 00
    TESQuest*      quest;  // 08
};
static_assert(sizeof(AITargetContext) == 0x10, "AITargetContext size");

// A package value that is also a place.
class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};

// A package value that names a target.
class IAITarget : public IPackageDataAIWorldLocationHandle
{
public:
    virtual ObjectRefHandle GetTargetRef(AITargetContext& a_context) = 0;  // 04
};

// Tells whether one reference stands within a radius of another.
bool Function449940(TESObjectREFR* a_location, TESObjectREFR* a_ref, float a_radius);
