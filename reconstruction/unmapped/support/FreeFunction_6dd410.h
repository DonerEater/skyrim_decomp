// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6dd410, Manager6dd410, Actor6dd410, Object6dd410, Slot6dd410, Request6dd410: GUESS(low)
// GetRightSlot_6dd410, GetLeftSlot_6dd410, GetOther_6dd410, DefaultSlot_6dd410, AltSlot_6dd410, Apply_6dd410, Remove_6dd410: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Object6dd410;
class Slot6dd410;
class Manager6dd410;

class Actor6dd410
{
public:
    std::uint8_t  unk000[0x1C8];  // 000
    Object6dd410* right;          // 1C8
    Object6dd410* left;           // 1D0
};
static_assert(offsetof(Actor6dd410, right) == 0x1C8, "Actor6dd410::right offset");
static_assert(offsetof(Actor6dd410, left) == 0x1D0, "Actor6dd410::left offset");

struct Request6dd410
{
    Slot6dd410* slot;  // 00
    bool        flag;  // 08
};

extern Slot6dd410*   GetRightSlot_6dd410();
extern Slot6dd410*   GetLeftSlot_6dd410();
extern Object6dd410* GetOther_6dd410(Actor6dd410* a_actor);
extern Slot6dd410*   DefaultSlot_6dd410(Manager6dd410* a_self, Actor6dd410* a_actor, Object6dd410* a_object);
extern Slot6dd410*   AltSlot_6dd410(Manager6dd410* a_self, Actor6dd410* a_actor, Object6dd410* a_object);
extern void          Apply_6dd410(Manager6dd410* a_self, Actor6dd410* a_actor, Object6dd410* a_object, const Request6dd410& a_request);
extern void          Remove_6dd410(Manager6dd410* a_self, Actor6dd410* a_actor, Object6dd410* a_object, const Request6dd410& a_request);

void Function6dd410(Manager6dd410* a_self, Actor6dd410* a_actor, Object6dd410* a_object, Slot6dd410* a_slot);
