// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the ContentMenu stand-in follows skyrim/interface/ContentMenu_5741b0.h of pull request 4634 at 25741b858b (same contributor, MIT); the online services follow unmapped/support/Document_572020.h (CC0-1.0); names as labelled below
// Adapted bodies: none; only declarations were taken from those units
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContentMenu: EXE_RTTI STANDIN; declared again because the merged skyrim/interface/ContentMenu_91f70.h has only the constructor and the destructor
// ContentMenu::Function573e80, ContentMenu::unk98, ContentMenu::unkFA, g_contentMenu32049b8: GUESS(low); the owner is a guess: the constructor at 0x56fac0 sets members at offsets that the users of this pointer read, among them the script value at 0x68
// ContentMenu::Function572d50, ContentMenu::unk08, ContentMenu::unk50, ContentMenu::unk68, ContentMenu::unk80, a_content, a_kind, a_text: GUESS(low); the owner follows from the one caller, which passes the global menu object
// BNETRequester: EXE_RTTI STANDIN; declared again because the merged unmapped/support/BNETRequester_5f8e60.h lacks these functions and replaces the global operator new
// BNETRequester::Function5f6550, a_contentId, a_definition: GUESS(low)
// PlatformInterface573e80, PlatformPart573e80, Platform573e80, Platform573e80::Function1253a80, BNETRequester::Function5f3ee0, LinkRequest573e80, a_callback, a_request, a_owner, kLinkAccount: GUESS(low) STANDIN; shaped like the stand-ins of the merged unmapped/support/Document_572020.h, which declare neither of the two functions
// BNETRequester::instance_32049c0: GUESS(low); the name the merged unmapped/support/BNETRequester_5f8e60.h uses
// g_string18eee28, g_string18eee40: GUESS(low)
// GFxValue: from skyrim/interface/GFxValue_918c30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "GFxValue_918c30.h"

extern const char g_string18eee28[];  // external: 0x18eee28
extern const char g_string18eee40[];  // external: 0x18eee40

class PlatformInterface573e80
{
public:
    virtual ~PlatformInterface573e80();  // 00
};

class PlatformPart573e80
{
};

// The online services. It has two bases, so a pointer to one of its functions also carries an offset.
class Platform573e80 : public PlatformInterface573e80, public PlatformPart573e80
{
public:
    std::size_t Function1253a80(std::function<void()> a_callback);  // compared callee: 0x1253a80
};

using LinkRequest573e80 = std::size_t (Platform573e80::*)(std::function<void()> a_callback);

// Sends requests to the online service; only the functions called here are declared.
class BNETRequester
{
public:
    std::int64_t Function5f6550(std::uint32_t a_kind, const char* a_contentId, const char* a_definition, const char* a_text);  // callee at 0x5f6550
    std::int64_t Function5f3ee0(std::uint32_t a_kind, LinkRequest573e80 a_request, void* a_owner);  // compared callee: 0x5f3ee0

    static BNETRequester* instance_32049c0;  // external: 0x32049c0
};

// The kind of the request that 0x573e80 sends; what it asks for is a guess.
constexpr std::uint32_t kLinkAccount = 0x68;

// The menu that shows downloadable content; only the members the compared code uses are named.
class ContentMenu
{
public:
    virtual ~ContentMenu();  // 00

    bool Function572d50(const GFxValue& a_content, std::uint32_t a_kind, const char* a_text);  // compared: 0x572d50
    static void Function573e80(void*);  // compared: 0x573e80

    std::uint8_t unk08[0x48];  // 08
    GFxValue     unk50;        // 50
    GFxValue     unk68;        // 68
    GFxValue     unk80;        // 80
    std::uint8_t unk98[0x62];  // 98
    bool         unkFA;        // FA
};
static_assert(offsetof(ContentMenu, unk50) == 0x50, "ContentMenu::unk50 offset");
static_assert(offsetof(ContentMenu, unk80) == 0x80, "ContentMenu::unk80 offset");
static_assert(offsetof(ContentMenu, unkFA) == 0xFA, "ContentMenu::unkFA offset");

extern ContentMenu* g_contentMenu32049b8;  // external: 0x32049b8; the menu that waits for the answer of the system utility
