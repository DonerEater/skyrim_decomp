// Source exposure: mixed (the pinned image listing and RTTI; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MarketplaceMenu, MarketplaceMenu::InputHandler: STANDIN EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); the installed table names the class and its bases
// MenuEventHandler, BSIntrusiveRefCounted, _refCount, registered, unk0D: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIntrusiveRefCounted::BSIntrusiveRefCounted, menu, unk18, entries, a_menu: GUESS(low); entries as in the merged unmapped/support/MarketplaceMenu_582370.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

struct BSIntrusiveRefCounted
{
    // Starts without a reference.
    BSIntrusiveRefCounted() : _refCount(0) {}

    std::uint32_t _refCount;  // 00
};

// Reduced to its destructor and flags. The merged CursorMenu_92a280.h has the two flags as one unknown word.
class MenuEventHandler : public BSIntrusiveRefCounted
{
public:
    virtual ~MenuEventHandler();  // 00

    bool registered;  // 0C
    bool unk0D;       // 0D
};
static_assert(sizeof(MenuEventHandler) == 0x10, "MenuEventHandler size");

// The merged MarketplaceMenu_582370.h has the handler without its real bases and without this constructor; the merged MarketplaceMenu_582510.h has the menu but not the handler.
class MarketplaceMenu
{
public:
    class InputHandler : public MenuEventHandler
    {
    public:
        InputHandler(MarketplaceMenu* a_menu);  // compared: 0x580ad0
        ~InputHandler() override;               // 00

        MarketplaceMenu*           menu;     // 10
        std::uint64_t              unk18;    // 18
        std::vector<std::uint32_t> entries;  // 20
    };
};
static_assert(offsetof(MarketplaceMenu::InputHandler, menu) == 0x10, "InputHandler::menu offset");
static_assert(offsetof(MarketplaceMenu::InputHandler, entries) == 0x20, "InputHandler::entries offset");
static_assert(sizeof(MarketplaceMenu::InputHandler) == 0x38, "InputHandler size");
