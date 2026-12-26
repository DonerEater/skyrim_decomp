// Source exposure: binary-analysis (reconstruction from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xcfba80 BSGamepadDevice_cfba80::BSGamepadDevice_cfba80
// Adapted bodies: none.
#include "FreeFunction_cfba80.h"

// Constructs a gamepad input device, initializes its event source arrays, and registers it with the global context.
BSGamepadDevice_cfba80::BSGamepadDevice_cfba80()
    : BSInputDevice_cfba80()
    , EventSource_cfba80()
    , userIndexC8(-1)
    , connectedCC(false)
    , listeningForInputCD(false)
{
    device08 = 2;
    RegisterGamepad_d6efd0(this, g_gamepadContext_cfba80);
}
