// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x12f6510 Function12f6510
// Adapted bodies: none
#include "FreeFunction_12f6510.h"

// Allocates and constructs an object from provider's deleter pair, submits its handle to the singleton manager, and returns the result.
Out_12f6510 Function12f6510(void* a2, void* a3, void* a4, Provider_12f6510* provider)
{
    return GetSingleton_12fc5f0()->manager1A70->Submit_13485b0(
        MakeHandle_12f6510(a2, a3, a4, provider->GetPair(), &Deleter_12ede90));
}
