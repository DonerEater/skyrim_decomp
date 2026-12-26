// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Event_574600, Obj_574600, State_574600, g_state_31e0138, Call_572190, Callback_573bd0, Schedule_60f560, Check_1252f90, Call_5738d0, Check_992430, Call_5727a0, Function574600: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

struct Event_574600
{
    std::uint32_t value00;     // 00
    std::uint8_t unk04[0x14];  // 04
    std::uint32_t type;        // 18
};
static_assert(offsetof(Event_574600, type) == 0x18, "Event_574600::type offset");

class Obj_574600
{
public:
    virtual void VFunc0(std::uint32_t a_type, std::uint32_t a_value);  // 00

    std::uint8_t unk08[0xF0];  // 08
    bool flagF8;               // F8
    bool flagF9;               // F9
    std::uint8_t unkFA;        // FA
    bool flagFB;               // FB
};
static_assert(offsetof(Obj_574600, flagF8) == 0xF8, "Obj_574600::flagF8 offset");
static_assert(offsetof(Obj_574600, flagF9) == 0xF9, "Obj_574600::flagF9 offset");
static_assert(offsetof(Obj_574600, flagFB) == 0xFB, "Obj_574600::flagFB offset");

struct State_574600;

extern State_574600* g_state_31e0138;

void Call_572190(Obj_574600* a_self, std::uint32_t a_arg);
void Callback_573bd0(Obj_574600* a_self);
void Schedule_60f560(std::function<void(Obj_574600*)> a_callback, Obj_574600* a_self);
bool Check_1252f90(State_574600* a_state);
void Call_5738d0(Obj_574600* a_self);
bool Check_992430(std::uint32_t a_type);
void Call_5727a0(Obj_574600* a_self, std::uint32_t a_type);

void Function574600(Obj_574600* a_self, std::shared_ptr<Event_574600> a_event, bool* a_flag);  // compared: 0x574600
