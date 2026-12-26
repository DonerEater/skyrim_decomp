// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_d85b30 (0xd85b30, CC0-1.0); the member that is read differs.
// SPDX-License-Identifier: CC0-1.0
// Functiond85980, a_owner, a_source, key, index, entry, payload, found: GUESS(low)
// Ownerd85b30, Keyd85b30, Payloadd85b30, initialized85b30, filld85b30, findd85b30: from unmapped/support/FreeFunction_d85b30.h, labelled there
#pragma once

#include "FreeFunction_d85b30.h"

// Looks up the text of a_source in the owner's table and returns the first number stored for it, or zero.
extern "C" unsigned Functiond85980(Ownerd85b30* a_owner, void* a_source);  // compared: 0xd85980
