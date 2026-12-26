// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: drafted from the pinned image listing, except that Functiond9d270 is repeated from its own unit; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd9d5b0 Scaleform::GFx::Clipboard::Functiond9d5b0
// Adapted bodies: none from a community or sibling source; Functiond9d270 in the header repeats the body in the unit GFxEditTextCharacter_d9d270
#include "GFxEditTextCharacter_d9d5b0.h"

// Drops the styled text, stores the new plain text and reports the change through OnTextChanged.
// guess: then takes over a copy of the given styled text.
void Scaleform::GFx::Clipboard::Functiond9d5b0(const wchar_t* newText, std::size_t newLength, const Render::Text::StyledText& other)
{
    if (styledText) {
        styledText->Release();
        styledText = nullptr;
    }
    plainText.SetString(newText, newLength);
    OnTextChanged(plainText.GetText(), plainText.GetLength());

    Functiond9d270(other);
}
