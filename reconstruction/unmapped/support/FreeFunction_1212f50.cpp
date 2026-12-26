// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x1212f50 Owner_1212f50::Owner_1212f50
// Adapted bodies: none
#include "FreeFunction_1212f50.h"

// Constructs Owner_1212f50, initializing its three small arrays, spin state, argument field, and shared default policy.
Owner_1212f50::Owner_1212f50(std::uint32_t a_arg) :
    Base_1212f50(),
    arrayA(),
    arrayB(),
    arrayC()
{
    InitLock_1212f50(&lock);
    field110 = a_arg;
    policy = DefaultPolicy_1212f50::GetSingleton();
}
