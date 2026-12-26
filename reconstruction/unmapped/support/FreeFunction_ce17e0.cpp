// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xce17e0 Functionce17e0
// CI hash: 0xce17e0 ?Functionce17e0@@YAXIPEAXPEBDZZ
// Adapted bodies: none.
#include "FreeFunction_ce17e0.h"

// Fetches the logger and does nothing with the message.
// NOTE: original quirk: neither the logger nor the message is used; guess: the output is compiled out of this build.
void Functionce17e0(std::uint32_t, void*, const char* a_format, ...)
{
    va_list arguments;
    va_start(arguments, a_format);
    HelperCe1760();
    va_end(arguments);
}
