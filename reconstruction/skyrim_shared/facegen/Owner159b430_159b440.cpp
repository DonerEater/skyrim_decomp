// Source exposure: mixed (the pinned image listing; public names through Owner159b430.h; run-time type information and CrashLogger PDB names through BSWin32SystemUtility_1598ef0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x159b440 Owner159b430_159b440::SetField10
// CI hash: 0x159b440 ?SetField10@Owner159b430_159b440@@QEAAX_N@Z
// Adapted bodies: none
#include "Owner159b430_159b440.h"

// Sets the flag to the given value, or always to true when the system utility says so.
void Owner159b430_159b440::SetField10(bool a_value)
{
    auto* utility = static_cast<BSWin32SystemUtility_159b440*>(BSWin32SystemUtility::GetProcessUtility());
    if (utility->Function1599440()) {
        field10 = true;
    } else {
        field10 = a_value;
    }
}
