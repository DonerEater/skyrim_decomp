// Source exposure: mixed (the pinned image listing; community declarations and helper bodies; CrashLogger PDB names; the image's run-time type information; the sources of the included headers).
// Code origin: drafted from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicMenu, ItemList, ItemList::Item, ItemList::GetSelectedItem, obj, BGSEquipSlot, ActorEquipManager, a_slot, a_actor, a_owner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreateMessage, a_message, a_callback, a_arg3, a_arg4, a_arg5, a_buttonText, a_secondaryButtonText, IMessageBoxCallback, s: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShowNotification, ItemList::Update_Impl: CRASHLOGGER_PDB(59818@2026.10.24); as MagicItemList::Update_Impl there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// MagicMenu::Function954550, ItemList::Item::Function956d10, ActorEquipManager::Function6dd410, ActorEquipManager::Function6dd510, ItemList::Item::IsEnabled, form, kUiContext, kBlockedBit: GUESS(low)
// MagicMenu::itemList, a_form, a_text, a_sound, a_queueOnce, g_equipManager31a42f8, g_enabledMember1842800: GUESS(low)
// g_shoutBlockedText20af000, g_shoutRecoveringText20af018, g_okText20abc70, unk*: GUESS(low)
// TESForm, FormType: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/Setting_69bc90.h"
#include "../../bsscaleform/GFxValue_5b8e50.h"
#include "../../skyrim_shared/actors/PlayerCharacter_761490.h"
#include "bscore/AutoMemContext.h"
#include "IMenu_5b8e50.h"

class BGSEquipSlot;
class IMessageBoxCallback;

class ActorEquipManager
{
public:
    void Function6dd410(PlayerCharacter* a_actor, TESForm* a_form, const BGSEquipSlot* a_slot);  // callee at 0x6dd410; guess: equips a spell or takes it off
    void Function6dd510(PlayerCharacter* a_actor, TESForm* a_form);                              // callee at 0x6dd510; guess: the same for a shout
};

extern const char g_enabledMember1842800[];  // rva: 0x1842800

// Partial view: a list of forms shown by the movie.
class ItemList
{
public:
    struct Item
    {
        // Whether the movie shows the entry as usable; an entry that says nothing about it is.
        bool IsEnabled() const
        {
            GFxValue enabled;
            obj.GetMember(g_enabledMember1842800, &enabled);
            return enabled.IsBool() ? enabled.GetBool() : true;
        }

        std::uint32_t Function956d10();  // callee at 0x956d10; guess: the state bits of the entry

        std::uint64_t unk00[3];  // 00
        TESForm*      form;      // 18
        GFxValue      obj;       // 20
    };

    Item*         GetSelectedItem();                    // callee at 0x956c10

    void          Update_Impl(PlayerCharacter* a_owner);  // callee at 0x956ef0
};
static_assert(offsetof(ItemList::Item, form) == 0x18, "ItemList::Item::form offset");
static_assert(offsetof(ItemList::Item, obj) == 0x20, "ItemList::Item::obj offset");

void ShowNotification(const char* a_text, const char* a_sound, bool a_queueOnce);  // callee at 0x991a30

void CreateMessage(const char* a_message, IMessageBoxCallback* a_callback, std::uint32_t a_arg3, std::uint32_t a_arg4, std::uint32_t a_arg5, const char* a_buttonText, const char* a_secondaryButtonText);  // callee at 0x9625f0

// Partial view: the magic menu up to its list.
class MagicMenu : public IMenu
{
public:
    void Function954550(const BGSEquipSlot* a_slot);  // compared: 0x954550

    ItemList* itemList;  // 30
};
static_assert(offsetof(MagicMenu, itemList) == 0x30, "MagicMenu::itemList offset");

constexpr std::uint32_t kUiContext = 0x46;  // the allocation context this menu code runs in

constexpr std::uint32_t kBlockedBit = 8;

extern ActorEquipManager* g_equipManager31a42f8;      // data at 0x31a42f8
extern Setting            g_shoutBlockedText20af000;  // data at 0x20af000
extern Setting            g_shoutRecoveringText20af018;  // data at 0x20af018
extern Setting            g_okText20abc70;            // data at 0x20abc70
