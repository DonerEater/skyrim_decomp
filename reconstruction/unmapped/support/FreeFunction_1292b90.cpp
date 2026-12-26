// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1292b90 Function1292b90
// Adapted bodies: none.
#include "FreeFunction_1292b90.h"

#include <cstring>

namespace
{
    // Parses a_text into a temporary Derived_1292b90 record and checks whether its trailing string is non-empty.
    inline bool ParseRecord_1292b90(const char* a_text)
    {
        Derived_1292b90 parsed;
        parsed.Parse_1295180(a_text);
        return parsed.strA0.size08 != 0;
    }
}

// Validates a non-empty text input, parses it into a record, and reports whether its final string is non-empty.
bool Function1292b90(const char* a_text)
{
    if (!a_text || std::strlen(a_text) == 0 || !CheckReady_1295990() || !CheckText_1295800(a_text)) {
        return false;
    }

    return ParseRecord_1292b90(a_text);
}
