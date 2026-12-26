// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1c4f30 Function1c4f30
// Adapted bodies: none
#include "FreeFunction_1c4f30.h"

#include <cstring>

// Splits a_obj's path when a_flag is nonzero and runs LoadArchive_1c4cb0 under Guard_1c4f30 if the extension matches one of three targets.
void Function1c4f30(Obj_1c4f30* a_obj, std::uint32_t a_flag)
{
    if (!a_flag) {
        return;
    }

    Str_1c4f30 name;
    Str_1c4f30 ext;
    a_obj->SplitPath_ec10e0(&name, &ext);

    if (_stricmp(ext.c_str(), g_ext1_1c4f30) == 0 ||
        _stricmp(ext.c_str(), g_ext2_1c4f30) == 0 ||
        _stricmp(ext.c_str(), g_ext3_1c4f30) == 0) {
        Guard_1c4f30 guard;
        guard.Enter_ecf240();
        a_obj->LoadArchive_1c4cb0();
        guard.Leave_ecf260();
    }
}
