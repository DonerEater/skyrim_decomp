// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x739610 PlayerCharacter::GetArmorValue
// Adapted bodies: none.
#include "PlayerCharacter_739610.h"

// Armor rating one inventory entry would give the player.
float PlayerCharacter::GetArmorValue(InventoryEntryData* a_entry)
{
    ArmorRatingVisitorBase visitor(this);
    visitor.Visit(a_entry);
    return visitor.armorSum;
}
