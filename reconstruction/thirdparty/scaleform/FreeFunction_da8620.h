// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetRectangleValuesda8620, a_env, a_object, a_values: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "GASRectangleProto_da5ec0.h"

// Reads the members x, y, width and height of any script object into four values, in this order.
void GetRectangleValuesda8620(GASEnvironment* a_env, GASObject* a_object, GASValue* a_values);
