// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// current, Manager6dd510, Manager6dd510::Equip, Manager6dd510::Unequip, Manager6dd510::SelectShout, Manager6dd510::Equip6dec80, Manager6dd510::Unequip6df550, Form6dd510, Actor6dd510, Actor6dd510::GetCurrentShout6d7070, Options6dd510, item, isSilent, a_actor, a_shout, a_form, a_options: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>

class Form6dd510;

class Actor6dd510
{
public:
    Form6dd510* GetCurrentShout6d7070();  // callee at 0x6d7070
};

// How something is put on or taken off.
struct Options6dd510
{
    Options6dd510() : item(nullptr), isSilent(false) {}

    void* item;      // 00
    bool  isSilent;  // 08
};
static_assert(offsetof(Options6dd510, isSilent) == 0x08, "Options6dd510::isSilent offset");

class Manager6dd510
{
public:
    // Gives the actor the form.
    void Equip(Actor6dd510* a_actor, Form6dd510* a_form)
    {
        if (a_actor && a_form) {
            Equip6dec80(a_actor, a_form, Options6dd510());
        }
    }

    // Takes the form away from the actor.
    void Unequip(Actor6dd510* a_actor, Form6dd510* a_form)
    {
        if (a_actor && a_form) {
            Unequip6df550(a_actor, a_form, Options6dd510());
        }
    }

    void SelectShout(Actor6dd510* a_actor, Form6dd510* a_shout);  // compared: 0x6dd510

    void Equip6dec80(Actor6dd510* a_actor, Form6dd510* a_form, const Options6dd510& a_options);    // callee at 0x6dec80
    void Unequip6df550(Actor6dd510* a_actor, Form6dd510* a_form, const Options6dd510& a_options);  // callee at 0x6df550
};
