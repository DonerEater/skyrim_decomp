// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x15bb050 FlagOwner::SetFlag
// CI hash: 0x15bb050 ?SetFlag@FlagOwner@@QEAAXE@Z
#include "FlagOwner_15bb050.h"

// The byte is shared by all objects; the object itself is not used.
void FlagOwner::SetFlag(std::uint8_t a_value)
{
    g_flag20dac54 = a_value;
}
