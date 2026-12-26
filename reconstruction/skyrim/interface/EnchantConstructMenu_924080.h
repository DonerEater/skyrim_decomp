// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the class layouts are declarations from CommonLibSSE-NG; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CraftingSubMenus::CraftingSubMenu, CraftingSubMenus::EnchantConstructMenu, CategoryListEntry, EnchantmentEntry, CreateEffectFunctor, BSTEventSink, TESFurnitureEvent: EXE_RTTI STANDIN; only the members the compared code uses are named; the two menus are declared again because skyrim/interface/CraftingSubMenu_917de0.h gives them no virtual functions and no members after the selections, and its movie class clashes with the one that the callback arguments need
// CraftingSubMenu::Unk_02, CraftingSubMenu::Unk_03, HasItemPreview, ProcessUserEvent, CraftingSubMenu::Unk_06, SetItemCardInfo, Accept, a_cbReg, a_control, a_itemCard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// view, furniture, itemCard, craftingMenu, selected, enabled, craftItemPreview, createEffectFunctor, sliderEnchantmentIndex, sliderMaxMagnitude, highlightIndex, currentCategory, enabledFilters, enchantmentCost, chargeAmount, exiting, sliderShown, hasHighlightedEntry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Selections, BSTSmartPointer, Category, Category::Disenchant, Category::SoulGem, Category::Item, Category::Enchantment, FilterFlag, FilterFlag::EffectArmor, CategoryListEntry::filterFlag, Selections::effects, Selections::numEnchantmentsAllowed, CreateEffectFunctor::createdEnchantment, CraftingSubMenu::unk030, BSTSmartPointer::_ptr, EnchantmentItem, TESFurniture, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EnchantConstructMenu::UpdateInterface, Inventory3DManager, Inventory3DManager::LoadInventoryItem, Inventory3DManager::UnloadInventoryItem, enableUserInput, unk161: CRASHLOGGER_PDB(59818@2026.10.24); the manager is declared again because the merged headers that have its members lack the two functions
// ItemCard, ItemCard::obj: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged unmapped/support/ItemCard_948740.h keeps its script value private and of another type
// InventoryEntryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CraftingSubMenu::Function9174d0: GUESS(low); CrashLogger lists it without a name under ConstructibleObjectMenu, but this menu calls it as well, so it is declared on their base
// EnchantConstructMenu::Function926720, a_callback, a_entry: GUESS(low)
// CraftingSubMenu::unk050, EnchantConstructMenu::unk100, Selections::unk00, Selections::unk2C, CreateEffectFunctor::unk00, CreateEffectFunctor::unk40, Inventory3DManager::unk000, EnchantConstructMenu::unk21F, CategoryListEntry::unk12: GUESS(low)
// g_inventory3DManager, g_string19739bc, g_string1973e78, g_string1973e88, g_string1973e98, g_string1973af0: GUESS(low)
// BSTArray, BSIntrusiveRefCounted, FxDelegateArgs, FxDelegateHandler, GFxMovieView, CallbackProcessor, GFxValue: from bscore/BSTArray.h, bscore/BSIntrusiveRefCounted.h, skyrim/interface/FxResponseArgs_94bb30.h, skyrim/interface/IMenu.h and skyrim/interface/GFxValue_9a8880.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSIntrusiveRefCounted.h"
#include "../../bscore/BSTArray.h"
#include "GFxValue_9a8880.h"
#include "FxResponseArgs_94bb30.h"

class BSFixedString;
class EnchantmentItem;
class InventoryEntryData;
class TESFurniture;
struct TESFurnitureEvent;

extern const char g_string19739bc[];  // external: 0x19739bc
extern const char g_string1973e78[];  // external: 0x1973e78
extern const char g_string1973e88[];  // external: 0x1973e88
extern const char g_string1973e98[];  // external: 0x1973e98
extern const char g_string1973af0[];  // external: 0x1973af0

// Receives one kind of event; only its size matters here.
template <class T>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Holds a reference to a shared object; the counting is left out because the compared code only looks at the object.
// Declared again: the merged bscore/BSTSmartPointer.h has a reference count class of its own, and this header takes the one of bscore/BSIntrusiveRefCounted.h.
template <class T>
class BSTSmartPointer
{
public:
    T* _ptr;  // 00
};

// The card that describes an item; only its script object is declared.
class ItemCard
{
public:
    GFxValue obj;  // 00
};

// Shows the model of an item in a menu.
class Inventory3DManager
{
public:
    void LoadInventoryItem(InventoryEntryData* a_entry);  // callee at 0x93ddd0
    void UnloadInventoryItem();                           // callee at 0x93e1c0

    std::uint8_t unk000[0x160];    // 000
    bool         enableUserInput;  // 160
    bool         unk161;           // 161
};
static_assert(offsetof(Inventory3DManager, enableUserInput) == 0x160, "Inventory3DManager::enableUserInput offset");
static_assert(offsetof(Inventory3DManager, unk161) == 0x161, "Inventory3DManager::unk161 offset");

extern Inventory3DManager* g_inventory3DManager;  // external: 0x32309f8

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

        void Function9174d0(InventoryEntryData* a_entry);  // callee at 0x9174d0

        GFxMovieView* view;          // 018
        TESFurniture* furniture;     // 020
        ItemCard*     itemCard;      // 028
        GFxValue*     unk030;        // 030
        GFxValue      craftingMenu;  // 038
        std::uint8_t  unk050[0xB0];  // 050
    };
    static_assert(offsetof(CraftingSubMenu, craftingMenu) == 0x38, "CraftingSubMenu::craftingMenu offset");
    static_assert(sizeof(CraftingSubMenu) == 0x100, "CraftingSubMenu size");

    // The menu of the enchanting table.
    class EnchantConstructMenu : public CraftingSubMenu
    {
    public:
        enum class FilterFlag : std::uint32_t
        {
            EffectArmor = 0x20
        };

        enum class Category : std::uint32_t
        {
            Disenchant = 0,
            SoulGem = 1,
            Item = 2,
            Enchantment = 3
        };

        // One line of the lists of this menu.
        class CategoryListEntry : public BSIntrusiveRefCounted
        {
        public:
            virtual ~CategoryListEntry();  // 00

            FilterFlag    filterFlag;  // 0C
            bool          selected;    // 10
            bool          enabled;     // 11
            std::uint16_t unk12;       // 12
        };
        static_assert(offsetof(CategoryListEntry, filterFlag) == 0x0C, "CategoryListEntry::filterFlag offset");
        static_assert(sizeof(CategoryListEntry) == 0x18, "CategoryListEntry size");

        // An enchantment.
        class EnchantmentEntry : public CategoryListEntry
        {
        };

        // What the player has chosen so far.
        struct Selections
        {
            std::uint8_t                                unk00[0x10];             // 00
            BSTArray<BSTSmartPointer<EnchantmentEntry>> effects;                 // 10
            std::uint32_t                               numEnchantmentsAllowed;  // 28
            std::uint32_t                               unk2C;                   // 2C
        };
        static_assert(sizeof(Selections) == 0x30, "Selections size");

        // Makes the enchantment from the chosen effects.
        class CreateEffectFunctor
        {
        public:
            std::uint8_t     unk00[0x38];         // 00
            EnchantmentItem* createdEnchantment;  // 38
            std::uint8_t     unk40[0x18];         // 40
        };
        static_assert(sizeof(CreateEffectFunctor) == 0x58, "CreateEffectFunctor size");

        ~EnchantConstructMenu() override;                         // 00
        void Accept(CallbackProcessor* a_cbReg) override;         // 01
        bool HasItemPreview() override;                           // 04
        bool ProcessUserEvent(BSFixedString* a_control) override;  // 05
        void SetItemCardInfo(ItemCard* a_itemCard) override;      // compared: 0x924080

        void UpdateInterface();  // callee at 0x928890

        static void Function926720(const FxDelegateArgs& a_callback);  // compared: 0x926720

        std::uint8_t        unk100[0x70];            // 100
        Selections          selected;                // 170
        InventoryEntryData* craftItemPreview;        // 1A0
        CreateEffectFunctor createEffectFunctor;     // 1A8
        std::int32_t        sliderEnchantmentIndex;  // 200
        float               sliderMaxMagnitude;      // 204
        std::uint32_t       highlightIndex;          // 208
        Category            currentCategory;         // 20C
        std::uint32_t       enabledFilters;          // 210
        float               enchantmentCost;         // 214
        float               chargeAmount;            // 218
        bool                exiting;                 // 21C
        bool                sliderShown;             // 21D
        bool                hasHighlightedEntry;     // 21E
        std::uint8_t        unk21F;                  // 21F
    };
    static_assert(offsetof(EnchantConstructMenu, selected) == 0x170, "EnchantConstructMenu::selected offset");
    static_assert(offsetof(EnchantConstructMenu, craftItemPreview) == 0x1A0, "EnchantConstructMenu::craftItemPreview offset");
    static_assert(offsetof(EnchantConstructMenu, sliderEnchantmentIndex) == 0x200, "EnchantConstructMenu::sliderEnchantmentIndex offset");
    static_assert(offsetof(EnchantConstructMenu, currentCategory) == 0x20C, "EnchantConstructMenu::currentCategory offset");
    static_assert(offsetof(EnchantConstructMenu, chargeAmount) == 0x218, "EnchantConstructMenu::chargeAmount offset");
    static_assert(sizeof(EnchantConstructMenu) == 0x220, "EnchantConstructMenu size");
}
