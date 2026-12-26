// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xec0f70 Functionec0f70
// Adapted bodies: none
#include "FreeFunction_ec0f70.h"

// Splits a_path at its last path separator into directory a_dir and filename a_name.
bool Functionec0f70(const char* a_path, PathString_ec0f70<260>* a_dir, PathString_ec0f70<260>* a_name)
{
    bool                hasDir = false;
    const std::uint32_t sep = FindSeparator_ec1560(a_path);
    if (sep < 0xFFFFFFFFu) {
        a_dir->Set(a_path, sep);
        if (static_cast<std::size_t>(sep) != std::strlen(a_path) - 1) {
            a_name->Set(a_path + static_cast<std::uint32_t>(sep + 1), 0);
        } else {
            // literal: OBSERVED; empty string
            a_name->Set("", 0);
        }
        hasDir = true;
    } else {
        a_name->Set(a_path, 0);
        // literal: OBSERVED; empty string
        a_dir->Set("", 0);
    }
    return hasDir;
}
