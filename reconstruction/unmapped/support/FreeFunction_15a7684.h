// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// __scrt_dllmain_uninitialize_critical, __acrt_uninitialize_critical, __vcrt_uninitialize_critical, a_isTerminating: GUESS(low); the C runtime's usual names, chosen from the neighbours (__scrt_dllmain_uninitialize_c before it and __scrt_initialize_crt after it) and from the two calls
// Both callees are the function at 0x15b9db0, which only returns true: equal bodies share one address in the image.
#pragma once

extern "C" bool __cdecl __acrt_uninitialize_critical(bool a_isTerminating);  // callee at 0x15b9db0
extern "C" bool __cdecl __vcrt_uninitialize_critical();                      // callee at 0x15b9db0

extern "C" bool __cdecl __scrt_dllmain_uninitialize_critical();  // compared: 0x15a7684
