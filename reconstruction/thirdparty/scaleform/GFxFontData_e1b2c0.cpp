// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0xe1b2c0 GFxFontData::Functione1b2c0
// CI hash: 0xe1b2c0 ?Functione1b2c0@GFxFontData@@QEBA_NXZ
// Adapted bodies: none
#include "GFxFontData_e1b2c0.h"

// Says whether the font has any character codes.
bool GFxFontData::Functione1b2c0() const
{
    return codeTable.GetSize() != 0;
}
