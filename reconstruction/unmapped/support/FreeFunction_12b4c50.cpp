// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12b4c50 Function12b4c50
// CI hash: 0x12b4c50 ?Function12b4c50@@YAHXZ
// Adapted bodies: none.
#include "FreeFunction_12b4c50.h"

#include <cstdlib>
#include <cstring>

// Asks Windows for the two letters of the country and looks up its number.
std::int32_t Function12b4c50()
{
    constexpr unsigned long nation = 16;         // GEOCLASS_NATION
    constexpr unsigned long twoLetterCode = 4;  // GEO_ISO2

    std::int32_t country = 0;
    wchar_t      wideCode[16] = {};
    // NOTE: original quirk: the size in bytes is passed where the function expects a number of characters.
    GetGeoInfoW(GetUserGeoID(nation), twoLetterCode, wideCode, sizeof(wideCode), 0);
    if (wideCode[0])
    {
        char        code[16] = {};
        std::size_t converted;
        wcstombs_s(&converted, code, wideCode, wcslen(wideCode));
        country = Function13161b0(code);
    }
    return country;
}
