// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NiPath_ead600::RemoveDotDots, StripAbsoluteBase, pcPath, acSlashDotSlash, pcNext, uiLen, pcAfterDotSlash, pcPtr, stLen, pcEndPlusOne, acSlashDotDot, pcNextDir, pcLastDir, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// NiPath_ead600: GUESS(low); partial view of NiPath, what the code uses
// Functionead840: from unmapped/support/FreeFunction_ead840.h, labelled there
// strstr, strrchr, strlen, strcpy_s: declared in the included header cstring
#pragma once

#include <cstddef>

#include "unmapped/support/FreeFunction_ead840.h"

// Partial view of NiPath.
// No data members: partial view of NiPath.
struct NiPath_ead600
{
    // Returns the part of the path after its drive or share.
    static char* StripAbsoluteBase(char* pcPath);  // external: 0xead950

    static void RemoveDotDots(char* pcPath);  // compared: 0xead600
};
