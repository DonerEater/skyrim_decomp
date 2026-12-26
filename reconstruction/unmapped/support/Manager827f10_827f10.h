// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// result, Manager827f10, Manager827f10::EquipShout, Manager827f10::CanEquip825220, Manager827f10::MakeItem828180, Manager827f10::Equip8269a0, Shout827f10, Shout827f10::GetVariationIndex387e20, Shout827f10::GetEquipSlot1d7470, Variation827f10, EquipSlot827f10, Spell827f10, Item827f10, unk00, word, spell, recoveryTime, variations, slot, item, a_shout, a_slot, a_kind, a_spell, a_item, kShoutItem: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>

class EquipSlot827f10;
class Spell827f10;
class Item827f10;

// One strength of a shout.
struct Variation827f10
{
    void*        word;          // 00
    Spell827f10* spell;         // 08
    float        recoveryTime;  // 10
};
static_assert(offsetof(Variation827f10, spell) == 0x08, "Variation827f10::spell offset");
static_assert(sizeof(Variation827f10) == 0x18, "Variation827f10 size");

class Shout827f10
{
public:
    std::int32_t     GetVariationIndex387e20() const;  // callee at 0x387e20
    EquipSlot827f10* GetEquipSlot1d7470();             // callee at 0x1d7470

    std::uint8_t    unk00[0x60];    // 00
    Variation827f10 variations[3];  // 60
};
static_assert(offsetof(Shout827f10, variations) == 0x60, "Shout827f10::variations offset");

class Manager827f10
{
public:
    bool EquipShout(Shout827f10* a_shout);  // compared: 0x827f10

    bool        CanEquip825220(EquipSlot827f10* a_slot);                                              // callee at 0x825220
    Item827f10* MakeItem828180(std::uint32_t a_kind, Shout827f10* a_shout, Spell827f10* a_spell);  // callee at 0x828180
    bool        Equip8269a0(Item827f10* a_item, EquipSlot827f10* a_slot);                             // callee at 0x8269a0
};
