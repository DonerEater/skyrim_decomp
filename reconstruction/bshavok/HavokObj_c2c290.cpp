// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc2c290 HavokObj_c2c290::Functionc2c290
// Adapted bodies: none
#include "HavokObj_c2c290.h"

// Extracts a quoted attribute value following the given attribute name in a text fragment.
std::int32_t HavokObj_c2c290::Functionc2c290(const char* a_text, const char* a_attrName, StringPtr_c2c290* a_out)
{
    const char* pos = hkStrStr_c2c290(a_text, a_attrName);
    if (pos == nullptr) {
        return 0;
    }

    pos += hkStrLen_c2c290(a_attrName);
    pos = hkSkipWhitespace_c2c290(pos);
    if (*pos != '=') {
        return 0;
    }

    pos = hkSkipWhitespace_c2c290(pos + 1);
    if (*pos != '"') {
        return 0;
    }

    ++pos;
    const char* end = hkStrChr_c2c290(pos, '"');
    if (end == nullptr) {
        return 0;
    }

    a_out->Set(pos, static_cast<std::int32_t>(end - pos), true);
    return 1;
}
