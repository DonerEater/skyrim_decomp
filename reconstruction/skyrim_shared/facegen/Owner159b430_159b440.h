// Source exposure: mixed (the pinned image listing; public names through Owner159b430.h; run-time type information and CrashLogger PDB names through BSWin32SystemUtility_1598ef0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner159b430, field10: GUESS(low) STANDIN; from Owner159b430.h, labelled there
// BSWin32SystemUtility, GetProcessUtility: from bsinput/BSWin32SystemUtility_1598ef0.h, labelled there
// Owner159b430_159b440, SetField10, BSWin32SystemUtility_159b440, Function1599440, a_value: GUESS(low); named for what the body does
#pragma once

#include "../../bsinput/BSWin32SystemUtility_1598ef0.h"
#include "Owner159b430.h"

// The utility of the included header, with one more of its functions.
class BSWin32SystemUtility_159b440 : public BSWin32SystemUtility
{
public:
    bool Function1599440();  // callee at 0x1599440
};

// The class of the included header, with one more of its functions.
class Owner159b430_159b440 : public Owner159b430
{
public:
    void SetField10(bool a_value);  // compared: 0x159b440
};
