// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASBooleanProto: CRASHLOGGER_PDB(59818@2026.10.24)
// g_className_1a2d490, g_className_1a2d498: OBSERVED; the class names in the image
// GASNumberProto::valueOf, GASBooleanProto::toString: OBSERVED; the names of native functions in the tables of the image
// GASNumberProto: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include "GASFnCall_d0c840.h"

extern const char g_className_1a2d490[];  // 0x1a2d490, the script name of the Number class
extern const char g_className_1a2d498[];  // 0x1a2d498, the script name of the Boolean class

// The native function of the script Number class that this unit holds.
class GASNumberProto
{
public:
    static void valueOf(const GASFnCall& a_call);
};

// The native function of the script Boolean class that this unit holds.
class GASBooleanProto
{
public:
    static void toString(const GASFnCall& a_call);
};
