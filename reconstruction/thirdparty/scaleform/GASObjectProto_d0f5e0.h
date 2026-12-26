// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObjectProto: CRASHLOGGER_PDB(59818@2026.10.24)
// GASObjectProto::isPropertyEnumerable, GASObjectProto::isPrototypeOf, GASObjectProto::watch, GASObjectProto::unwatch, GASObjectProto::toString: OBSERVED; the names of native functions in the tables of the image
// Adapted bodies: none.
#pragma once

#include "GFxSprite_d606c0.h"

// The native functions of the script Object class that this unit holds.
class GASObjectProto
{
public:
    static void isPropertyEnumerable(const GASFnCall& a_call);
    static void isPrototypeOf(const GASFnCall& a_call);
    static void watch(const GASFnCall& a_call);
    static void unwatch(const GASFnCall& a_call);
    static void toString(const GASFnCall& a_call);
};
