// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15a7684 __scrt_dllmain_uninitialize_critical
// CI hash: 0x15a7684 __scrt_dllmain_uninitialize_critical
// Adapted bodies: none
#include "FreeFunction_15a7684.h"

// Shuts down the critical parts of the C runtime, then those of the compiler's runtime.
extern "C" bool __cdecl __scrt_dllmain_uninitialize_critical()
{
    __acrt_uninitialize_critical(false);
    return __vcrt_uninitialize_critical();
}
