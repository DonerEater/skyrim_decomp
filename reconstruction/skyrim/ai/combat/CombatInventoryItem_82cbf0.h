// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventoryItem: EXE_RTTI STANDIN; a partial view, the virtual functions it adds are left out
// item, itemScore, unk1C, itemSlot, CombatInventoryItemSlot, equipSlot, slot: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatObject, NiRefObject: from CombatAreaStandard_80f1f0.h, labelled there; that header has the inline base constructor
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsTemporaryFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// formType, kCreatedKind, SaveLoadView, SaveLoadView::flags, gBGSSaveLoadGame, g_singleton219e588, Function63f540, HoldTemporaryItem, unk000, unk0C, a_other: GUESS(low); the names of the merged unit skyrim_shared/extradata/ExtraPoison_184b90.h for the same data and callees
// HasFlag, a_bit, a_owner, a_form, a_item, a_itemScore, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatAreaStandard_80f1f0.h"

class BGSEquipSlot;

class TESForm
{
public:
    bool IsTemporaryFormID() const;  // compared callee: 0x1e6010

    std::uint8_t unk000[0x1A];  // 00
    std::uint8_t formType;      // 1A
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

// The save-load manager, of which only the flag word is declared.
class SaveLoadView
{
public:
    bool HasFlag(std::uint32_t a_bit) const { return (flags >> a_bit) & 1; }

    std::uint8_t  unk000[0x340];  // 000
    std::uint32_t flags;          // 340
};
static_assert(offsetof(SaveLoadView, flags) == 0x340, "SaveLoadView::flags offset");

extern SaveLoadView* gBGSSaveLoadGame;    // 0x3223e18
extern void*         g_singleton219e588;  // 0x219e588

void Function63f540(void* a_owner, TESForm* a_form);  // compared callee: 0x63f540

struct CombatInventoryItemSlot
{
    CombatInventoryItemSlot() : equipSlot(nullptr), slot(0) {}

    BGSEquipSlot* equipSlot;  // 00
    std::uint32_t slot;       // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(CombatInventoryItemSlot) == 0x10, "CombatInventoryItemSlot size");

// CombatInventoryItemMelee_82d1b0.h declares this class without its constructors' callees, and its two slot fields one by one.
class CombatInventoryItem : public CombatObject
{
public:
    static constexpr std::uint8_t kCreatedKind = 0x2E;

    CombatInventoryItem(TESForm* a_item, float a_itemScore);  // compared: 0x82cbf0
    ~CombatInventoryItem() override;  // 00, declared only

    // Registers an item that exists only in this game, unless the save-load manager has the second flag set.
    void HoldTemporaryItem()
    {
        if (item && item->formType == kCreatedKind && item->IsTemporaryFormID()) {
            if (!gBGSSaveLoadGame || !gBGSSaveLoadGame->HasFlag(1)) {
                Function63f540(g_singleton219e588, item);
            }
        }
    }

    TESForm*                item;       // 10
    float                   itemScore;  // 18
    std::uint32_t           unk1C;      // 1C
    CombatInventoryItemSlot itemSlot;   // 20
};
static_assert(offsetof(CombatInventoryItem, itemSlot) == 0x20, "CombatInventoryItem::itemSlot offset");
static_assert(sizeof(CombatInventoryItem) == 0x30, "CombatInventoryItem size");
