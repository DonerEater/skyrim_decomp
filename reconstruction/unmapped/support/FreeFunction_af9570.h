// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionaf9570.
// owner, arg, entry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// EntryOwner_af9570: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// unk00, unk98, unk100, Functionaf9570, Functionaf4120: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
// table, handle: GUESS(low) OBSERVED; as in the momusdigital/f4_decomp code that the .cpp names, in a class named here; placed as read from the pinned image, where it differs from the sibling
#pragma once

#include <cstddef>
#include <cstdint>

// What the code uses of EntryOwner: table and handle; the unknown members only keep the places.
struct EntryOwner_af9570
{
    std::uint64_t unk00[18];  // 00
    void**        table;      // 90
    std::uint64_t unk98[13];  // 98
    std::uint16_t unk100;     // 100
    std::uint16_t handle;     // 102
};

void Functionaf4120(void* entry, void* arg, EntryOwner_af9570* owner);  // callee at 0xaf4120

// When the lowest bit of handle is set, calls Functionaf4120 with the entry at half of handle, arg and the owner, then clears that bit.
void Functionaf9570(EntryOwner_af9570* owner, void* arg);
