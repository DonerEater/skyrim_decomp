// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through the included AutoMemContext.h; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; BSWin32SystemUtility and Function57d680 follow skyrim/interface/ContentMenu_573e80.h and .cpp of pull request 4687 at bab1302e4c (same contributor, MIT); names as labelled below
// Adapted bodies: LoginMenu::Function57d680, after ContentMenu::Function573e80 in skyrim/interface/ContentMenu_573e80.cpp of pull request 4687 at bab1302e4c (same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoginMenu: EXE_RTTI STANDIN; the owner is a guess, the functions use the script value of this menu; no merged header declares the class
// LoginMenu::Function57d2a0, LoginMenu::Function57d680, LoginMenu::Function57d800, LoginMenu::Function57c650, LoginMenu::Function57cf30, a_newAccount, a_resultCode, a_result, a_requestId: GUESS(low)
// BSWin32SystemUtility: EXE_RTTI STANDIN; declared again because the merged headers of this class give its fourth virtual function no parameters and leave out the callback
// BSWin32SystemUtility::GetProcessUtility, BSWin32SystemUtility::unk08: GUESS(low); named as in the merged unit bsinput/BSWin32SystemUtility_1598ef0.h
// BSWin32SystemUtility::~BSWin32SystemUtility, BSWin32SystemUtility::Slot01, BSWin32SystemUtility::Slot02, BSWin32SystemUtility::Slot03, a_ticket, a_byteCount: GUESS(low); virtual functions named by their slot
// BSWin32SystemUtility::callback100: GUESS(low); named as in the merged unmapped/support/FreeFunction_573d00.h
// BSWin32SystemUtility::Function1599430: GUESS(low); the merged skyrim/magic/Owner1599430.h has this body on a class of its own
// BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged bscore/BSString.h lacks the getter
// BSString::c_str, BSString::data, BSString::unk08: GUESS(low)
// Function12580f0, IsSet, a_value, kind, kNull, kNoError, kResult59, kResult61: GUESS(low)
// g_value3204d20, g_flag3204d08, g_flag3204d09, g_flag3204d0b, g_string3204d60, g_string18eedb8, g_string18eede8, g_emptyText1b58020: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/ContentMenu_5736c0.h"

extern const char g_string18eedb8[];     // external: 0x18eedb8
extern const char g_string18eede8[];     // external: 0x18eede8
extern const char g_emptyText1b58020[];  // external: 0x1b58020

// A text in its own memory; only the getter is declared.
class BSString
{
public:
    // The characters, or the empty text when there are none.
    const char* c_str() const { return data ? data : g_emptyText1b58020; }

    char*         data;   // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// The platform layer; the virtual slots are listed by number only.
class BSWin32SystemUtility
{
public:
    static BSWin32SystemUtility* GetProcessUtility();  // compared callee: 0x1598ef0

    virtual ~BSWin32SystemUtility();                                         // 00
    virtual void Slot01();                                                   // 01
    virtual void Slot02();                                                   // 02
    virtual void Slot03(const char** a_ticket, std::uint64_t* a_byteCount);  // 03; presumably hands out the ticket of the account and its size

    void Function1599430();  // compared callee: 0x1599430; presumably asks for a new ticket

    std::uint8_t unk08[0xF8];     // 008
    void (*callback100)(void*);  // 100; presumably called when the ticket is there
};
static_assert(offsetof(BSWin32SystemUtility, callback100) == 0x100, "BSWin32SystemUtility::callback100 offset");

extern GFxValue g_value3204d20;   // data at 0x3204d20; the script object of the login dialog
extern bool     g_flag3204d08;    // data at 0x3204d08
extern bool     g_flag3204d09;    // data at 0x3204d09
extern bool     g_flag3204d0b;    // data at 0x3204d0b
extern BSString g_string3204d60;  // data at 0x3204d60

const char* Function12580f0(std::int32_t a_resultCode);  // compared callee: 0x12580f0; presumably gives the text for a result

// The type of a script value that stands for nothing.
constexpr std::uint32_t kNull = 1;

// Results of the sign-in that Function57d800 treats apart from the others; what the last two mean is not known.
constexpr std::int32_t kNoError = 0;
constexpr std::int32_t kResult59 = 0x59;
constexpr std::int32_t kResult61 = 0x61;

// Whether a script value is neither undefined nor null.
inline bool IsSet(const GFxValue& a_value)
{
    const std::uint32_t kind = a_value._type & GFxValue::kTypeMask;
    return kind != GFxValue::kUndefined && kind != kNull;
}

// The scope the login menu is declared in. The type name does not show whether it is a class or a namespace.
class LoginMenu
{
public:
    static void Function57d2a0(bool a_newAccount);                                          // compared: 0x57d2a0
    static void Function57d680(void*);                                                      // compared: 0x57d680
    static void Function57d800(std::int32_t a_resultCode);                                  // compared: 0x57d800
    static void Function57c650(BSPlatform::BNetResult a_result, std::uint64_t a_requestId);  // body at 0x57c650
    static void Function57cf30();                                                           // body at 0x57cf30
};
