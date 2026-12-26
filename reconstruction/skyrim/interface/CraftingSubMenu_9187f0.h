// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the class layouts are declarations from CommonLibSSE-NG; the sub menu and the list functions follow skyrim/interface/CraftingSubMenu_918c30.h and .cpp of pull request 4687 at bab1302e4c (same contributor, MIT); the smithing entry follows skyrim/interface/SmithingMenu_9270f0.h of pull request 4603 at b1d25081d4 (same contributor, MIT); names as labelled below
// Adapted bodies: ConstructibleObjectMenu::Function918c30, from skyrim/interface/CraftingSubMenu_918c30.cpp of pull request 4687 at bab1302e4c (same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CraftingSubMenus::CraftingSubMenu, CraftingSubMenus::SmithingMenu, CraftingSubMenus::EnchantConstructMenu, CategoryListEntry: EXE_RTTI STANDIN; only the members the compared code uses are named; declared again because the merged views of these menus (SmithingMenu_91c630.h, SmithingMenu_91daa0.h, EnchantConstructMenu_926150.h) have none of the list and script members and bring classes of their own; which menu each function belongs to is a guess from the type of its list
// CraftingSubMenu::Unk_02, CraftingSubMenu::Unk_03, HasItemPreview, ProcessUserEvent, CraftingSubMenu::Unk_06, SetItemCardInfo, a_control, a_itemCard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// view, furniture, itemCard, CraftingSubMenu::unk030, craftingMenu, itemList, entryList, InventoryEntryData, ItemCard, TESFurniture, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFurnitureEvent: EXE_RTTI
// SmithingItemEntry, constructibleObject, SmithingItemEntry::item, SmithingItemEntry::unk08, SmithingItemEntry::unk18, SmithingItemEntry::unk1C, SmithingItemEntry::unk20, SmithingItemEntry::unk24, SmithingItemEntry::unk28, SmithingItemEntry::unk29, SmithingItemEntry::unk2A: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that header types item as a form and unk20 and unk24 as integers, the image uses an inventory entry and floats
// SmithingMenu::Function9187f0, SmithingMenu::Function9270f0, EnchantConstructMenu::Function918960, CategoryListEntry::Function923670, a_object, a_entry, a_menu, a_entries, a_flag: GUESS(low)
// CraftingSubMenu::unk080, SmithingItemEntry::unk2B: GUESS(low)
// BSTArrayWithAccess, BSTArrayWithAccess::GetData, BSTArrayWithAccess::operator[], BSTSmartPointerWithAccess, BSTSmartPointerWithAccess::operator->, T, a_index: STANDIN GUESS(low)
// g_string1973ea8: GUESS(low)
// BSTArray, BSTSmartPointer, BSTEventSink, FxDelegateHandler, GFxMovieView, GFxValue: from bscore/BSTArray.h, bscore/BSTSmartPointer.h, bscore/BSTEventSink.h, skyrim/interface/IMenu.h and skyrim/interface/GFxValue_9187f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../bscore/BSTEventSink.h"
#include "../../bscore/BSTSmartPointer.h"
#include "GFxValue_9187f0.h"
#include "IMenu.h"

class BSFixedString;
class InventoryEntryData;
class ItemCard;
class TESFurniture;
struct TESFurnitureEvent;

extern const char g_string1973ea8[];  // external: 0x1973ea8

// An engine array with the access to its elements, which the merged bscore/BSTArray.h does not declare.
template <class T>
class BSTArrayWithAccess : public BSTArray<T>
{
public:
    // The elements.
    const T* GetData() const { return static_cast<const T*>(this->data); }

    // The element at a place that the caller has checked.
    const T& operator[](std::uint32_t a_index) const { return GetData()[a_index]; }
};

// A shared pointer with the access to its object, which the merged bscore/BSTSmartPointer.h does not declare.
template <class T>
class BSTSmartPointerWithAccess : public BSTSmartPointer<T>
{
public:
    // The held object.
    T* operator->() const { return this->ptr; }
};

namespace CraftingSubMenus
{
    // The part that the menus of all crafting stations share.
    class CraftingSubMenu : public FxDelegateHandler, public BSTEventSink<TESFurnitureEvent>
    {
    public:
        ~CraftingSubMenu() override;                              // 00
        virtual void Unk_02();                                    // 02
        virtual void Unk_03();                                    // 03
        virtual bool HasItemPreview();                            // 04
        virtual bool ProcessUserEvent(BSFixedString* a_control);  // 05
        virtual void Unk_06();                                    // 06
        virtual void SetItemCardInfo(ItemCard* a_itemCard);       // 07

        GFxMovieView* view;          // 018
        TESFurniture* furniture;     // 020
        ItemCard*     itemCard;      // 028
        GFxValue*     unk030;        // 030
        GFxValue      craftingMenu;  // 038
        GFxValue      itemList;      // 050
        GFxValue      entryList;     // 068
        std::uint8_t  unk080[0x80];  // 080
    };
    static_assert(offsetof(CraftingSubMenu, craftingMenu) == 0x38, "CraftingSubMenu::craftingMenu offset");
    static_assert(offsetof(CraftingSubMenu, itemList) == 0x50, "CraftingSubMenu::itemList offset");
    static_assert(offsetof(CraftingSubMenu, entryList) == 0x68, "CraftingSubMenu::entryList offset");
    static_assert(sizeof(CraftingSubMenu) == 0x100, "CraftingSubMenu size");

    // The menu of the grindstone and the workbench; its own members are left out.
    class SmithingMenu : public CraftingSubMenu
    {
    public:
        // One item that can be improved.
        struct SmithingItemEntry
        {
            InventoryEntryData* item;                 // 00
            std::uint64_t       unk08;                // 08
            void*               constructibleObject;  // 10
            float               unk18;                // 18
            float               unk1C;                // 1C
            float               unk20;                // 20
            float               unk24;                // 24
            bool                unk28;                // 28
            bool                unk29;                // 29
            bool                unk2A;                // 2A
            std::uint8_t        unk2B[0x5];           // 2B
        };
        static_assert(sizeof(SmithingItemEntry) == 0x30, "SmithingItemEntry size");

        void Function9187f0(const BSTArrayWithAccess<SmithingItemEntry>& a_entries, bool a_flag);  // compared: 0x9187f0

        static void Function9270f0(GFxValue& a_object, const SmithingItemEntry& a_entry, const SmithingMenu* a_menu);  // callee at 0x9270f0; describes the entry to the script object
    };

    // The menu of the enchanting table; its own members are left out.
    class EnchantConstructMenu : public CraftingSubMenu
    {
    public:
        // One line of the lists of this menu; only one function is declared.
        class CategoryListEntry
        {
        public:
            void Function923670(GFxValue& a_object);  // callee at 0x923670; presumably describes the line to the script object
        };

        void Function918960(const BSTArrayWithAccess<BSTSmartPointerWithAccess<CategoryListEntry>>& a_entries, bool a_flag);  // compared: 0x918960
    };
}
