// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x125d3a0 Function125d3a0
// Adapted bodies: none
#include "FreeFunction_125d3a0.h"

// Maps a 64-bit input code to the corresponding mode index stored at mode118.
void Function125d3a0(Owner_125d3a0* a_self, std::uint64_t a_code)
{
    switch (a_code) {
    case 2:
        a_self->mode118 = 1;
        break;
    case 3:
        a_self->mode118 = 2;
        break;
    case 5:
        a_self->mode118 = 3;
        break;
    case 6:
        a_self->mode118 = 4;
        break;
    case 7:
        a_self->mode118 = 5;
        break;
    case 8:
        a_self->mode118 = 6;
        break;
    case 9:
        a_self->mode118 = 7;
        break;
    case 10:
        a_self->mode118 = 8;
        break;
    case 11:
        a_self->mode118 = 9;
        break;
    case 12:
        a_self->mode118 = 10;
        break;
    case 13:
        a_self->mode118 = 11;
        break;
    case 14:
        a_self->mode118 = 12;
        break;
    case 15:
        a_self->mode118 = 13;
        break;
    case 16:
        a_self->mode118 = 14;
        break;
    case 17:
        a_self->mode118 = 15;
        break;
    case 18:
        a_self->mode118 = 16;
        break;
    default:
        a_self->mode118 = 0;
        break;
    }
}
