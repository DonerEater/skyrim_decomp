// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x15f4a80 UI_Text::SetText
// Adapted bodies: none
#include "UI_Text_15f4a80.h"

// Replaces the displayed label text, invalidating any cached shape and re-localizing if enabled.
void UI_Text::SetText(const std::string& a_text)
{
    if (shape) {
        shape->Release();
    }
    shape = nullptr;
    const char* const ptr = a_text.c_str();
    const std::size_t len = a_text.size();
    label.assign(ptr, len);
    if (useAltLabel) {
        LocalizeText15f4a80(label, altLabel);
    }
}
