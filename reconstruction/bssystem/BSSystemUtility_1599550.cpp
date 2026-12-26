// Source exposure: mixed (CrashLogger PDB declarations; the contributor-owned pack with the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1599550 BSSystemUtility::BSSystemUtility
// CI hash: 0x1599550 ??0BSSystemUtility@@QEAA@XZ
// Adapted bodies: none
#include "BSSystemUtility_1599550.h"

#include <cstring>

// Initializes the bases, clears the 0x80-byte member and sets the initial state fields.
BSSystemUtility::BSSystemUtility()
    : unkE0(0)
    , unkE8(0)
    , unkF0(0)
    , unkF8(0)
    , unk100(0)
    , unk108(0)
    , unk110(0)
    , unk114(false)
    , unk118(0)
    , lostFocus(false)
    , unk11D(false)
    , unk11E(false)
    , unk11F(true)
    , unk121(false)
{
    std::memset(initString, 0, sizeof(initString));
}
