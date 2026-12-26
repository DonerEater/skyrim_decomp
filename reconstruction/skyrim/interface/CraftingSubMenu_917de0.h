// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 map names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the class layouts are declarations from CommonLibSSE-NG; the array positions follow skyrim_shared/forms/BGSListForm_3202f0.h; names as labelled below
// Adapted bodies: BSTArrayIterator, BSTArrayWithPositions::Begin and BSTArrayWithPositions::End, from the merged unit skyrim_shared/forms/BGSListForm_3202f0.h (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CraftingSubMenus::CraftingSubMenu, CraftingSubMenus::AlchemyMenu, CraftingSubMenus::EnchantConstructMenu, CategoryListEntry, ItemChangeEntry, EnchantmentEntry: EXE_RTTI STANDIN; only the members the compared code uses are declared; the bases of the sub menu are left out; declared again because the merged headers name no member of the sub menu
// view, itemList, entryList, ingredientEntries, selectedIndexes, MenuIngredientEntry::ingredient, MenuIngredientEntry::isSelected, MenuIngredientEntry::isNotGreyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShowInItemCard, GetName, CategoryListEntry::filterFlag, CategoryListEntry::selected, CategoryListEntry::enabled, Selections::item, Selections::soulGem, Selections::effects, Selections::numEnchantmentsAllowed, EnchantConstructMenu::selected, a_menu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuIngredientEntry, Selections, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged bscore/BSTSmartPointer.h brings a reference count of eight bytes, the entries here keep their filter flag right behind one of four
// MenuIngredientEntry::filterFlags, MenuIngredientEntry::GetFilterFlags, MenuIngredientEntry::IsSelected, MenuIngredientEntry::GetName: GUESS(low); that header lists four bytes with one filter number each, the image reads them as one value
// AlchemyMenu::Function917de0, AlchemyMenu::Function927e40, CraftingSubMenu::Function927d50, EnchantConstructMenu::Function9280e0: GUESS(low)
// CraftingSubMenu::Function91e7c0: GUESS(low); CrashLogger lists it without a name under ConstructibleObjectMenu, but the alchemy and the enchanting menu call it as well, so it is declared on their base
// BSTArrayIterator, Begin, End: SYMBOLS(tesv-2013-map); declared again because the iterator of the merged bscore/BSTArrayIterator.h has no operators
// BSTArrayWithPositions, BSTSmallArrayWithAccess, BSTArrayIterator::ptr, Iterator, GetData, operator[], T, a_item, a_other, a_index: GUESS(low) STANDIN
// BSTSmartPointer::get, BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged headers that declare GetFullName belong to the condition functions and bring their script console and reference classes
// TESForm::GetFullName: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit skyrim_shared/conditions/ConditionFunctions_337910.h
// GameSettingCollection: EXE_RTTI
// CraftingSubMenu::unk000, CraftingSubMenu::unk020, CraftingSubMenu::unk080, MenuIngredientEntry::unk0E, AlchemyMenu::unk138, CategoryListEntry::unk12, CategoryListEntry::Slot02, EnchantConstructMenu::unk100, Selections::unk2C, ~CategoryListEntry: GUESS(low)
// object, a_entries, a_array, a_name, a_requiredCount, a_playerCount, a_label, a_flag: GUESS(low)
// g_string18eecd4, g_string18a7a4c, g_string19739f8, g_string1973a08, g_string1842800, g_string196f618, g_string196f628, g_string196f660, g_string196f668: GUESS(low)
// g_setting20af060, g_setting20afee8, g_setting20aff00, g_setting20aff18, g_setting20b0128, g_setting20b0140: GUESS(low); game settings that hold a text
// BSTArray, BSTSmallArray, SettingT, InventoryEntryData, BSIntrusiveRefCounted, GFxValue, GFxMovieView: from bscore/BSTArray.h, bsmain/SettingT.h, skyrim_shared/actors/PlayerCharacter_778d80.h, bscore/BSIntrusiveRefCounted.h, skyrim/interface/GFxValue_9a8880.h and skyrim/interface/GFxMovieView_9a8880.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSIntrusiveRefCounted.h"
#include "../../bscore/BSTArray.h"
#include "../../bsmain/SettingT.h"
#include "../../skyrim_shared/actors/PlayerCharacter_778d80.h"
#include "GFxMovieView_9a8880.h"
#include "GFxValue_9a8880.h"

class GameSettingCollection;

extern const char g_string18eecd4[];  // external: 0x18eecd4
extern const char g_string18a7a4c[];  // external: 0x18a7a4c
extern const char g_string19739f8[];  // external: 0x19739f8
extern const char g_string1973a08[];  // external: 0x1973a08
extern const char g_string1842800[];  // external: 0x1842800
extern const char g_string196f618[];  // external: 0x196f618
extern const char g_string196f628[];  // external: 0x196f628
extern const char g_string196f660[];  // external: 0x196f660
extern const char g_string196f668[];  // external: 0x196f668

extern SettingT<GameSettingCollection> g_setting20af060;
extern SettingT<GameSettingCollection> g_setting20afee8;
extern SettingT<GameSettingCollection> g_setting20aff00;
extern SettingT<GameSettingCollection> g_setting20aff18;
extern SettingT<GameSettingCollection> g_setting20b0128;
extern SettingT<GameSettingCollection> g_setting20b0140;

// A form; only the getter of its name is declared.
class TESForm
{
public:
    const char* GetFullName() const;  // compared callee: 0x1e8460
};

// A form that can lie in an inventory.
class TESBoundObject : public TESForm
{
};

// Holds a reference to a shared object; the counting is left out because the compared code only looks at the object.
template <class T>
class BSTSmartPointer
{
public:
    // The object, or null.
    T* get() const { return _ptr; }

    T* _ptr;  // 00
};

// A place in an engine array.
template <class T>
class BSTArrayIterator
{
public:
    // Starts at an element.
    explicit BSTArrayIterator(T* a_item) : ptr(a_item) {}

    bool operator!=(BSTArrayIterator a_other) const { return ptr != a_other.ptr; }
    T& operator*() const { return *ptr; }

    // Moves on to the next element.
    BSTArrayIterator& operator++()
    {
        ++ptr;
        return *this;
    }

private:
    T* ptr;  // 00
};

// An engine array with the getters of its first and last place, which the merged bscore/BSTArray.h does not declare.
template <class T>
class BSTArrayWithPositions : public BSTArray<T>
{
public:
    using Iterator = BSTArrayIterator<T>;

    // The elements.
    T* GetData() { return static_cast<T*>(this->data); }

    // The element at a place that the caller has checked.
    T& operator[](std::uint32_t a_index) { return GetData()[a_index]; }

    // The first element, or null when the array is empty.
    Iterator Begin()
    {
        if (this->size == 0) {
            return Iterator(nullptr);
        }
        return Iterator(GetData());
    }

    // The place after the last element, or null when the array is empty.
    Iterator End() { return Iterator(this->size == 0 ? nullptr : GetData() + this->size); }
};

// A small engine array with the access to its elements, which the merged bscore/BSTArray.h does not declare.
template <class T>
class BSTSmallArrayWithAccess : public BSTSmallArray<T>
{
public:
    // The element at a place that the caller has checked.
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(this->GetData())[a_index]; }
};

namespace CraftingSubMenus
{
    // The part that the menus of all crafting stations share.
    class CraftingSubMenu
    {
    public:
        // Appends one required part to a script array.
        void Function91e7c0(GFxValue& a_array, const char* a_name, std::uint32_t a_requiredCount, std::uint32_t a_playerCount);  // compared: 0x91e7c0
        void Function927d50(const char* a_label, const GFxValue& a_array, bool a_flag);                                          // callee at 0x927d50

        std::uint8_t  unk000[0x18];  // 000
        GFxMovieView* view;          // 018
        std::uint8_t  unk020[0x30];  // 020
        GFxValue      itemList;      // 050
        GFxValue      entryList;     // 068
        std::uint8_t  unk080[0x80];  // 080
    };
    static_assert(offsetof(CraftingSubMenu, view) == 0x18, "CraftingSubMenu::view offset");
    static_assert(offsetof(CraftingSubMenu, itemList) == 0x50, "CraftingSubMenu::itemList offset");
    static_assert(offsetof(CraftingSubMenu, entryList) == 0x68, "CraftingSubMenu::entryList offset");
    static_assert(sizeof(CraftingSubMenu) == 0x100, "CraftingSubMenu size");

    // Appends an object with a name and two counts to a_array, if the menu has a movie and a_array is an array.
    inline void CraftingSubMenu::Function91e7c0(GFxValue& a_array, const char* a_name, std::uint32_t a_requiredCount, std::uint32_t a_playerCount)
    {
        if (view && a_array.IsArray()) {
            GFxValue object;
            view->CreateObject(&object);
            object.SetMember(g_string18a7a4c, GFxValue(a_name));
            object.SetMember(g_string19739f8, GFxValue(static_cast<double>(a_requiredCount)));
            object.SetMember(g_string1973a08, GFxValue(static_cast<double>(a_playerCount)));
            a_array.PushBack(object);
        }
    }

    // The menu of the alchemy lab.
    class AlchemyMenu : public CraftingSubMenu
    {
    public:
        // One ingredient of the list.
        class MenuIngredientEntry
        {
        public:
            // The name of the ingredient.
            const char* GetName() const
            {
                const TESBoundObject* const object = ingredient->object;
                return object->GetFullName();
            }

            // The filters that show the ingredient.
            std::uint32_t GetFilterFlags() const { return filterFlags; }
            // Whether the player has chosen the ingredient.
            bool IsSelected() const { return isSelected; }

            InventoryEntryData* ingredient;   // 00
            std::uint32_t       filterFlags;  // 08
            bool                isSelected;   // 0C
            bool                isNotGreyed;  // 0D
            std::uint16_t       unk0E;        // 0E
        };
        static_assert(offsetof(MenuIngredientEntry, isSelected) == 0x0C, "MenuIngredientEntry::isSelected offset");
        static_assert(sizeof(MenuIngredientEntry) == 0x10, "MenuIngredientEntry size");

        // Fills the script list of the menu with the given ingredients.
        void Function917de0(BSTArrayWithPositions<MenuIngredientEntry>& a_entries);  // compared: 0x917de0
        // Lists the chosen ingredients as required parts.
        void Function927e40();  // compared: 0x927e40

        BSTArrayWithPositions<MenuIngredientEntry> ingredientEntries;  // 100
        BSTSmallArrayWithAccess<std::uint32_t>     selectedIndexes;    // 118
        std::uint8_t                               unk138[0x68];       // 138
    };
    static_assert(offsetof(AlchemyMenu, ingredientEntries) == 0x100, "AlchemyMenu::ingredientEntries offset");
    static_assert(offsetof(AlchemyMenu, selectedIndexes) == 0x118, "AlchemyMenu::selectedIndexes offset");
    static_assert(sizeof(AlchemyMenu) == 0x1A0, "AlchemyMenu size");

    // The menu of the enchanting table.
    class EnchantConstructMenu : public CraftingSubMenu
    {
    public:
        // One line of the lists of this menu.
        class CategoryListEntry : public BSIntrusiveRefCounted
        {
        public:
            virtual ~CategoryListEntry();                                       // 00
            virtual void        ShowInItemCard(EnchantConstructMenu* a_menu);  // 01
            virtual void        Slot02();                                      // 02
            virtual const char* GetName();                                     // 03

            std::uint32_t filterFlag;  // 0C
            bool          selected;    // 10
            bool          enabled;     // 11
            std::uint16_t unk12;       // 12
        };
        static_assert(offsetof(CategoryListEntry, filterFlag) == 0x0C, "CategoryListEntry::filterFlag offset");
        static_assert(sizeof(CategoryListEntry) == 0x18, "CategoryListEntry size");

        // An item or a soul gem.
        class ItemChangeEntry : public CategoryListEntry
        {
        };

        // An enchantment.
        class EnchantmentEntry : public CategoryListEntry
        {
        };

        // What the player has chosen so far.
        struct Selections
        {
            BSTSmartPointer<ItemChangeEntry>                         item;                    // 00
            BSTSmartPointer<ItemChangeEntry>                         soulGem;                 // 08
            BSTArrayWithPositions<BSTSmartPointer<EnchantmentEntry>> effects;                 // 10
            std::uint32_t                                            numEnchantmentsAllowed;  // 28
            std::uint32_t                                            unk2C;                   // 2C
        };
        static_assert(offsetof(Selections, numEnchantmentsAllowed) == 0x28, "Selections::numEnchantmentsAllowed offset");
        static_assert(sizeof(Selections) == 0x30, "Selections size");

        // Lists the chosen item, enchantments and soul gem as required parts.
        void Function9280e0();  // compared: 0x9280e0

        std::uint8_t unk100[0x70];  // 100
        Selections   selected;      // 170
    };
    static_assert(offsetof(EnchantConstructMenu, selected) == 0x170, "EnchantConstructMenu::selected offset");
}
