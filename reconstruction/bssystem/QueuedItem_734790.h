// Source exposure: mixed (community declarations; permitted sibling game code through the included headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the load helpers are the ones of the included skyrim/ai/Crime_7b7ad0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueuedItem, QueuedItem::next, QueuedItem::object, QueuedItem::equipParams, QueuedItem::queuedFiles, QueuedItem::equip: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the compared code fits this layout and stands next to other functions of the class; declared again because the merged header QueuedItem_734690.h gives the class no members
// QueuedItem::Function734790, a_buffer, owner, extraIndex, changes, dropped, kFullEquipParamsVersion: GUESS(low)
// ObjectEquipParams, ObjectEquipParams::extraDataList, ObjectEquipParams::count, ObjectEquipParams::equipSlot, ObjectEquipParams::unk18, ObjectEquipParams::playEquipSounds, ObjectEquipParams::forceEquip, ObjectEquipParams::showMessage, ObjectEquipParams::unk23, ObjectEquipParams::unk24: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectEquipParams::LoadGame: GUESS(low); the name the callee at 0x6dc0d0 has in the open pull request 4082 at commit 94f73a4b0a, same contributor, MIT
// BGSLoadFormBuffer, BGSLoadFormData, BGSLoadFormData::formID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the first member of the second base is declared; declared again because the merged headers that have both classes bring other form or buffer classes
// BGSLoadFormData::Function637520: GUESS(low); the merged header skyrim/magic/InvisibilityEffect_5c9030.h has the same function on a class of its own; it presumably returns the form that is loaded when that is an actor
// LoadedActor637520, LoadedActor637520::unk30: GUESS(low) STANDIN; an actor with the extra data member that the included headers do not declare
// ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because its one function here returns the InventoryChanges of this header
// LoadedActor637520::extraList: GUESS(low); TESObjectREFR::extraList in the community headers
// ExtraDataList::GetInventoryChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// InventoryChanges, BGSEquipSlot: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot is also the target type of the cast in the image; the first takes its lookup from the stand-in of the merged unit unmapped/support/Obj23e4f0; BGSEquipSlot and InventoryChanges are declared again so that they build on that stand-in and on the TESForm of the included header
// TESForm, TESBoundObject, Actor, BGSLoadGameBuffer, LoadValue, ReadFormAs, Obj23e4f0, Obj23e4f0::GetExtraAtIndex: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/ai/Crime_7b7ad0.h"
#include "../unmapped/support/Obj23e4f0.h"

class BGSEquipSlot : public TESForm
{
};

// What a reference carries; the entries are looked up through the included stand-in.
class InventoryChanges : public Obj23e4f0
{
};

class ExtraDataList
{
public:
    InventoryChanges* GetInventoryChanges();  // compared callee: 0x164c20
};

// Partial view of an actor: only its extra data is named.
class LoadedActor637520 : public Actor
{
public:
    std::uint8_t  unk30[0x40];  // 30
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(LoadedActor637520, extraList) == 0x70, "LoadedActor637520::extraList offset");

// The part of a load buffer that tells which form is being read.
class BGSLoadFormData
{
public:
    LoadedActor637520* Function637520();  // compared callee: 0x637520

    std::uint32_t formID;  // 00
};

class BGSLoadFormBuffer : public BGSLoadGameBuffer, public BGSLoadFormData
{
};

// How an object is to be equipped.
struct ObjectEquipParams
{
    void LoadGame(BGSLoadFormBuffer* a_buffer);  // compared callee: 0x6dc0d0

    ExtraDataList* extraDataList;    // 00
    std::int32_t   count;            // 08
    BGSEquipSlot*  equipSlot;        // 10
    void*          unk18;            // 18
    bool           playEquipSounds;  // 20
    bool           forceEquip;       // 21
    bool           showMessage;      // 22
    bool           unk23;            // 23
    bool           unk24;            // 24
};
static_assert(sizeof(ObjectEquipParams) == 0x28, "ObjectEquipParams size");

static_assert(offsetof(BGSLoadFormBuffer, formID) == 0x28, "BGSLoadFormBuffer::formID offset");

// The first save version that keeps every equip parameter.
constexpr std::uint8_t kFullEquipParamsVersion = 0x30;

// An object that waits to be equipped or unequipped.
class QueuedItem
{
public:
    void Function734790(BGSLoadFormBuffer* a_buffer);  // compared: 0x734790

    QueuedItem*       next;         // 00
    TESBoundObject*   object;       // 08
    ObjectEquipParams equipParams;  // 10
    void*             queuedFiles;  // 38
    bool              equip;        // 40
};
static_assert(offsetof(QueuedItem, object) == 0x08, "QueuedItem::object offset");
static_assert(offsetof(QueuedItem, equipParams) == 0x10, "QueuedItem::equipParams offset");
static_assert(offsetof(QueuedItem, queuedFiles) == 0x38, "QueuedItem::queuedFiles offset");
static_assert(offsetof(QueuedItem, equip) == 0x40, "QueuedItem::equip offset");
static_assert(sizeof(QueuedItem) == 0x48, "the size the image allocates");
