// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x12c0ee0 Function12c0ee0
// CI hash: 0x12c0ee0 ?Function12c0ee0@@YAHH@Z
// Adapted bodies: none
#include "FreeFunction_12c0ee0.h"

// Map an integer input code to its corresponding category value.
int Function12c0ee0(int code)
{
    int result = 0;
    switch (static_cast<std::uint32_t>(code)) {
    case 2:
        result = 1;
        break;
    case 3:
        result = 1;
        break;
    case 12:
        result = 3;
        break;
    case 13:
        result = 4;
        break;
    default:
        break;
    }
    return result;
}
