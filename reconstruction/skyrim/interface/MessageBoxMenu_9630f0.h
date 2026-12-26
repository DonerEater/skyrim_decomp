// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MessageBoxMenu, IMenu: EXE_RTTI STANDIN; the owner of the function is a guess from the menu it works on
// IMenu::uiMovie: CRASHLOGGER_PDB(59818@2026.10.24)
// MessageBoxData, MessageBoxData::bodyText, MessageBoxData::unk4D: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString: GUESS(low) STANDIN; the short name of the community BSStringT for ordinary text
// _data, _size, _capacity, c_str: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of BSStringT there
// BSString::Set, a_text, a_maxLength, MessageBoxMenu::Function9630f0, a_box, answer, movie, IMenu::unk08, MessageBoxData::unk00, MessageBoxData::unk20: GUESS(low)
// g_messageBoxMenu32583f8, g_emptyText1b58020, g_string197c7f8: GUESS(low)
// GFxMovieView, GPtr, FxResponseArgs, Function117a9d0, GFxValue: from skyrim/interface/GFxMovieView_91c1f0.h and skyrim/interface/FxDelegateArgs_94bb30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FxDelegateArgs_94bb30.h"
#include "GFxMovieView_91c1f0.h"

extern const char g_emptyText1b58020[];  // 0x1b58020
extern const char g_string197c7f8[];     // 0x197c7f8

// A text the engine can change. Declared again: the merged bscore/BSString.h has neither the setter nor the getter.
class BSString
{
public:
    bool Set(const char* a_text, std::uint32_t a_maxLength);  // callee at 0x10d710

    // The text, or the shared empty one when nothing is stored.
    const char* c_str() const { return _data ? _data : g_emptyText1b58020; }

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// What a message box shows. Declared again: the merged headers that have it use a text class without the setter and keep
// unk4D as a plain number. The bases are left out.
class MessageBoxData
{
public:
    std::uint8_t unk00[0x10];  // 00
    BSString     bodyText;     // 10
    std::uint8_t unk20[0x2D];  // 20
    bool         unk4D;        // 4D
};
static_assert(offsetof(MessageBoxData, bodyText) == 0x10, "MessageBoxData::bodyText offset");
static_assert(offsetof(MessageBoxData, unk4D) == 0x4D, "MessageBoxData::unk4D offset");
static_assert(sizeof(MessageBoxData) == 0x50, "MessageBoxData size");

// The base of the menus. Declared again: the movie holder of the merged headers copies without taking a reference.
class IMenu
{
public:
    virtual ~IMenu();  // 00

    std::uint64_t      unk08;    // 08
    GPtr<GFxMovieView> uiMovie;  // 10
};
static_assert(offsetof(IMenu, uiMovie) == 0x10, "IMenu::uiMovie offset");

// Declared again: the merged headers of this class do not declare the function. The menu's own members are left out.
class MessageBoxMenu : public IMenu
{
public:
    static bool Function9630f0(MessageBoxData* a_box, const char* a_text);  // compared: 0x9630f0
};

extern MessageBoxMenu* g_messageBoxMenu32583f8;  // 0x32583f8
