// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x24de40 SpiralWalk::Step
// CI hash: 0x24de40 ?Step@SpiralWalk@@QEAAXXZ
// Adapted bodies: none
#include "SpiralWalk_24de40.h"

// Turns first when the side is finished. After the fourth side it moves out to the corner of the next ring, whose sides are two
// steps longer.
void SpiralWalk::Step()
{
    if (taken == length) {
        taken = 0;
        if (direction == kDown) {
            direction = kRight;
            length += 2;
            x -= distance;
            y -= distance;
        } else {
            ++direction;
        }
    }
    switch (direction) {
    case kRight:
        x += distance;
        break;
    case kUp:
        y += distance;
        break;
    case kLeft:
        x -= distance;
        break;
    case kDown:
        y -= distance;
        break;
    }
    ++taken;
}
