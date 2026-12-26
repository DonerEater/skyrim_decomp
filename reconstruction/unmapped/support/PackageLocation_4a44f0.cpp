// Source exposure: mixed (the public Fallout 4 sibling decompilation; the declarations of PackageLocation_4a44f0.h; community declarations; declarations of skyrim_shared/refs/BSPointerHandleLookup.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation; names as labelled in the header.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x4a44f0 PackageLocation::IsRefAtLocation
// CI hash: 0x4a44f0 ?IsRefAtLocation@PackageLocation@@UEAA_NPEAUAIWorldLocationContext@@PEAVTESObjectREFR@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_7_f4_mnipoint3copy.cpp:11
// Adapted bodies: PackageLocation::IsRefAtLocation, with its parts moved into the inline members FindAnchorReference, FindAliasReference and FindAnchorPoint, from src/f4staging/f4blk_140720000_7_f4_mnipoint3copy.cpp (0x140727910) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "PackageLocation_4a44f0.h"

// Points the output at the reference that a location relative to a reference is measured from.
inline void PackageLocation::FindAnchorReference(AIWorldLocationContext* a_context, NiPointer<TESObjectREFR>& a_out)
{
    switch (locType) {
    case kNearReference: {
        ObjectRefHandle handle = refHandle;
        BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(handle, a_out);
    } break;
    case kNearLinkedReference:
        a_out = a_context->user->GetLinkedRef(Function4a3690());
        break;
    case kAlias_Reference:
    case kAlias_Location:
        if (a_context->quest) {
            FindAliasReference(a_context->quest, a_out);
        }
        if (!a_out) {
            a_out = a_context->user;
        }
        break;
    case kTargetLocation: {
        IAITarget*      packageTarget = static_cast<IAITarget*>(a_context->packageData->GetByUID(packageDataID));
        AITargetContext targetContext(a_context->user, a_context->quest);
        BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(packageTarget->GetTargetRef(targetContext), a_out);
    } break;
    case kNearSelf:
        a_out = a_context->user;
        break;
    }
}

// Points the output at the reference of a quest alias: the marker of a location alias, or the reference of a reference alias.
inline void PackageLocation::FindAliasReference(TESQuest* a_quest, NiPointer<TESObjectREFR>& a_out)
{
    if (locType == kAlias_Location) {
        BGSLocation* aliasLocation = a_quest->FindAliasData(aliasID);
        if (aliasLocation) {
            ObjectRefHandle marker = aliasLocation->worldLocMarker;
            BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(marker, a_out);
        }
    } else if (locType == kAlias_Reference) {
        BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(a_quest->CreateRefHandleByAliasID(aliasID), a_out);
    }
}

// Gives the point, cell and worldspace of a location near a start or editor location.
inline void PackageLocation::FindAnchorPoint(AIWorldLocationContext* a_context, NiPoint3& a_position, TESObjectCELL*& a_cell, TESWorldSpace*& a_world)
{
    switch (locType) {
    case kNearPackageStartLocation: {
        TESObjectREFR* user = a_context->user;
        Actor*         actor = user->GetFormType() == FormType::ActorCharacter ? static_cast<Actor*>(user) : nullptr;
        if (actor) {
            actor->Function6a2150();
        }
        a_position = user->Function303b60();
        a_cell = user->Function303b30();
        a_world = user->Function303b00();
    } break;
    case kNearEditorLocation: {
        NiPoint3 angle(g_pointOrigin331c458);
        TESForm* form = nullptr;
        if (a_context->user->GetEditorLocation2(a_position, angle, form, nullptr) && form) {
            if (form->GetFormType() == FormType::Cell) {
                a_cell = static_cast<TESObjectCELL*>(form);
            } else {
                a_world = static_cast<TESWorldSpace*>(form);
            }
        }
    } break;
    }
}

// Tells whether a reference is at this location, seen from the actor and quest of the context.
bool PackageLocation::IsRefAtLocation(AIWorldLocationContext* a_context, TESObjectREFR* a_ref)
{
    AutoMemContext memoryContext(kRefCheckMemoryContext);
    bool           atLocation = false;
    if (a_ref) {
        switch (locType) {
        case kNearReference:
        case kNearLinkedReference:
        case kAlias_Reference:
        case kAlias_Location:
        case kTargetLocation:
        case kNearSelf: {
            NiPointer<TESObjectREFR> target;
            FindAnchorReference(a_context, target);
            if (target) {
                atLocation = Function449940(target.get(), a_ref, static_cast<float>(GetRadius()));
            }
        } break;
        case kNearPackageStartLocation:
        case kNearEditorLocation: {
            NiPoint3       position;
            TESObjectCELL* cell = nullptr;
            TESWorldSpace* world = nullptr;
            FindAnchorPoint(a_context, position, cell, world);
            if (cell || world) {
                atLocation = a_ref->IsNearPoint449a30(position, cell, world, static_cast<float>(GetRadius()));
            }
        } break;
        case kInCell: {
            TESObjectCELL* cell = GetCell();
            if (cell) {
                atLocation = cell->IsInteriorCell() && a_ref->parentCell == cell;
            }
        } break;
        }
    }
    return atLocation;
}
