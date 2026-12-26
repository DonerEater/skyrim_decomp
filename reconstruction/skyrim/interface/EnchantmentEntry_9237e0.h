// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG; the inline GFxValue::SetMember is adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CraftingSubMenus, CraftingSubMenus::EnchantConstructMenu, EnchantConstructMenu::CategoryListEntry, EnchantConstructMenu::EnchantmentEntry: EXE_RTTI
// CategoryListEntry::ShowInItemCard, CategoryListEntry::Unk_02, CategoryListEntry::GetName, CategoryListEntry::SetData, filterFlag, selected, enabled, EnchantmentItem, data, magnitude, maxMagnitude: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount: GUESS(low); the community class takes it from a base class
// kNameMember18eecd4, a_target, a_menu: GUESS(low)
#pragma once

#include <cstdint>

#include "bsscaleform/GFxValue.h"

extern const char kNameMember18eecd4[];  // constant text in the image, not copied here

namespace CraftingSubMenus
{
    // Partial: only the rows of its item list.
    class EnchantConstructMenu
    {
    public:
        class EnchantmentItem;

        // One row of the enchanting menu's list.
        class CategoryListEntry
        {
        public:
            virtual ~CategoryListEntry();                                 // 00
            virtual void ShowInItemCard(EnchantConstructMenu* a_menu);    // 01
            virtual void Unk_02();                                        // 02
            virtual const char* GetName();                                // 03
            virtual void SetData(GFxValue* a_target);                     // 04

            std::uint32_t refCount;    // 08
            std::uint32_t filterFlag;  // 0C
            bool selected;             // 10
            bool enabled;              // 11
        };
        static_assert(sizeof(CategoryListEntry) == 0x18, "CategoryListEntry size");

        // The row for one enchantment.
        class EnchantmentEntry : public CategoryListEntry
        {
        public:
            void SetData(GFxValue* a_target) override;  // 04, compared: 0x9237e0

            EnchantmentItem* data;  // 18
            float magnitude;        // 20
            float maxMagnitude;     // 24
        };
        static_assert(sizeof(EnchantmentEntry) == 0x28, "EnchantmentEntry size");
    };
}
