// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xec2e10 Functionec2e10
// Adapted bodies: none.
#include "FreeFunction_ec2e10.h"

#include <cstdio>

// Formats a_format and a_args into a stack buffer and assigns the result to a_self.
int Functionec2e10(StaticString_ec2e10* a_self, const char* a_format, std::va_list a_args)
{
    char buffer[0x400];
    const int written = std::vsprintf(buffer, a_format, a_args);
    a_self->Set(buffer);
    return written;
}
