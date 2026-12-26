// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names through GFxValue_9a8880.h; sibling decompilation names through IItemChangeVisitor_974850.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the declarations follow CommonLibSSE-NG, as in the merged EnchantmentEntry_9237e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CraftingSubMenus, CraftingSubMenus::EnchantConstructMenu, EnchantConstructMenu::CategoryListEntry, EnchantConstructMenu::ItemChangeEntry: EXE_RTTI
// CategoryListEntry::ShowInItemCard, CategoryListEntry::Unk_02, CategoryListEntry::GetName, CategoryListEntry::SetData, a_menu, filterFlag, selected, enabled, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_string18eecd4, g_string196f660, a_target: GUESS(low)
// BSIntrusiveRefCounted, GFxValue, InventoryEntryData: declared in the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSIntrusiveRefCounted.h"
#include "../../skyrim_shared/inventory/IItemChangeVisitor_974850.h"
#include "GFxValue_9a8880.h"

// The names of the members that hold a row's text and its count.
extern const char g_string18eecd4[];  // data at 0x18eecd4
extern const char g_string196f660[];  // data at 0x196f660

namespace CraftingSubMenus
{
    // The menu of the enchanting table. A partial view: only the rows of its list, without its base and its members.
    class EnchantConstructMenu
    {
    public:
        // One row of the list.
        class CategoryListEntry : public BSIntrusiveRefCounted
        {
        public:
            virtual ~CategoryListEntry();                                      // 00
            virtual void        ShowInItemCard(EnchantConstructMenu* a_menu);  // 01
            virtual void        Unk_02();                                      // 02
            virtual const char* GetName();                                     // 03
            virtual void        SetData(GFxValue* a_target);                   // 04

            std::uint32_t filterFlag;  // 0C
            bool          selected;    // 10
            bool          enabled;     // 11
        };
        static_assert(offsetof(CategoryListEntry, filterFlag) == 0x0C, "CategoryListEntry::filterFlag offset");
        static_assert(sizeof(CategoryListEntry) == 0x18, "CategoryListEntry size");

        // The row of an item or a soul gem.
        class ItemChangeEntry : public CategoryListEntry
        {
        public:
            void SetData(GFxValue* a_target) override;  // 04, compared: 0x923860

            InventoryEntryData* data;  // 18
        };
        static_assert(sizeof(ItemChangeEntry) == 0x20, "ItemChangeEntry size");
    };
}
