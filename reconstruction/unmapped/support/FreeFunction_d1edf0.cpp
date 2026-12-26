// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd1edf0 Functiond1edf0
// Adapted bodies: none.
#include "FreeFunction_d1edf0.h"

// Translates a key event code into a navigation code or printable ASCII value.
std::uint32_t Functiond1edf0(const KeyEvent_d1edf0* a_event)
{
    std::uint32_t result = 0;
    switch (a_event->keyCode08) {
    case 0x25:
        result = 1;
        break;
    case 0x27:
        result = 2;
        break;
    case 0x24:
        result = 3;
        break;
    case 0x23:
        result = 4;
        break;
    case 0x2D:
        result = 5;
        break;
    case 0x2E:
        result = 6;
        break;
    case 0x08:
        result = 8;
        break;
    case 0x0D:
        result = 0x0D;
        break;
    case 0x26:
        result = 0x0E;
        break;
    case 0x28:
        result = 0x0F;
        break;
    case 0x21:
        result = 0x10;
        break;
    case 0x22:
        result = 0x11;
        break;
    case 0x09:
        result = 0x12;
        break;
    case 0x1B:
        result = 0x13;
        break;
    default:
        if (a_event->ascii0A >= 0x20u) {
            result = a_event->ascii0A;
        }
        break;
    }
    return result;
}
