// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc59b30 HavokObj_c59b30::Functionc59b30
// Adapted bodies: none
#include "HavokObj_c59b30.h"

// Writes an object through a temporary hkPlatformObjectWriter into a temporary offset-only stream writer.
void HavokObj_c59b30::Functionc59b30(void* a_arg1, void* a_arg2, void* a_arg3, Bool_c59b30 a_flag)
{
    Layout_c59b30 layout;
    ObjectWriter_c59b30 writer(&layout, nullptr, a_flag.value == 0 ? 2 : 0);
    StreamWriter_c59b30 stream;
    writer.WriteObject(&stream, a_arg1, a_arg2, a_arg3);
}
