// Source exposure: binary-analysis (the pinned image listing).
// Code origin: follows the merged unmapped/support/FreeFunction_58cae0 (0x58cae0); written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FreeFunction581b00, ArgumentWord581b00, asBool, asPointer, a_enabled, a_id, items, word: GUESS(low) STANDIN; what the notification stands for is not known
// Items58cae0, Insert58cae0, Submit58cae0: from unmapped/support/FreeFunction_58cae0.h, labelled there
#pragma once

#include "FreeFunction_58cae0.h"

// One argument of a notification: an eight-byte word that can hold a flag. The merged list holds the words as pointers.
union ArgumentWord581b00
{
    bool  asBool;
    void* asPointer;
};
static_assert(sizeof(ArgumentWord581b00) == 8, "ArgumentWord581b00 size");

// Submits a list whose only argument is the flag, under the given number.
void FreeFunction581b00(bool a_enabled, unsigned a_id);  // compared: 0x581b00
