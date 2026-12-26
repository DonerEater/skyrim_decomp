// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASDateProto: CRASHLOGGER_PDB(59818@2026.10.24)
// g_className_1a2d528: OBSERVED; the class names in the image
// GASDateProto::getDate, GASDateProto::getMonth, GASDateProto::setDate, GASDateProto::setMonth, GASDateProto::getUTCDate, GASDateProto::getUTCMonth, GASDateProto::setUTCDate, GASDateProto::setUTCMonth, GASDateCtorFunction::UTC: OBSERVED; the names of native functions in the tables of the image
// GASDateCtorFunction: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include "GASDate_dbdbe0.h"

extern const char g_className_1a2d528[];  // 0x1a2d528, the script name of the Date class

// The native functions of the script Date class that this unit holds. Months count from 0 and days of a month from 1.
class GASDateProto
{
public:
    static void getDate(const GASFnCall& a_call);
    static void getMonth(const GASFnCall& a_call);
    static void setDate(const GASFnCall& a_call);
    static void setMonth(const GASFnCall& a_call);
    static void getUTCDate(const GASFnCall& a_call);
    static void getUTCMonth(const GASFnCall& a_call);
    static void setUTCDate(const GASFnCall& a_call);
    static void setUTCMonth(const GASFnCall& a_call);
};

// The function object of the class; UTC belongs to it and not to the prototype.
class GASDateCtorFunction
{
public:
    static void UTC(const GASFnCall& a_call);
};
