// Source exposure: mixed (pinned image listing; CrashLogger PDB function boundaries through included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13838e0 Owner_13838e0::Function13838e0
// CI hash: 0x13838e0 ?Function13838e0@Owner_13838e0@@QEAAXXZ
// Adapted bodies: FixedText_13838e0::Set, from FreeFunction_1383a40.h (unmapped/support/FreeFunction_1383a40.h).
// i: GUESS(low)
#include "FreeFunction_13838e0.h"

// Gives each of the 20 entries the name that belongs to its index.
void Owner_13838e0::Function13838e0()
{
    for (std::size_t i = 0; i < kEntryCount; ++i) {
        entries[i].text.Set(NameAt1413090(static_cast<int>(i)));
    }
}
