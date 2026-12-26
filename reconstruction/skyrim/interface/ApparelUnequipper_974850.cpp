// Source exposure: mixed (community headers; sibling decompilation code through BSTArray_3aa130.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x974850 ApparelUnequipper::Visit
// CI hash: 0x974850 ?Visit@ApparelUnequipper@@UEAAIPEAVInventoryEntryData@@@Z
// unequip, biped: GUESS(low)
// Adapted bodies: none
#include "ApparelUnequipper_974850.h"

// Takes a worn item off if it is a weapon, or armor in one of the two slots, and adds it to the list. The list gets the item by reference.
std::uint32_t ApparelUnequipper::Visit(InventoryEntryData* a_entry)
{
    TESBoundObject* const object = a_entry->object;
    if (a_entry->IsWorn() && object) {
        bool unequip = false;
        switch (object->formType) {
        case FormType::kWeapon:
            unequipped->Add<TESBoundObject* const&>(object);
            unequip = true;
            break;
        case FormType::kArmor: {
            const BGSBipedObjectForm* biped = object->GetBipedObjectForm();
            if (biped->FillsBipedSlot(firstSlot) || biped->FillsBipedSlot(secondSlot)) {
                unequipped->Add<TESBoundObject* const&>(object);
                unequip = true;
            }
            break;
        }
        default:
            break;
        }
        if (unequip) {
            g_actorEquipManager->UnequipObject(g_playerCharacter, object, nullptr, 1, nullptr, false);
        }
    }
    return kContinue;
}
