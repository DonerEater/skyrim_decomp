// Source exposure: mixed (the pinned image listing; type names of the image, through unmapped/support/FixedString_1349f30.h and unmapped/support/StdAllocator.h, labelled there; unmapped/support/FreeFunction_14261c0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the string class is that of unmapped/support/FixedString_1349f30.h.
// 0x13acd00 Function13acd00
// CI hash: 0x13acd00 ?Function13acd00@@YAPEAUTwoTexts13acd00@@XZ
// Adapted bodies: none.
#include "FreeFunction_13acd00.h"

#include <new>

// Makes a pair of empty texts in memory from the global hook and returns it.
TwoTexts13acd00* Function13acd00()
{
    // NOTE: original builds the texts without testing whether the hook gave memory.
    void* const memory = gGlobalAllocFn(sizeof(TwoTexts13acd00));
    return new (memory) TwoTexts13acd00;
}
