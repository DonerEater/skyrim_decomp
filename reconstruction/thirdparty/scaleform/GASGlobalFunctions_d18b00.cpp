// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none.
// 0xd18b00 GASGlobalFunctions::parseFloat
// 0xd18c70 GASGlobalFunctions::isNaN
// 0xd18d10 GASGlobalFunctions::isFinite
// CI hash: 0xd18b00 ?parseFloat@GASGlobalFunctions@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd18c70 ?isNaN@GASGlobalFunctions@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd18d10 ?isFinite@GASGlobalFunctions@@SAXAEBVGASFnCall@@@Z
#include "GASGlobalFunctions_d18b00.h"

// Reads a number from the text of the argument. The result is not a number when nothing could be read.
void GASGlobalFunctions::parseFloat(const GASFnCall& a_call)
{
    if (a_call.argCount < 1) {
        return;
    }

    ASConstString text = a_call.Arg(0).ToString(a_call.env);
    const char* start = text.GetText();
    char* end = nullptr;
    double number = StringToDouble_cfc330(text.GetText(), &end);
    if (start == end) {
        number = NotANumber_d0b210();
    }
    a_call.result->SetNumber(number);
}

// Tells whether the argument is not a number; without an argument that is true.
void GASGlobalFunctions::isNaN(const GASFnCall& a_call)
{
    if (a_call.argCount < 1) {
        a_call.result->SetBoolean(true);
        return;
    }
    a_call.result->SetBoolean(IsNaN(a_call.Arg(0).ToNumber_d0e090(a_call.env)));
}

// Tells whether the argument is a number that is not infinite; without an argument that is false.
void GASGlobalFunctions::isFinite(const GASFnCall& a_call)
{
    if (a_call.argCount < 1) {
        a_call.result->SetBoolean(false);
        return;
    }

    const double number = a_call.Arg(0).ToNumber_d0e090(a_call.env);
    if (IsNaN(number) || IsNegativeInfinity(number) || IsPositiveInfinity(number)) {
        a_call.result->SetBoolean(false);
    } else {
        a_call.result->SetBoolean(true);
    }
}
