// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 map names; the executable's run-time type information; sibling source fo4-private and sibling sources through bsmain/SettingT.h; the pinned image listing).
// Code origin: written from the pinned image listing; the class layouts are declarations from CommonLibSSE-NG; the menu stand-ins and the array positions follow skyrim/interface/CraftingSubMenu_917de0.h, SmithingMenu_917ba0.h and EnchantConstructMenu_924080.h of pull request 4634 at 25741b858b (same contributor, MIT); names as labelled in the header
// Adapted bodies: BSTArrayIterator, BSTArrayWithPositions::Begin and BSTArrayWithPositions::End, from the merged unit skyrim_shared/forms/BGSListForm_3202f0.h (MIT), through skyrim/interface/CraftingSubMenu_917de0.h of pull request 4634 at 25741b858b (same contributor, MIT); TESForm::GetFormID, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/T/TESForm.h:288 (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x918c30 CraftingSubMenus::ConstructibleObjectMenu::Function918c30
// 0x923970 CraftingSubMenus::SmithingMenu::Unk_02
// CI hash: 0x918c30 ?Function918c30@ConstructibleObjectMenu@CraftingSubMenus@@QEAAXAEAV?$BSTArrayWithPositions@UItemEntry@ConstructibleObjectMenu@CraftingSubMenus@@@@_N@Z
// CI hash: 0x923970 ?Unk_02@SmithingMenu@CraftingSubMenus@@UEAAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// index, entry, argument, categoryList, categoryArguments, place, form, tableValue, recipe, replaced, dataHandler, bench: GUESS(low)
#include "CraftingSubMenu_918c30.h"

// Gives every entry of the script array that has a recipe in a_entries the answer of Function25e420 for that recipe and
// the number zero as two members, if the script list is an object and its entries are an array. Then calls a function of
// the script object of the menu with a_flag, in any case.
void CraftingSubMenus::ConstructibleObjectMenu::Function918c30(BSTArrayWithPositions<ItemEntry>& a_entries, bool a_flag)
{
    if (itemList.IsObject() && entryList.IsArray()) {
        for (std::uint32_t index = 0; index < entryList.GetArraySize() && index < a_entries.size; ++index) {
            GFxValue entry;
            entryList.GetElement(index, &entry);
            entry.SetMember(g_string1842800, GFxValue(a_entries[index].constructibleObject->Function25e420()));
            entry.SetMember(g_string196f668, GFxValue(0.0));
        }
    }
    const GFxValue argument(a_flag);
    craftingMenu.Invoke(g_string1973ea8, nullptr, &argument, 1);
}

// Hands the category list a title that depends on the form type of the menu, a number and a truth value, if the list is an
// object. Then puts every recipe that has a created item and fits the bench, its conditions left aside, into the table of
// the menu, under the number of the created item, and calls Function9217e0. At the end it calls a function of the category
// list, again only if that is an object, and sets a truth member of the script object of the menu to false.
void CraftingSubMenus::SmithingMenu::Unk_02()
{
    GFxValue categoryList;
    craftingMenu.GetMember(g_string1973b00, &categoryList);
    if (categoryList.IsObject()) {
        const GFxValue categoryArguments[] = {
            GFxValue(smithingType == kWeaponFormType ? g_setting20ad698.data.s : g_setting20afea0.data.s),
            GFxValue(1.0),
            GFxValue(true)
        };
        categoryList.Invoke(g_string196f5b8, nullptr, categoryArguments, 3);
    }

    TESFurniture* const bench = furniture;
    TESDataHandler* const dataHandler = g_dataHandler219ded8;
    for (auto place = dataHandler->formArrays[kConstructibleObjectFormType].Begin(); place != dataHandler->formArrays[kConstructibleObjectFormType].End(); ++place) {
        TESForm* const form = *place;
        if (form && form->formType == kConstructibleObjectFormType) {
            // The table keeps the changeable pointer; everything else only reads the recipe.
            BGSConstructibleObject* const tableValue = static_cast<BGSConstructibleObject*>(form);
            const BGSConstructibleObject* const recipe = tableValue;
            if (recipe->createdItem && recipe->CanBeCreatedOnWorkbench(bench, false)) {
                // NOTE: original gives the table a place for its answer and never reads it
                bool replaced;
                recipeTable.Function918300(recipe->createdItem->GetFormID(), tableValue, &replaced);
            }
        }
    }
    Function9217e0();

    if (categoryList.IsObject()) {
        categoryList.Invoke(g_string1971b58, nullptr, nullptr, 0);
    }
    craftingMenu.SetMember(g_string1973c98, GFxValue(false));
}
