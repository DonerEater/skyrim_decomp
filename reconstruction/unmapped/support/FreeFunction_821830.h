// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function821830, Form821830, Actor821830, CombatController821830, CombatState821830, CombatMember821830, CombatGroup821830, MemberArray821830, Counts821830, CheckController821830, CheckState821830, combatController, state, stopped, handle, active, checked, unchecked, unk00, unk04, unk08, unk0C, unk14, unk30, unk38, data, capacity, size, members, counts, a_group, a_controller, a_state: GUESS(low)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct CombatState821830
{
    std::uint8_t unk00[0xA0];  // 00
    bool         stopped;      // A0
};

struct CombatController821830
{
    void*              unk00;  // 00
    CombatState821830* state;  // 08
};

class Form821830
{
public:
    virtual ~Form821830();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Form821830) == 0x20, "Form821830 size");

class Actor821830 : public Form821830, public BSHandleRefObject
{
public:
    std::uint8_t            unk30[0x130];      // 030
    CombatController821830* combatController;  // 160
};
static_assert(offsetof(Actor821830, combatController) == 0x160, "Actor821830::combatController offset");

struct CombatMember821830
{
    BSPointerHandle<Actor821830> handle;  // 00
    std::uint32_t                unk04;   // 04
    std::uint32_t                unk08;   // 08
};
static_assert(sizeof(CombatMember821830) == 0xC, "CombatMember821830 size");

struct MemberArray821830
{
    CombatMember821830* data;      // 00
    std::uint32_t       capacity;  // 08
    std::uint32_t       unk0C;     // 0C
    std::uint32_t       size;      // 10
    std::uint32_t       unk14;     // 14
};

// The counters of a group: members still active, members that pass both checks, and the other members.
struct Counts821830
{
    std::int32_t active;   // 00
    std::int32_t checked;  // 04
    std::int32_t unchecked;     // 08
};

struct CombatGroup821830
{
    std::uint8_t      unk00[0x20];   // 000
    MemberArray821830 members;       // 020
    std::uint8_t      unk38[0x118];  // 038
    Counts821830      counts;        // 150
};
static_assert(offsetof(CombatGroup821830, counts) == 0x150, "CombatGroup821830::counts offset");

bool CheckController821830(CombatController821830* a_controller);  // external: 0x561300
bool CheckState821830(CombatState821830* a_state);             // external: 0x856ce0

void Function821830(CombatGroup821830* a_group);  // compared: 0x821830
