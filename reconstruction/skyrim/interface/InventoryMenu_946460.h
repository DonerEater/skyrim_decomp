// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the menu stand-ins follow the merged units skyrim/interface/BarterMenu_904bb0.h and GiftMenu_930f20.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: InventoryMenu::operator delete, after BarterMenu::operator delete in the merged unit skyrim/interface/BarterMenu_904bb0.h
// IMenu, InventoryMenu: EXE_RTTI STANDIN; only the members the compared code uses are declared
// InventoryMenu::root, itemList, itemCard, bottomBar, InventoryMenu::unk60, InventoryMenu::unk78: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community header places them at the same offsets
// UIBlurManager, UIBlurManager::DecrementBlurCount, SendHUDMessage, SendHUDMessage::PopHUDMode, ControlMap, ControlMap::PopInputContext: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; names of the callees
// UserEvents, INPUT_CONTEXT_ID, kMenuMode, kItemMenu, kInventory, a_context: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the input contexts the destructor leaves are declared
// Manager676030, Manager676030::Function197870: GUESS(low) STANDIN; the type the merged unit skyrim_shared/actors/Character_676030.h gives this global
// InventoryMenu::~InventoryMenu, operator delete, a_ptr, a_modeName, IMenu::unk08, g_global3230018, g_controlMap31a5690, g_219e5e8, kModeName196f478: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bsscaleform/GFxValue.h"
#include "bsscaleform/GMemoryHeap.h"

struct BottomBar;
struct ItemCard;
struct ItemList;

namespace SendHUDMessage
{
    void PopHUDMode(const char* a_modeName);  // callee at 0x9350a0
}

class UIBlurManager
{
public:
    void DecrementBlurCount();  // callee at 0x98caa0
};

struct UserEvents
{
    enum INPUT_CONTEXT_ID : std::uint32_t
    {
        kMenuMode = 1,
        kItemMenu = 3,
        kInventory = 4
    };
};

class ControlMap
{
public:
    bool PopInputContext(std::uint32_t a_context);  // callee at 0xcef980
};

class Manager676030
{
public:
    void Function197870(bool);  // callee at 0x197870; its purpose and what the flag means are unknown
};

extern const char kModeName196f478[];  // constant text in the image, not copied here
extern UIBlurManager* g_global3230018;
extern ControlMap*    g_controlMap31a5690;
extern Manager676030* g_219e5e8;

class IMenu
{
public:
    virtual ~IMenu();  // callee at 0x116ed80

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class InventoryMenu : public IMenu
{
public:
    ~InventoryMenu() override;

    // Gives the menu's memory back to the heap Scaleform classes come from.
    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    GFxValue        root;         // 30
    ItemList*       itemList;     // 48
    ItemCard*       itemCard;     // 50
    BottomBar*      bottomBar;    // 58
    BSTArray<void*> unk60;        // 60
    std::uint8_t    unk78[0x10];  // 78
};
static_assert(offsetof(InventoryMenu, root) == 0x30, "InventoryMenu::root offset");
static_assert(offsetof(InventoryMenu, unk60) == 0x60, "InventoryMenu::unk60 offset");
static_assert(sizeof(InventoryMenu) == 0x88, "InventoryMenu size");
