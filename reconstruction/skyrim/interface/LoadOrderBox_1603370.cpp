// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x1603370 LoadOrderBox::Function1603370
// 0x1603440 LoadOrderBox::Function1603440
// Adapted bodies: none.
#include "LoadOrderBox_1603370.h"

// Returns the content of the selected entry.
void* LoadOrderBox::Function1603370() const
{
    return entries[selected]->content;
}

// Sets the flag at 0x98 of the selected entry.
void LoadOrderBox::Function1603440(bool a_value)
{
    entries[selected]->unk98 = a_value;
}
