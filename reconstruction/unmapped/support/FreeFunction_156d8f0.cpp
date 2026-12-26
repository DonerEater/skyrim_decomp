// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x156d8f0 Function156d8f0
// Adapted bodies: none
#include "FreeFunction_156d8f0.h"

// Formats a_val into a 50-byte stack buffer, constructs a Str_156d8f0 from it, applies ReplaceStr_156d8f0, and returns it.
Str_156d8f0 Function156d8f0(float a_val)
{
    char buf[50];
    FormatBuf_156d8f0(buf, sizeof(buf), g_fmt_156d8f0, static_cast<double>(a_val));
    Str_156d8f0 result(buf);
    ReplaceStr_156d8f0(&result, g_arg1_156d8f0, g_arg2_156d8f0);
    return result;
}
