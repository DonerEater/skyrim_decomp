// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 map names; the executable's run-time type information; sibling source fo4-private and sibling sources through bsmain/SettingT.h; the pinned image listing).
// Code origin: written from the pinned image listing; the class layouts are declarations from CommonLibSSE-NG; the menu stand-ins and the array positions follow skyrim/interface/CraftingSubMenu_917de0.h, SmithingMenu_917ba0.h and EnchantConstructMenu_924080.h of pull request 4634 at 25741b858b (same contributor, MIT); names as labelled below
// Adapted bodies: BSTArrayIterator, BSTArrayWithPositions::Begin and BSTArrayWithPositions::End, from the merged unit skyrim_shared/forms/BGSListForm_3202f0.h (MIT), through skyrim/interface/CraftingSubMenu_917de0.h of pull request 4634 at 25741b858b (same contributor, MIT); TESForm::GetFormID, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/T/TESForm.h:288 (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CraftingSubMenus::CraftingSubMenu, CraftingSubMenus::SmithingMenu, CraftingSubMenus::ConstructibleObjectMenu: EXE_RTTI STANDIN; only the members the compared code uses are named; declared again because the merged headers of the menus give the sub menu neither its other virtual functions nor its script values
// CraftingSubMenu::Unk_02, CraftingSubMenu::Unk_03, HasItemPreview, ProcessUserEvent, CraftingSubMenu::Unk_06, SetItemCardInfo, SmithingMenu::Unk_02, a_control, a_itemCard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// view, furniture, itemCard, CraftingSubMenu::unk030, craftingMenu, itemList, entryList, SmithingMenu::unk100, SmithingMenu::unk118, SmithingMenu::smithingType, SmithingMenu::unk15C, SmithingMenu::unk160, InventoryEntryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that header types smithingType as a form type and has a hash map from unk118 to 0x148, here split into its first word and the table
// ItemCard, TESFurniture, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFurnitureEvent: EXE_RTTI
// ItemEntry, ItemEntry::constructibleObject, ItemEntry::filterFlag: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConstructibleObjectMenu::Function918c30, SmithingMenu::Function9217e0, a_entries, a_flag: GUESS(low); the owner of the first follows from its entry type
// CraftingSubMenu::unk080, ItemEntry::unk0C, SmithingMenu::unk148: GUESS(low)
// TESForm, BGSConstructibleObject, TESDataHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged skyrim_shared/forms/BGSConstructibleObject_25e3b0.h derives the recipe from no form and keeps the created item without a type, and no merged header of the data handler has the array positions together with a typed form
// TESForm::~TESForm, formID, formType, GetFormID, createdItem, TESDataHandler::formArrays: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSConstructibleObject::CanBeCreatedOnWorkbench, a_bench, a_checkConditions: SIBLING(fo4-private@1b765c70, author-permission); the name the merged unit skyrim_shared/forms/BGSConstructibleObject_25e3b0.h uses for 0x25e3b0
// BGSConstructibleObject::Function25e420, AsConstructibleObject, TESForm::unk08, TESForm::unk18, TESForm::unk1B, BGSConstructibleObject::unk20, BGSConstructibleObject::unk48, TESDataHandler::unk000: GUESS(low)
// RecipeMap918300, RecipeMap918300::Function918300, RecipeMap918300::unk00, a_key, a_value, a_replaced, SmithingMenu::recipeTable: STANDIN GUESS(low); the merged unmapped/support/Function_918300.h keeps the values of this table as plain numbers, here they are recipes
// BSTArrayIterator, Begin, End: SYMBOLS(tesv-2013-map); declared again because the iterator of the merged bscore/BSTArrayIterator.h has no operators
// BSTArrayWithPositions, BSTArrayIterator::ptr, Iterator, GetData, operator[], T, a_item, a_other, a_index: GUESS(low) STANDIN
// GameSettingCollection: EXE_RTTI
// g_setting20ad698, g_setting20afea0: GUESS(low); game settings that hold a text
// g_dataHandler219ded8: GUESS(low); the name most merged units use
// kConstructibleObjectFormType, kWeaponFormType, kFormTypeCount: GUESS(low); the first two values are those of the community form types
// g_string1842800, g_string196f5b8, g_string196f668, g_string1971b58, g_string1973b00, g_string1973c98, g_string1973ea8: GUESS(low)
// BSTArray, BSTEventSink, SettingT, FxDelegateHandler, CallbackProcessor, GFxMovieView, GFxValue: from bscore/BSTArray.h, bscore/BSTEventSink.h, bsmain/SettingT.h, skyrim/interface/IMenu.h and skyrim/interface/GFxValue_918c30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../bscore/BSTEventSink.h"
#include "../../bsmain/SettingT.h"
#include "GFxValue_918c30.h"
#include "IMenu.h"

class BGSConstructibleObject;
class BSFixedString;
class GameSettingCollection;
class InventoryEntryData;
class ItemCard;
class TESFurniture;
struct TESFurnitureEvent;

extern const char g_string1842800[];  // external: 0x1842800
extern const char g_string196f5b8[];  // external: 0x196f5b8
extern const char g_string196f668[];  // external: 0x196f668
extern const char g_string1971b58[];  // external: 0x1971b58
extern const char g_string1973b00[];  // external: 0x1973b00
extern const char g_string1973c98[];  // external: 0x1973c98
extern const char g_string1973ea8[];  // external: 0x1973ea8

extern SettingT<GameSettingCollection> g_setting20ad698;  // external: 0x20ad698
extern SettingT<GameSettingCollection> g_setting20afea0;  // external: 0x20afea0

// The form types of recipes and of weapons.
constexpr std::uint8_t  kConstructibleObjectFormType = 0x31;
constexpr std::uint32_t kWeaponFormType = 0x29;
// The number of form types that the data handler lists.
constexpr std::size_t kFormTypeCount = 0x8A;

// A form; only its number and its type are named.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    // The number of the form.
    std::uint32_t GetFormID() const { return formID; }
    // This form as a recipe, or null when it is another kind of form.
    BGSConstructibleObject* AsConstructibleObject();

    std::uint8_t  unk08[0xC];  // 08
    std::uint32_t formID;      // 14
    std::uint16_t unk18;       // 18
    std::uint8_t  formType;    // 1A
    std::uint8_t  unk1B[0x5];  // 1B
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A recipe; only the created item is named.
class BGSConstructibleObject : public TESForm
{
public:
    bool CanBeCreatedOnWorkbench(TESFurniture* a_bench, bool a_checkConditions) const;  // compared callee: 0x25e3b0
    bool Function25e420() const;                                                         // callee at 0x25e420

    std::uint8_t unk20[0x20];  // 20
    TESForm*     createdItem;  // 40
    std::uint8_t unk48[0x10];  // 48
};
static_assert(offsetof(BGSConstructibleObject, createdItem) == 0x40, "BGSConstructibleObject::createdItem offset");
static_assert(sizeof(BGSConstructibleObject) == 0x58, "BGSConstructibleObject size");

// Checks the form type before the cast.
inline BGSConstructibleObject* TESForm::AsConstructibleObject()
{
    return formType == kConstructibleObjectFormType ? static_cast<BGSConstructibleObject*>(this) : nullptr;
}

// A place in an engine array.
template <class T>
class BSTArrayIterator
{
public:
    // Starts at an element.
    explicit BSTArrayIterator(T* a_item) : ptr(a_item) {}

    // Whether two places differ.
    bool operator!=(BSTArrayIterator a_other) const { return ptr != a_other.ptr; }
    // The element at this place.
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

// An engine array with the access to its elements, which the merged bscore/BSTArray.h does not declare.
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

// The loaded game data: one array of forms for every form type.
class TESDataHandler
{
public:
    std::uint8_t                    unk000[0x10];                // 000
    BSTArrayWithPositions<TESForm*> formArrays[kFormTypeCount];  // 010
};
static_assert(offsetof(TESDataHandler, formArrays) + kConstructibleObjectFormType * sizeof(BSTArrayWithPositions<TESForm*>) == 0x4A8, "the place of the recipes");

extern TESDataHandler* g_dataHandler219ded8;  // external: 0x219ded8

// Finds a recipe by the number of the item it makes; only the function that adds or replaces an entry is declared.
class RecipeMap918300
{
public:
    bool Function918300(const std::uint32_t& a_key, BGSConstructibleObject* const& a_value, bool* a_replaced);  // compared callee: 0x918300

    std::uint8_t unk00[0x28];  // 00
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
    static_assert(offsetof(CraftingSubMenu, furniture) == 0x20, "CraftingSubMenu::furniture offset");
    static_assert(offsetof(CraftingSubMenu, craftingMenu) == 0x38, "CraftingSubMenu::craftingMenu offset");
    static_assert(offsetof(CraftingSubMenu, entryList) == 0x68, "CraftingSubMenu::entryList offset");
    static_assert(sizeof(CraftingSubMenu) == 0x100, "CraftingSubMenu size");

    // The menu of the forge and the other stations that make items.
    class ConstructibleObjectMenu : public CraftingSubMenu
    {
    public:
        // One recipe of the list.
        struct ItemEntry
        {
            BGSConstructibleObject* constructibleObject;  // 00
            std::uint32_t           filterFlag;           // 08
            std::uint32_t           unk0C;                // 0C
        };
        static_assert(sizeof(ItemEntry) == 0x10, "ItemEntry size");

        void Function918c30(BSTArrayWithPositions<ItemEntry>& a_entries, bool a_flag);  // compared: 0x918c30
    };

    // The menu of the grindstone and the workbench.
    class SmithingMenu : public CraftingSubMenu
    {
    public:
        void Unk_02() override;  // compared: 0x923970

        void Function9217e0();  // callee at 0x9217e0

        std::uint8_t        unk100[0x18];  // 100
        std::uint64_t       unk118;        // 118
        RecipeMap918300     recipeTable;   // 120
        std::uint8_t        unk148[0x10];  // 148
        std::uint32_t       smithingType;  // 158
        std::uint32_t       unk15C;        // 15C
        InventoryEntryData* unk160;        // 160
    };
    static_assert(offsetof(SmithingMenu, recipeTable) == 0x120, "SmithingMenu::recipeTable offset");
    static_assert(offsetof(SmithingMenu, smithingType) == 0x158, "SmithingMenu::smithingType offset");
    static_assert(sizeof(SmithingMenu) == 0x168, "SmithingMenu size");
}
