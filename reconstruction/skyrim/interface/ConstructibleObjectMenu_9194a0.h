// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations; declarations of bsscaleform/GFxValue.h, bsinput/Owner1c8530.h, bscore/BSTArray_73c7e0.h, bsmain/SettingT.h and unmapped/support/Function_293160.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FxDelegateHandler, BSTEventSink, TESFurnitureEvent, CraftingSubMenus::CraftingSubMenu, CraftingSubMenus::ConstructibleObjectMenu, TESForm, TESFurniture: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out
// CraftingSubMenu::view, CraftingSubMenu::furniture, CraftingSubMenu::itemCard, CraftingSubMenu::bottomBar, CraftingSubMenu::craftingMenu, CraftingSubMenu::itemList, CraftingSubMenu::entryList, CraftingSubMenu::itemInfo, CraftingSubMenu::bottomBarInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// CraftingSubMenu::additionalDescription, CraftingSubMenu::menuName, CraftingSubMenu::buttonText, CraftingSubMenu::unk0F8, GFxMovieView, ItemCard, BottomBar, GameSettingCollection: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::GetFullName: CRASHLOGGER_PDB(59818@2026.10.24)
// formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CategoryMap, CategoryMap::unk00, CategoryMap::table, CategoryMap::Insert: GUESS(low) STANDIN
// FxDelegateHandler::unk08, TESForm::unk00, TESForm::unk18, CraftingSubMenu::SetTitle, FormatString, g_sentinel207b65c: GUESS(low)
// ConstructibleObjectMenu::unk150, ConstructibleObjectMenu::unk158: GUESS(low); named by offset
// ConstructibleObjectMenu::unk100, ConstructibleObjectMenu::categories, ConstructibleObjectMenu::unk148, ConstructibleObjectMenu::AddCategory, ConstructibleObjectMenu::PopulateEntryList: GUESS(low)
// a_key, a_value, a_view, a_furniture, a_menuName, a_title, a_defaultObject, a_category, a_buffer, a_index, a_size, a_format, category, i, keyword, manager, replaced: GUESS(low)
// Function1c8530, GetObject, objectInit, objects, Owner1c8530: from bsinput/Owner1c8530.h, labelled there
// GFxValue, GetMember, Invoke, IsArray, IsObject, SetElement, SetMember: from bsscaleform/GFxValue.h, labelled there
// Function293160, Function_293160, Entry293160, capacity, freeCount, lastFree, sentinel, entries: from unmapped/support/Function_293160.h, labelled there
// SettingT, data, s: from bsmain/SettingT.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_73c7e0.h"
#include "bsinput/Owner1c8530.h"
#include "bsscaleform/GFxValue.h"
#include "unmapped/support/Function_293160.h"

class BottomBar;
class GFxMovieView;
class ItemCard;
struct TESFurnitureEvent;

template <class>
class BSTEventSink;

// Any form of the game data; only the number and the name are used here.
class TESForm
{
public:
    const char* GetFullName() const;  // callee at 0x1e8460

    std::uint8_t unk00[0x14];  // 00
    std::uint32_t formID;      // 14
    std::uint8_t unk18[0x8];   // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Gives the default object at a place of the table, or nothing when its place is not marked as set.
// The compared constructor 0x9194a0 calls it through AddCategory.
inline TESForm* Owner1c8530::GetObject(std::uint32_t a_index)
{
    const Owner1c8530* const manager = Function1c8530();
    return manager->objectInit[a_index] ? manager->objects[a_index] : nullptr;
}

// Guess from its name: the piece of furniture a crafting menu belongs to.
class TESFurniture : public TESForm
{
};

// Prints into a buffer of the given size.
int FormatString(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

// Marks the end of a chain of entries.
extern Function_293160::Entry293160 g_sentinel207b65c[];

// Starts without any storage. The compared constructor 0x9194a0 makes its category map with it.
inline Function_293160::Function_293160()
{
    capacity = 0;
    freeCount = 0;
    lastFree = 0;
    sentinel = g_sentinel207b65c;
    entries = nullptr;
}

// Keeps the category of each keyword, keyed by the keyword's form number.
class CategoryMap
{
public:
    // Stores a value under a key. What the table says about an older value is not handed on.
    bool Insert(const std::uint32_t& a_key, const std::uint32_t& a_value)
    {
        bool replaced;
        return table.Function293160(a_key, a_value, &replaced);
    }

    std::uint64_t unk00;  // 00
    Function_293160 table;  // 08
};
static_assert(sizeof(CategoryMap) == 0x30, "CategoryMap size");

// Guess from its name: takes the calls of a menu's movie.
class FxDelegateHandler
{
public:
    virtual ~FxDelegateHandler();  // declared only

    std::uint8_t unk08[0x8];  // 08
};

// Guess from the event's name: is told about the use of a piece of furniture.
template <>
class BSTEventSink<TESFurnitureEvent>
{
public:
    virtual ~BSTEventSink();  // declared only
};

namespace CraftingSubMenus
{
    // Guess from its name: the base class of the crafting menus.
    class CraftingSubMenu : public FxDelegateHandler, public BSTEventSink<TESFurnitureEvent>
    {
    public:
        CraftingSubMenu(GFxMovieView* a_view, TESFurniture* a_furniture, const GFxValue& a_menuName);  // callee at 0x91abb0
        virtual ~CraftingSubMenu();                                                                 // callee at 0x91c1f0

        void SetTitle(const char* a_title);  // callee at 0x9264c0

        GFxMovieView* view;              // 018
        TESFurniture* furniture;         // 020
        ItemCard* itemCard;              // 028
        BottomBar* bottomBar;            // 030
        GFxValue craftingMenu;           // 038
        GFxValue itemList;               // 050
        GFxValue entryList;              // 068
        GFxValue itemInfo;               // 080
        GFxValue bottomBarInfo;          // 098
        GFxValue additionalDescription;  // 0B0
        GFxValue menuName;               // 0C8
        GFxValue buttonText;             // 0E0
        bool unk0F8;                     // 0F8
    };
    static_assert(sizeof(CraftingSubMenu) == 0x100, "CraftingSubMenu size");

    // Guess from its name: the menu in which things are made. The merged ConstructibleObjectMenu_91d220.h
    // declares this class for its destructor, on an array type without a constructor, so the constructor needs this fuller one.
    class ConstructibleObjectMenu : public CraftingSubMenu
    {
    public:
        ConstructibleObjectMenu(GFxMovieView* a_view, TESFurniture* a_furniture);
        virtual ~ConstructibleObjectMenu();  // declared only

        // Puts everything that has a certain keyword into a category; the keyword is named by its place among the default objects.
        void AddCategory(std::uint32_t a_defaultObject, std::int32_t a_category)
        {
            if (const TESForm* const keyword = Owner1c8530::Function1c8530()->GetObject(a_defaultObject)) {
                const std::uint32_t category = static_cast<std::uint32_t>(a_category);
                const std::uint32_t formID = keyword->formID;
                categories.Insert(formID, category);
            }
        }

        void PopulateEntryList();  // callee at 0x924540

        BSTArray<void*> unk100;     // 100
        CategoryMap categories;     // 118
        std::uint32_t unk148 = 0;   // 148
        void* unk150 = nullptr;     // 150
        void* unk158 = nullptr;     // 158
    };
    static_assert(sizeof(ConstructibleObjectMenu) == 0x160, "ConstructibleObjectMenu size");
}
