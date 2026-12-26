// Source exposure: mixed (the pinned image listing; unmapped/support/Owner1172c40_1172c40.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from 0x1172c40 (unmapped/support/Owner1172c40_1172c40), which appends to another list of the same kind, and checked against the pinned image listing.
// 0x1172bf0 Owner1172c40::Add1172bf0
// Adapted bodies: Owner1172c40::Add1172bf0, adapted from Owner1172c40::AddEntry of repository unit 0x1172c40
// CI hash: 0x1172bf0 ?Add1172bf0@Owner1172c40@@QEAAPEAUEntry1172bf0@@IE@Z
#include "Owner1172c40_1172bf0.h"

// Appends an entry made of the arguments to the second list and returns it, or returns null when that list is full.
Entry1172bf0* Owner1172c40::Add1172bf0(std::uint32_t a_unk04, std::uint8_t a_unk08)
{
    Entry1172bf0* added = nullptr;
    if (secondCount < kSecondCapacity) {
        secondList[secondCount].unk04 = a_unk04;
        secondList[secondCount].unk08 = a_unk08;
        added = &secondList[secondCount++];
    }
    return added;
}
