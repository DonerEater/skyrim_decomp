// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: NiPath_ead600::RemoveDotDots.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xead600 NiPath_ead600::RemoveDotDots
// CI hash: 0xead600 ?RemoveDotDots@NiPath_ead600@@SAXPEAD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_e_o2.cpp:128
// Adapted bodies: NiPath_ead600::RemoveDotDots.
#include "NiPath_ead600.h"

#include <cstring>

// Resolves the steps to the same and to the parent directory inside a path, in place.
void NiPath_ead600::RemoveDotDots(char* pcPath)
{
    // Steps to the same directory first.
    // literal: OBSERVED; copied inline
    const char acSlashDotSlash[] = "\\.\\";
    char* pcNext = strstr(pcPath, acSlashDotSlash);
    while (pcNext) {
        std::size_t uiLen = strlen(pcNext);
        const char* pcAfterDotSlash = pcNext + 2;
        strcpy_s(pcNext, uiLen, pcAfterDotSlash);
        pcNext = strstr(pcPath, acSlashDotSlash);
    }

    char* pcPtr;
    if (Functionead840(pcPath)) {
        pcPtr = pcPath;
        while (pcPtr && (*pcPtr == '.' || *pcPtr == '\\')) {
            pcPtr++;
        }
    } else {
        pcPtr = StripAbsoluteBase(pcPath);
    }
    if (!pcPtr) {
        return;
    }

    std::size_t stLen = strlen(pcPtr);
    char* pcEndPlusOne = pcPtr + (stLen + 1);
    // literal: OBSERVED; copied inline
    const char acSlashDotDot[] = "\\..";
    char* pcNextDir = strstr(pcPtr, acSlashDotDot);
    while (pcNextDir) {
        *pcNextDir = 0;
        char* pcLastDir = strrchr(pcPtr, '\\');
        if (pcLastDir) {
            pcNextDir += 3;
        } else {
            // BUG: the original tests a pointer plus a constant, which is always true, so the other arm never runs.
            if (pcNextDir + 3) {
                pcNextDir += 4;
            } else {
                pcNextDir += 3;
            }
            pcLastDir = pcPtr;
        }
        for (int i = 0; i < pcEndPlusOne - pcNextDir; i++) {
            pcLastDir[i] = pcNextDir[i];
        }
        pcNextDir = strstr(pcPtr, acSlashDotDot);
    }
}
