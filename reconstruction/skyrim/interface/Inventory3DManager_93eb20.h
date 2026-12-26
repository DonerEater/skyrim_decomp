// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141280000_d_f4.cpp:473
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141280000_c_o2.cpp:129
// Inventory3DManager::tempRef, LoadedInventoryModel, LoadedInventoryModel::itemBase, LoadedInventoryModel::modelObj, LoadedInventoryModel::spModel, LoadedInventoryModel::unk18: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Inventory3DManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, bases are left out
// Inventory3DManager::UnloadModel, Inventory3DManager::GetBoundObj: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged Inventory3DManager_93e6b0.cpp has the body of GetBoundObj under the guessed name GetInventoryModel
// TESBoundObject, TESObjectBOOK::inventoryModel, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectBOOK: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, bases are left out
// FormType::MagicEffect, FormType::Spell, FormType::Book, FormType::Weapon, FormType::Shout: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject::AsFadeNode, NiNode, BSFadeNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UI3DSceneManager, QueueNiRefObjectForDeferredRelease, SpellItem::GetMenuDisplayObject: CRASHLOGGER_PDB(59818@2026.10.24)
// SpellItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, bases are left out
// UI3DSceneManager::DetachChildFrom, a_child, a_slot, g_uiSceneManager3230a00: GUESS(low)
// type, a_loadedModel, a_itemBase, display: GUESS(low); local values
// a_form: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, unk1C, unk30: GUESS(low); neutral names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/TESObjectREFR_180a90.h"
#include "../../skyrim_shared/forms/TESBoundObject_2ffd70.h"
#include "../../gamebryo/nimain/NiAVObject_193770.h"

class BSFadeNode : public NiNode
{
};

// Partial view of a book: the bases after the first are left out.
class TESObjectBOOK : public TESBoundObject
{
public:
    std::uint8_t    unk30[0xF0];     // 030
    TESBoundObject* inventoryModel;  // 120
};
static_assert(offsetof(TESObjectBOOK, inventoryModel) == 0x120, "book model offset");

// Partial view: the bases and the members are left out; only a static function is used here.
class SpellItem
{
public:
    static BGSMenuDisplayObject* GetMenuDisplayObject(TESForm* a_form);  // callee at 0x1d90d0; a plain form, because a magic effect is no bound object
};

class UI3DSceneManager
{
public:
    void DetachChildFrom(NiAVObject* a_child, std::int32_t a_slot);  // callee at 0x98ac60
};

extern UI3DSceneManager* g_uiSceneManager3230a00;  // data at 0x3230a00

// Hands an object over so that its last reference is given back later.
void QueueNiRefObjectForDeferredRelease(const NiPointer<NiRefObject>& a_object);  // callee at 0xeec430

struct LoadedInventoryModel
{
    TESForm*              itemBase;  // 00
    TESBoundObject*       modelObj;  // 08
    NiPointer<NiAVObject> spModel;   // 10
    std::int32_t          unk18;     // 18
    std::uint32_t         unk1C;     // 1C
};
static_assert(sizeof(LoadedInventoryModel) == 0x20, "loaded model size");

// Partial view: the members up to the temporary reference.
class Inventory3DManager
{
public:
    // Finds the object whose model stands for an item in the menu.
    TESBoundObject* GetBoundObj(TESForm* a_itemBase) const
    {
        const FormType type = a_itemBase->formType;
        if (type == FormType::Spell || type == FormType::Shout || type == FormType::MagicEffect) {
            BGSMenuDisplayObject* display = SpellItem::GetMenuDisplayObject(a_itemBase);
            if (display) {
                return display->GetMenuDisplayObject();
            }
            return nullptr;
        }
        if (type == FormType::Weapon) {
            return static_cast<TESObjectWEAP*>(a_itemBase)->firstPersonModelObject;
        }
        if (type == FormType::Book) {
            return static_cast<TESObjectBOOK*>(a_itemBase)->inventoryModel;
        }
        return static_cast<TESBoundObject*>(a_itemBase);
    }

    void UnloadModel(LoadedInventoryModel& a_loadedModel);  // compared: 0x93eb20

    std::uint8_t   unk00[0x38];  // 00
    TESObjectREFR* tempRef;      // 38
};
static_assert(offsetof(Inventory3DManager, tempRef) == 0x38, "temporary reference offset");
