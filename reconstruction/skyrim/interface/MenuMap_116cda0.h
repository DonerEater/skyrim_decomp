// Source exposure: mixed (the pinned image listing; through the included headers: CrashLogger PDB names, community declarations, the contributor-owned pack, locations in the FO4 sibling, reported by the origin check and not opened while drafting).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuMap_116cda0, GetAt: GUESS(low) STANDIN; the MenuMap and its GetAt of MenuManager_1169530.h
// MenuEntry116cda0: GUESS(low) STANDIN
// menu, create: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the UIMenuEntry in MenuManager_1169530.h
// IMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Node116cda0, unk00, unk10, unk20: GUESS(low) STANDIN
// capacity, sentinel, entries, key, value, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names the included BSTScatterTable_14ca030.h gives to the same fields
// a_key, a_value, hash, found, entry: GUESS(low)
// BSFixedString, GPtr, GRefCountImpl, CRC32Calculator: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bsscript/BSTScatterTable_14ca030.h"
#include "../../thirdparty/scaleform/GPtr.h"
#include "../../thirdparty/scaleform/GRefCountImpl.h"

class IMenu;

// A registered menu: the open instance, if there is one, and the function that makes it.
// RULE-EXCEPTION: R1, the UIMenuEntry of MenuManager_1169530.h cannot be assigned: the counted pointer it is declared with has no assignment.
struct MenuEntry116cda0
{
    GPtr<GRefCountImpl> menu;  // 00, an IMenu
    IMenu* (*create)();        // 08
};
static_assert(sizeof(MenuEntry116cda0) == 0x10, "MenuEntry116cda0 size");

// One place in the table: the name, the menu and the next place of the chain.
struct Node116cda0
{
    BSFixedString    key;    // 00
    MenuEntry116cda0 value;  // 08
    Node116cda0*     next;   // 18, null in an unused place
};
static_assert(sizeof(Node116cda0) == 0x20, "the size the lookup scales by");

// The registered menus by name.
// RULE-EXCEPTION: R1, the MenuMap of MenuManager_1169530.h does not declare the fields of its table.
class MenuMap_116cda0
{
public:
    // Looks a_key up and copies its menu to a_value; tells whether the name was found.
    bool GetAt(const BSFixedString& a_key, MenuEntry116cda0& a_value) const;  // compared: 0x116cda0

    std::uint8_t  unk00[0xC];  // 00
    std::uint32_t capacity;    // 0C
    std::uint64_t unk10;       // 10
    Node116cda0*  sentinel;    // 18
    std::uint64_t unk20;       // 20
    Node116cda0*  entries;     // 28
};
static_assert(offsetof(MenuMap_116cda0, capacity) == 0xC, "capacity offset");
static_assert(offsetof(MenuMap_116cda0, entries) == 0x28, "entries offset");
static_assert(sizeof(MenuMap_116cda0) == 0x30, "MenuMap_116cda0 size");
