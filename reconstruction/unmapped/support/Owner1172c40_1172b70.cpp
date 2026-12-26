// Source exposure: mixed (the pinned image listing; unmapped/support/Owner1172c40_1172c40.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from 0x1172c40 (unmapped/support/Owner1172c40_1172c40), which appends to another list of the same kind, and checked against the pinned image listing.
// 0x1172b70 Owner1172c40::Add1172b70
// Adapted bodies: Owner1172c40::Add1172b70, adapted from Owner1172c40::AddEntry of repository unit 0x1172c40
// CI hash: 0x1172b70 ?Add1172b70@Owner1172c40@@QEAAPEAUEntry1172b70@@IIEIE@Z
#include "Owner1172c40_1172b70.h"

// Appends an entry made of the arguments to the first list and returns it, or returns null when that list is full.
Entry1172b70* Owner1172c40::Add1172b70(std::uint32_t a_unk00, std::uint32_t a_unk04, std::uint8_t a_unk08, std::uint32_t a_unk0C, std::uint8_t a_unk11)
{
    Entry1172b70* added = nullptr;
    if (firstCount < kFirstCapacity) {
        firstList[firstCount].unk00 = a_unk00;
        firstList[firstCount].unk04 = a_unk04;
        firstList[firstCount].unk08 = a_unk08;
        firstList[firstCount].unk0C = a_unk0C;
        firstList[firstCount].unk11 = a_unk11;
        added = &firstList[firstCount++];
    }
    return added;
}
