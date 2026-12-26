// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x2cb270 (reconstruction/skyrim_shared/world/TESObjectCELL_2cb270.cpp).
// SPDX-License-Identifier: CC0-1.0
// unk0C: GUESS(low) STANDIN; not used by a compared function
// table, tableSize, ctrl, kReaderMask, kStateMask506030, kLoaded, kFailed, BlockEntry506030: GUESS(low) STANDIN; read from 0x506030 and 0x5061d0
// Function5058a0, Function5058e0, Object31eeb80, Member110, ForEach506030, ForEach5061d0, g_object31eeb80, unk000, unk110, Action, action, Visitor, visitor, a_visitor: STANDIN GUESS(low); named by address
#pragma once

#include <cstdint>

// What is done with each item; it holds nothing.
struct Action
{
};

// What the member's two functions get: a reference to the action.
struct Visitor
{
    Action& action;  // 00
};

class BlockEntry506030;

// The hash table of a database's entries, behind a reader count.
class Member110
{
public:
    static constexpr long          kReaderMask = 0x7FFFFFFF;
    static constexpr std::uint32_t kStateMask506030 = 0x70000000;
    static constexpr std::uint32_t kLoaded = 0x30000000;
    static constexpr std::uint32_t kFailed = 0x40000000;

    void ForEach506030(Visitor& a_visitor);  // compared in Member110_506030.cpp
    void ForEach5061d0(Visitor& a_visitor);  // compared in Member110_5061d0.cpp

    BlockEntry506030** table;      // 00
    std::uint32_t      tableSize;  // 08
    std::uint32_t      unk0C[4];   // 0C
    long               ctrl;       // 1C
};

class Object31eeb80
{
public:
    std::uint8_t unk000[0x110];  // 000
    Member110    unk110;         // 110
};

extern Object31eeb80* g_object31eeb80;

// Both run an action over the global object's member.
void Function5058a0();
void Function5058e0();
