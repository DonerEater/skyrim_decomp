// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x757dc0 PlayerCharacter::Function757dc0
#include "PlayerCharacter_757dc0.h"

// Check whether an inventory entry is eligible based on flags, extra data, and form type.
bool PlayerCharacter::Function757dc0(InventoryEntryData* a_entry)
{
    TESBoundObject* obj = a_entry->object;
    bool allowed = true;
    ExtraDataList* extra = (a_entry->extraLists && a_entry->extraLists->item) ? a_entry->extraLists->item : nullptr;

    if (a_entry->Function228e90()) {
        const std::uint8_t flag7 = static_cast<std::uint8_t>(~(static_cast<std::uint8_t>(obj->flags19E >> 7)));
        if (obj->formType != 0x29 || !(flag7 & 1)) {
            allowed = false;
        }
    }

    if (extra && extra->Function1647c0()) {
        allowed = false;
    }

    switch (static_cast<std::uint32_t>(a_entry->object->formType)) {
    case 0x1A:
    case 0x1B:
    case 0x1E:
    case 0x1F:
    case 0x29:
    case 0x2E:
        break;
    case 0x2A:
        allowed = false;
        break;
    default:
        allowed = false;
        break;
    }
    return allowed;
}
