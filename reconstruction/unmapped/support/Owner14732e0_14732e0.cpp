// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x14732e0 Owner14732e0::ParseStatus
// CI hash: 0x14732e0 ?ParseStatus@Owner14732e0@@SA?AUOptionalStatus1326480@@PEBD@Z
// Adapted bodies: none.
#include "Owner14732e0_14732e0.h"

// Reads a status from its text, without regard to case. Gives an empty result for any other text.
OptionalStatus1326480 Owner14732e0::ParseStatus(const char* a_text)
{
    if (_stricmp(g_string1a3f060, a_text) == 0) {
        return Status1326480::kActive;
    }
    if (_stricmp(g_string18c0ba8, a_text) == 0) {
        return Status1326480::kInactive;
    }
    if (_stricmp(g_string1817284, a_text) == 0) {
        return Status1326480::kAll;
    }
    return OptionalStatus1326480();
}
