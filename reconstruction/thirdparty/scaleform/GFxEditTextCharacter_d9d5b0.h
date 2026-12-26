// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: drafted from the pinned image listing, except that Functiond9d270 is repeated from its own unit; names as labelled in the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Functiond9d270, repeated from GFxEditTextCharacter_d9d270.cpp
// heap, part, other: GUESS(low)
#pragma once

#include "GFxEditTextCharacter_d90620.h"
#include "GFxEditTextCharacter_d9d270.h"

// Replaces the styled text with a new one from the global heap.
// guess: the new one is then filled with everything the given styled text holds, from its start to its end.
// Same body as in GFxEditTextCharacter_d9d270.cpp.
inline void Scaleform::GFx::Clipboard::Functiond9d270(const Render::Text::StyledText& other)
{
    if (styledText) {
        styledText->Release();
    }
    GMemoryHeap* heap = g_globalHeap3275ae0;
    SharedPartd8dbe0* part = new (heap) SharedPartd8dbe0(heap, true);
    styledText = new (heap) Render::Text::StyledText(part);
    other.Functione3dc20(styledText, 0, static_cast<std::size_t>(-1));
    if (part) {
        part->Release();
    }
}
