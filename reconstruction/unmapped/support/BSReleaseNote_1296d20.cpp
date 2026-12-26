// Source exposure: mixed (the pinned image listing and its run-time type information; community headers and CrashLogger PDB names through the included headers).
// Code origin: the constructor adapted from the merged unit unmapped/support/FreeFunction_1298670 (0x1298670); the rest original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1296d20 CreateReleaseNote1296d20
// CI hash: 0x1296d20 ?CreateReleaseNote1296d20@@YA?AV?$shared_ptr@VBSReleaseNote@BSPlatform@@@std@@VContentKey5f59a0@@@Z
// Adapted bodies: BSReleaseNote::BSReleaseNote from Function1298670::Function1298670 of the merged unmapped/support/FreeFunction_1298670.cpp
#include "BSReleaseNote_1296d20.h"

// Creates an empty release note for the content that a_key stands for and hands it out as a shared pointer.
std::shared_ptr<BSPlatform::BSReleaseNote> CreateReleaseNote1296d20(ContentKey5f59a0 a_key)
{
    return std::shared_ptr<BSPlatform::BSReleaseNote>(new BSPlatform::BSReleaseNote(a_key));
}
