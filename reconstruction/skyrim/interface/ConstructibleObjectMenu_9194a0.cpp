// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations; declarations of bsscaleform/GFxValue.h, bsinput/Owner1c8530.h, bscore/BSTArray_73c7e0.h, bsmain/SettingT.h and unmapped/support/Function_293160.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9194a0 CraftingSubMenus::ConstructibleObjectMenu::ConstructibleObjectMenu
// CI hash: 0x9194a0 ??0ConstructibleObjectMenu@CraftingSubMenus@@QEAA@PEAVGFxMovieView@@PEAVTESFurniture@@@Z
// kText_1973ab8, kText_1817258, kText_19739a8, kText_1973ad0, kText_1973af0, kText_1973b00, kText_196f5b8, kText_1973b10, kText_1973b30, kText_1973b50, kText_1973b70: GUESS(low); a text of the menu, named after its address
// g_setting20ad338, g_setting20ad710, g_setting20aec88, g_setting20afa80, g_setting20afa98, g_setting20afae0, g_setting20afaf8, g_setting20afb10, g_setting20afb28, g_setting20afb40, g_setting20afb58, g_setting20afb70, g_setting20afb88, g_setting20afba0, g_setting20afbb8, g_setting20afbd0, g_setting20afbe8, g_setting20afc00, g_setting20afc18, g_setting20afc30, g_setting20afc48, g_setting20afc60, g_setting20afc78, g_setting20afc90, g_setting20afca8, g_setting20afcc0, g_setting20afcd8, g_setting20afcf0, g_setting20afd08: GUESS(low); a text setting, named after its address
// kCategoryCount, kValuesPerCategory, title, action, name, fadeIn, categoryList, categoryNames, values: GUESS(low)
#include "ConstructibleObjectMenu_9194a0.h"

#include "bsmain/SettingT.h"

class GameSettingCollection;

extern const char kText_1973ab8[];
extern const char kText_1817258[];
extern const char kText_19739a8[];
extern const char kText_1973ad0[];
extern const char kText_1973af0[];
extern const char kText_1973b00[];
extern const char kText_196f5b8[];
extern const char kText_1973b10[];
extern const char kText_1973b30[];
extern const char kText_1973b50[];
extern const char kText_1973b70[];

extern SettingT<GameSettingCollection> g_setting20ad338;
extern SettingT<GameSettingCollection> g_setting20ad710;
extern SettingT<GameSettingCollection> g_setting20aec88;
extern SettingT<GameSettingCollection> g_setting20afa80;
extern SettingT<GameSettingCollection> g_setting20afa98;
extern SettingT<GameSettingCollection> g_setting20afae0;
extern SettingT<GameSettingCollection> g_setting20afaf8;
extern SettingT<GameSettingCollection> g_setting20afb10;
extern SettingT<GameSettingCollection> g_setting20afb28;
extern SettingT<GameSettingCollection> g_setting20afb40;
extern SettingT<GameSettingCollection> g_setting20afb58;
extern SettingT<GameSettingCollection> g_setting20afb70;
extern SettingT<GameSettingCollection> g_setting20afb88;
extern SettingT<GameSettingCollection> g_setting20afba0;
extern SettingT<GameSettingCollection> g_setting20afbb8;
extern SettingT<GameSettingCollection> g_setting20afbd0;
extern SettingT<GameSettingCollection> g_setting20afbe8;
extern SettingT<GameSettingCollection> g_setting20afc00;
extern SettingT<GameSettingCollection> g_setting20afc18;
extern SettingT<GameSettingCollection> g_setting20afc30;
extern SettingT<GameSettingCollection> g_setting20afc48;
extern SettingT<GameSettingCollection> g_setting20afc60;
extern SettingT<GameSettingCollection> g_setting20afc78;
extern SettingT<GameSettingCollection> g_setting20afc90;
extern SettingT<GameSettingCollection> g_setting20afca8;
extern SettingT<GameSettingCollection> g_setting20afcc0;
extern SettingT<GameSettingCollection> g_setting20afcd8;
extern SettingT<GameSettingCollection> g_setting20afcf0;
extern SettingT<GameSettingCollection> g_setting20afd08;

// Gives the menu a title made from the name of its furniture and the action, assigns keywords to the categories, and hands the list of categories to
// the movie.
CraftingSubMenus::ConstructibleObjectMenu::ConstructibleObjectMenu(GFxMovieView* a_view, TESFurniture* a_furniture) :
    CraftingSubMenu(a_view, a_furniture, GFxValue(kText_1973ab8))
{
    char title[0x400];
    const char* const action = g_setting20afa80.data.s;
    const char* const name = a_furniture->GetFullName();
    FormatString(title, sizeof(title), kText_1817258, name, action);
    SetTitle(title);

    if (buttonText.IsArray()) {
        buttonText.SetElement(0, GFxValue(g_setting20afa98.data.s));
        craftingMenu.Invoke(kText_19739a8, nullptr, nullptr, 0);
    }
    craftingMenu.SetMember(kText_1973ad0, GFxValue(true));
    GFxValue fadeIn(true);
    craftingMenu.Invoke(kText_1973af0, nullptr, &fadeIn, 1);

    // The first number is the slot of a default object, which AddCategory looks up at run time to find the keyword; the
    // second is the category, an index into categoryNames below.
    AddCategory(0x10E, 15);
    AddCategory(0x10F, 2);
    AddCategory(0x110, 2);
    AddCategory(0x111, 8);
    AddCategory(0x112, 12);
    AddCategory(0x113, 9);
    AddCategory(0x114, 10);
    AddCategory(0x115, 10);
    AddCategory(0x116, 13);
    AddCategory(0x117, 5);
    AddCategory(0x118, 3);
    AddCategory(0x119, 11);
    AddCategory(0x11A, 6);
    AddCategory(0x11B, 0);
    AddCategory(0x16F, 28);
    AddCategory(0x170, 29);
    AddCategory(0x11D, 15);
    AddCategory(0x11E, 14);
    AddCategory(0x11F, 14);
    AddCategory(0x120, 14);
    AddCategory(0x121, 8);
    AddCategory(0x122, 12);
    AddCategory(0x123, 9);
    AddCategory(0x124, 9);
    AddCategory(0x125, 7);
    AddCategory(0x126, 13);
    AddCategory(0x127, 1);
    AddCategory(0x128, 5);
    AddCategory(0x129, 5);
    AddCategory(0x12A, 5);
    AddCategory(0x12B, 3);
    AddCategory(0x12C, 3);
    AddCategory(0x12D, 11);
    AddCategory(0x12E, 6);
    AddCategory(0x12F, 6);
    AddCategory(0x130, 6);
    AddCategory(0x131, 7);
    AddCategory(0x132, 4);
    AddCategory(0x166, 26);
    AddCategory(0x167, 27);
    AddCategory(0x168, 28);
    AddCategory(0x169, 29);
    AddCategory(0x16B, 26);
    AddCategory(0x16C, 27);
    AddCategory(0x16D, 28);
    AddCategory(0x16E, 29);
    AddCategory(0x133, 18);
    AddCategory(0x134, 19);
    AddCategory(0x135, 20);
    AddCategory(0x136, 21);
    AddCategory(0x137, 22);
    AddCategory(0x138, 23);
    AddCategory(0x139, 24);
    AddCategory(0x13A, 25);
    AddCategory(0x13D, 16);

    GFxValue categoryList;
    craftingMenu.GetMember(kText_1973b00, &categoryList);
    if (categoryList.IsObject()) {
        constexpr std::uint32_t kCategoryCount = 31;
        constexpr std::uint32_t kValuesPerCategory = 3;
        const char* const categoryNames[kCategoryCount] = {
            g_setting20afc30.data.s,
            g_setting20afc18.data.s,
            g_setting20afc00.data.s,
            g_setting20afbe8.data.s,
            g_setting20afbd0.data.s,
            g_setting20ad338.data.s,
            g_setting20afbb8.data.s,
            g_setting20afba0.data.s,
            g_setting20afb10.data.s,
            g_setting20afb58.data.s,
            g_setting20afb70.data.s,
            g_setting20afb40.data.s,
            g_setting20afb28.data.s,
            g_setting20afb88.data.s,
            g_setting20afaf8.data.s,
            g_setting20afae0.data.s,
            g_setting20afc48.data.s,
            g_setting20aec88.data.s,
            g_setting20afc60.data.s,
            g_setting20afc78.data.s,
            g_setting20afc90.data.s,
            g_setting20afca8.data.s,
            g_setting20afcc0.data.s,
            g_setting20afcd8.data.s,
            g_setting20afcf0.data.s,
            g_setting20afd08.data.s,
            kText_1973b10,
            kText_1973b30,
            kText_1973b50,
            kText_1973b70,
            g_setting20ad710.data.s,
        };

        // Three values a category: its name, a bit of its own, and a mark that starts as false.
        GFxValue values[kCategoryCount * kValuesPerCategory];
        for (std::uint32_t i = 0; i < kCategoryCount; ++i) {
            values[i * kValuesPerCategory] = GFxValue(categoryNames[i]);
            values[i * kValuesPerCategory + 1] = GFxValue(static_cast<double>(1 << i));
            values[i * kValuesPerCategory + 2] = GFxValue(false);
        }
        categoryList.Invoke(kText_196f5b8, nullptr, values, kCategoryCount * kValuesPerCategory);
    }
    PopulateEntryList();
}
