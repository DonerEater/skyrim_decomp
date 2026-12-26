// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the class layouts are declarations from CommonLibSSE-NG; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x924080 CraftingSubMenus::EnchantConstructMenu::SetItemCardInfo
// CI hash: 0x924080 ?SetItemCardInfo@EnchantConstructMenu@CraftingSubMenus@@UEAAXPEAVItemCard@@@Z
// 0x926720 CraftingSubMenus::EnchantConstructMenu::Function926720
// CI hash: 0x926720 ?Function926720@EnchantConstructMenu@CraftingSubMenus@@SAXAEBVFxDelegateArgs@@@Z
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the rounding down of the number of charges is expanded in place, which matches only under the fast floating-point recipe.
// kItemCardType, kCategoryCount, chargeCount, usedCharge, menu, categoryNumber, newCategory, oldCategory, visible: GUESS(low)
#include "EnchantConstructMenu_924080.h"

#include <cmath>

namespace
{
    // The number that the scripts use for the card of an enchantment.
    constexpr double kItemCardType = 15.0;
    // The number of values of EnchantConstructMenu::Category plus one more that the callback lets through.
    constexpr std::uint32_t kCategoryCount = 5;
}

// Fills in the card of the new enchantment unless the disenchanting list is open: the kind of card, how many charges
// the item gets and how much of the soul gem is left over, in percent, both zero without an enchantment that uses
// charges, and that the slider is shown when an effect is chosen for it.
void CraftingSubMenus::EnchantConstructMenu::SetItemCardInfo(ItemCard* a_itemCard)
{
    if (currentCategory == Category::Disenchant) {
        return;
    }

    a_itemCard->obj.SetMember(g_string19739bc, GFxValue(kItemCardType));

    float usedCharge = 0.0f;
    float chargeCount = 0.0f;
    if (createEffectFunctor.createdEnchantment && selected.effects.size > 0 &&
        static_cast<BSTSmartPointer<EnchantmentEntry>*>(selected.effects.data)[0]._ptr->filterFlag != FilterFlag::EffectArmor) {
        if (enchantmentCost > 0.0f) {
            chargeCount = std::floor(chargeAmount / enchantmentCost);
        }
        if (chargeAmount > 0.0f) {
            usedCharge = (chargeAmount - enchantmentCost) * 100.0f / chargeAmount;
        }
    }
    a_itemCard->obj.SetMember(g_string1973e78, GFxValue(static_cast<double>(chargeCount)));
    a_itemCard->obj.SetMember(g_string1973e88, GFxValue(static_cast<double>(usedCharge)));
    if (sliderEnchantmentIndex != -1) {
        a_itemCard->obj.SetMember(g_string1973e98, GFxValue(true));
    }
}

// Callback of the menu: takes over the category given by the first argument. In the disenchanting list the card is
// faded and the shown item is taken away; on the first change from that list to another one the card is faded the
// other way and the item that would be made is shown.
void CraftingSubMenus::EnchantConstructMenu::Function926720(const FxDelegateArgs& a_callback)
{
    if (a_callback._numArgs > 0) {
        const double categoryNumber = a_callback[0]._value.number;
        EnchantConstructMenu* const menu = static_cast<EnchantConstructMenu*>(a_callback.GetHandler());
        const std::uint32_t newCategory = static_cast<std::uint32_t>(categoryNumber);
        if (newCategory < kCategoryCount) {
            const Category oldCategory = menu->currentCategory;
            menu->currentCategory = static_cast<Category>(newCategory);
            menu->UpdateInterface();
            g_inventory3DManager->unk161 = menu->currentCategory != Category::Enchantment;
            g_inventory3DManager->enableUserInput = menu->currentCategory != Category::Enchantment;

            if (menu->currentCategory == Category::Disenchant) {
                const GFxValue visible(true);
                menu->craftingMenu.Invoke(g_string1973af0, nullptr, &visible, 1);
                g_inventory3DManager->UnloadInventoryItem();
            } else if (menu->craftItemPreview && oldCategory == Category::Disenchant) {
                const GFxValue visible(false);
                menu->craftingMenu.Invoke(g_string1973af0, nullptr, &visible, 1);
                menu->Function9174d0(menu->craftItemPreview);
                g_inventory3DManager->LoadInventoryItem(menu->craftItemPreview);
            }
        }
    }
}
