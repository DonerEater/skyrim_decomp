// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x827f10 Manager827f10::EquipShout
// CI hash: 0x827f10 ?EquipShout@Manager827f10@@QEAA_NPEAVShout827f10@@@Z
// Adapted bodies: none
#include "Manager827f10_827f10.h"

namespace
{
    // guess: the kind of the item that is made here, a shout.
    constexpr std::uint32_t kShoutItem = 5;
}

// Makes the shout ready at the strength that can be used now. Returns whether that worked.
bool Manager827f10::EquipShout(Shout827f10* a_shout)
{
    Spell827f10* spell = a_shout->variations[a_shout->GetVariationIndex387e20()].spell;
    bool result = false;
    if (spell) {
        EquipSlot827f10* slot = a_shout->GetEquipSlot1d7470();
        if (CanEquip825220(slot)) {
            Item827f10* item = MakeItem828180(kShoutItem, a_shout, spell);
            result = Equip8269a0(item, slot);
        }
    }
    return result;
}
