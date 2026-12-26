// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/FreeFunction_128ee70.h, labelled there; declarations of gamebryo/nimain/NiPath_ead8a0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed; adapted bodies: NiPath_ead950::StripAbsoluteBase.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// kSeparator: GUESS(low)
// 0xead950 NiPath_ead950::StripAbsoluteBase
// CI hash: 0xead950 ?StripAbsoluteBase@NiPath_ead950@@SAPEBDPEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_e_o2.cpp:301
// Adapted bodies: NiPath_ead950::StripAbsoluteBase, from src/f4staging/f4blk_141b30000_e_o2.cpp (0x141b3e730) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiPath_ead950.h"

namespace
{
    constexpr char kSeparator = 0x5C;  // backslash
}

// When pcAbsolutePath starts with the two characters of the first text, returns the text after the next
// backslash past them; when it starts with the second text's character, skips that one; after a drive letter and
// colon skips them and one backslash if present; otherwise returns pcAbsolutePath.
const char* NiPath_ead950::StripAbsoluteBase(const char* pcAbsolutePath)
{
    if (_strnicmp(pcAbsolutePath, g_text19b678c, 2) == 0) {
        return Function15a97e0(pcAbsolutePath + 2, kSeparator) + 1;
    }
    if (_strnicmp(pcAbsolutePath, g_text18245e0, 1) == 0) {
        return pcAbsolutePath + 1;
    }
    const char drive = static_cast<char>(toupper(pcAbsolutePath[0]));
    if (pcAbsolutePath[1] == ':' && drive >= 'A' && drive <= 'Z') {
        pcAbsolutePath += 2;
        if (*pcAbsolutePath == kSeparator) {
            return pcAbsolutePath + 1;
        }
        return pcAbsolutePath;
    }
    return pcAbsolutePath;
}
