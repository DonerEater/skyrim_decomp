// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CallBooleanConversiondb6500, a_call, a_name: GUESS(low); the class is a guess from the neighbours of the function
// Adapted bodies: none.
#pragma once

#include "ConversionMethoddb5180.h"

// Runs a conversion method of a script Boolean object. Returns whether there was one.
bool CallBooleanConversiondb6500(const GASFnCall& a_call, const ASConstString& a_name);
