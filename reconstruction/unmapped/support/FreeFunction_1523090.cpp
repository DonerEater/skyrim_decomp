// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x1523090 Function1523090
#include "FreeFunction_1523090.h"

// Writes the fixed text selected by the kind value, ignoring the 0x10000 flag bit.
void Function1523090(std::uint32_t a_kind, char* a_dst, std::uint32_t a_size)
{
    switch (a_kind & ~0x10000u) {
    case 0:
        FormatText_1523090(a_dst, a_size, g_format0_1523090);
        break;
    case 1:
        FormatText_1523090(a_dst, a_size, g_format1_1523090);
        break;
    case 2:
        FormatText_1523090(a_dst, a_size, g_format2_1523090);
        break;
    case 3:
        FormatText_1523090(a_dst, a_size, g_format3_1523090);
        break;
    case 4:
        FormatText_1523090(a_dst, a_size, g_format4_1523090);
        break;
    case 5:
        FormatText_1523090(a_dst, a_size, g_format5_1523090);
        break;
    case 6:
        FormatText_1523090(a_dst, a_size, g_format6_1523090);
        break;
    case 7:
        FormatText_1523090(a_dst, a_size, g_format7_1523090);
        break;
    case 8:
        FormatText_1523090(a_dst, a_size, g_format8_1523090);
        break;
    }
}
