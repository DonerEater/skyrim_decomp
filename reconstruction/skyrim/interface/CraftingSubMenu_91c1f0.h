// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the classes and their members are declarations from CommonLibSSE-NG; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CraftingSubMenus::CraftingSubMenu, FxDelegateHandler, GRefCountImplCore, BSTEventSink: EXE_RTTI STANDIN
// view, furniture, itemCard, unk030, craftingMenu, itemList, entryList, itemInfo, bottomBarInfo, additionalDescription, menuName, buttonText, unk0F8, TESFurniture, TESFurnitureEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that header has the movie as a plain pointer, the image gives a reference back
// ItemCard, obj, infoText, unk28, ItemCard::view: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that header has a plain pointer at unk28, the image destroys a second text there
// BSString: GUESS(low) STANDIN; the short name of the community BSStringT for ordinary text
// _data, _size, _capacity, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first three are members of BSStringT there
// BSTEventSource, BSTEventSource::RemoveEventSink, a_sink, Event: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptEventSourceHolder, GetScriptEventSourceHolder: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Inventory3DManager: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// Inventory3DManager::unk034: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Inventory3DManager::Function93dba0, Inventory3DManager::unk000, g_inventory3DManager: GUESS(low); the last named as in the merged unmapped/support/Inventory3DManager_93d7b0.h
// BSTEventSource::unk00, ScriptEventSourceHolder::unk000, ScriptEventSourceHolder::furnitureEvents, BSTEventSink::Slot01: GUESS(low)
// GFxMovieView, GPtr, GFxValue: from skyrim/interface/GFxMovieView_91c1f0.h and skyrim/interface/GFxValue_9a8880.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxMovieView_91c1f0.h"
#include "GFxValue_9a8880.h"

class TESFurniture;
struct TESFurnitureEvent;

// The reference-counted head that Scaleform classes share. Declared again: the merged headers that declare this
// destructor without a body leave out the count.
class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();  // 00; callee at 0xcf3100

    std::uint32_t _refCount;  // 08
};
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

class FxDelegateHandler : public GRefCountImplCore
{
public:
    // Nothing of its own to release; written out because the image has the step.
    ~FxDelegateHandler() override {}
};
static_assert(sizeof(FxDelegateHandler) == 0x10, "FxDelegateHandler size");

// Receives the events of one kind.
template <class Event>
class BSTEventSink
{
public:
    // Nothing to release; written out because the base is polymorphic.
    virtual ~BSTEventSink() {}
    virtual void Slot01();  // 01
};

// Sends the events of one kind to its sinks. Declared again: the merged bscore/BSTEventSource.h does not declare the function that takes a sink out.
template <class Event>
class BSTEventSource
{
public:
    void RemoveEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x7b5680 for the furniture events

    std::uint8_t unk00[0x58];  // 00
};
static_assert(sizeof(BSTEventSource<TESFurnitureEvent>) == 0x58, "BSTEventSource size");

// The event sources the scripts use. Declared again: the merged bsscript/ScriptEventSourceHolder_1da8f0.h does not
// declare the removal of a sink.
class ScriptEventSourceHolder
{
public:
    std::uint8_t                      unk000[0x528];    // 000
    BSTEventSource<TESFurnitureEvent> furnitureEvents;  // 528
};
static_assert(offsetof(ScriptEventSourceHolder, furnitureEvents) == 0x528, "furnitureEvents offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // compared callee: 0x1da8f0

// Shows the model of an item in a menu. Declared again: the merged headers do not declare this function.
class Inventory3DManager
{
public:
    void Function93dba0();  // callee at 0x93dba0; presumably ends the display

    std::uint8_t  unk000[0x34];  // 000
    std::uint32_t unk034;        // 034
};
static_assert(offsetof(Inventory3DManager, unk034) == 0x34, "unk034 offset");

extern Inventory3DManager* g_inventory3DManager;  // 0x32309f8

// A text the engine can change. Declared again: the merged bscore/BSString.h has the destructor inline.
class BSString
{
public:
    ~BSString();  // callee at 0x10d6a0

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// The card that describes an item. Declared again: the merged unmapped/support/ItemCard_948740.h builds it from
// types of its own and keeps the members private.
struct ItemCard
{
    GFxValue           obj;       // 00
    BSString           infoText;  // 18
    BSString           unk28;     // 28
    GPtr<GFxMovieView> view;      // 38
};
static_assert(offsetof(ItemCard, infoText) == 0x18, "ItemCard::infoText offset");
static_assert(offsetof(ItemCard, view) == 0x38, "ItemCard::view offset");
static_assert(sizeof(ItemCard) == 0x40, "ItemCard size");

namespace CraftingSubMenus
{
    // The part that the menus of all crafting stations share. Declared again: the merged headers name none of its
    // members.
    class CraftingSubMenu : public FxDelegateHandler, public BSTEventSink<TESFurnitureEvent>
    {
    public:
        ~CraftingSubMenu() override;  // compared: 0x91c1f0

        GPtr<GFxMovieView> view;                   // 018
        TESFurniture*      furniture;              // 020
        ItemCard*          itemCard;               // 028
        GFxValue*          unk030;                 // 030
        GFxValue           craftingMenu;           // 038
        GFxValue           itemList;               // 050
        GFxValue           entryList;              // 068
        GFxValue           itemInfo;               // 080
        GFxValue           bottomBarInfo;          // 098
        GFxValue           additionalDescription;  // 0B0
        GFxValue           menuName;               // 0C8
        GFxValue           buttonText;             // 0E0
        bool               unk0F8;                 // 0F8
    };
    static_assert(offsetof(CraftingSubMenu, itemCard) == 0x28, "CraftingSubMenu::itemCard offset");
    static_assert(offsetof(CraftingSubMenu, craftingMenu) == 0x38, "CraftingSubMenu::craftingMenu offset");
    static_assert(offsetof(CraftingSubMenu, buttonText) == 0xE0, "CraftingSubMenu::buttonText offset");
    static_assert(sizeof(CraftingSubMenu) == 0x100, "CraftingSubMenu size");
}
