// Source exposure: binary-analysis (the pinned image listing).
// Code origin: follows the merged unmapped/support/FreeFunction_58cae0 (0x58cae0); written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x581b00 FreeFunction581b00
// Adapted bodies: FreeFunction581b00, from Function58cae0 in unmapped/support/FreeFunction_58cae0.cpp (CC0-1.0)
#include "FreeFunction_581b00.h"

// Puts the flag into an otherwise empty argument list and submits the list.
void FreeFunction581b00(bool a_enabled, unsigned a_id)
{
    Items58cae0 items;
    ArgumentWord581b00 word;
    word.asBool = a_enabled;
    Insert58cae0(&items, nullptr, &word.asPointer);
    Submit58cae0(a_id, &items, 0);
}
