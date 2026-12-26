// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e40000_5_o2.cpp:1084
// Adapted bodies: CanSetActionHeadTrackTarget, from src/f4staging/f4blk_140e40000_5_o2.cpp (0x140e45d00) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: Owner6feff0_6feff0.h.
// 0x6feff0 Owner6feff0::Function6feff0
// CI hash: 0x6feff0 ?Function6feff0@Owner6feff0@@QEBA_NXZ
#include "Owner6feff0_6feff0.h"

// True when there is a data block and none of the flags of types 1 to 5 is set; false in every other case.
bool Owner6feff0::Function6feff0() const
{
    bool canSet = false;
    if (high) {
        bool active = false;
        for (int type = HighData_6feff0::kTypeCount - 1; type >= kFirstType && !active; --type) {
            active = high->activeTargets[type];
        }
        canSet = !active;
    }
    return canSet;
}
