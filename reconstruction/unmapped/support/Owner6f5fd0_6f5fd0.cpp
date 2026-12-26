// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_c_o2.cpp:129
// Adapted bodies: GetLipQueued, from src/f4staging/f4blk_140e30000_c_o2.cpp (0x140e3c160) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: Owner6f5fd0_6f5fd0.h.
// 0x6f5fd0 Owner6f5fd0::Function6f5fd0
// CI hash: 0x6f5fd0 ?Function6f5fd0@Owner6f5fd0@@QEBA_NXZ
#include "Owner6f5fd0_6f5fd0.h"

// True when the entry exists and is in the waiting or the loading state and not in the failed state or in no state.
bool Owner6f5fd0::Function6f5fd0() const
{
    return GetWaiting() && !GetFailed();
}
