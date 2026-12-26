// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: shared declarations of the units that include this file; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, BSFixedString::~BSFixedString, BSFixedString::length, BSFixedString::c_str, BSFixedString::operator==, _data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged bscore/BSFixedString.h gives this name to the function at 0x20d100
// RE::FixedStrings, FixedStrings::GetSingleton, dvpg, weapon, backpack, endAnim, InterfaceStrings, faderMenu, giftMenu: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// FixedStrings::FixedStrings, FixedStrings::~FixedStrings: GUESS(low); as in the merged skyrim/magic/NonActorMagicCaster_5d91e0.h
// g_interfaceStrings21a05c8, a_other, unk* fields: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A pooled string: equal strings share their characters.
class BSFixedString
{
public:
    BSFixedString(const char* a_string);  // callee at 0xeb0f90
    ~BSFixedString();                     // callee at 0xeb1100

    const char*   data() const;    // callee at 0x20d100
    std::uint32_t length() const;  // callee at 0xeb1380
    const char*   c_str() const { return _data; }

    bool operator==(const BSFixedString& a_other) const { return _data == a_other._data; }

    const char* _data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

// The shared table of names. Partial view: only the ones used are named.
class FixedStrings
{
public:
    FixedStrings();   // callee at 0x224be0
    ~FixedStrings();  // callee at 0x153a00

    // The shared table, built on first use.
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    std::uint8_t  unk000[0xA0];   // 000
    BSFixedString dvpg;           // 0A0
    std::uint64_t unk0A8;         // 0A8
    BSFixedString weapon;         // 0B0
    std::uint8_t  unk0B8[0x148];  // 0B8
    BSFixedString backpack;       // 200
    std::uint8_t  unk208[0x248];  // 208
    BSFixedString endAnim;        // 450
    std::uint8_t  unk458[0x198];  // 458
};
static_assert(offsetof(FixedStrings, backpack) == 0x200, "FixedStrings::backpack offset");
static_assert(offsetof(FixedStrings, endAnim) == 0x450, "FixedStrings::endAnim offset");
static_assert(sizeof(FixedStrings) == 0x5F0, "FixedStrings size");

// The names of the menus. Partial view: only the ones used are named.
class InterfaceStrings
{
public:
    std::uint8_t  unk000[0xC0];  // 000
    BSFixedString faderMenu;     // 0C0
    std::uint8_t  unk0C8[0x38];  // 0C8
    BSFixedString giftMenu;      // 100
};
static_assert(offsetof(InterfaceStrings, faderMenu) == 0xC0, "InterfaceStrings::faderMenu offset");
static_assert(offsetof(InterfaceStrings, giftMenu) == 0x100, "InterfaceStrings::giftMenu offset");
extern InterfaceStrings* g_interfaceStrings21a05c8;  // data at 0x21a05c8
