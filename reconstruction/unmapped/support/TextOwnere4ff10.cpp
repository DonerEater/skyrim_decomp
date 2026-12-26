// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe4ff10 TextOwnere4ff10::Functione4ff10
// CI hash: 0xe4ff10 ?Functione4ff10@TextOwnere4ff10@@QEAAXI@Z
// 0xe4ff70 TextOwnere4ff10::Functione4ff70
// CI hash: 0xe4ff70 ?Functione4ff70@TextOwnere4ff10@@QEAAXI@Z
// Adapted bodies: none
#include "TextOwnere4ff10.h"

// Sets the first colour and clears the two marks of the state object when the colour changes.
void TextOwnere4ff10::Functione4ff10(std::uint32_t a_color)
{
    Formate4dcf0* format = GetFormate4dcf0();
    if (format->FirstColor().raw != a_color) {
        format->SetFirstColor(a_color);
        unk28->Reset();
    }
}

// As above for the second colour.
void TextOwnere4ff10::Functione4ff70(std::uint32_t a_color)
{
    Formate4dcf0* format = GetFormate4dcf0();
    if (format->SecondColor().raw != a_color) {
        format->SetSecondColor(a_color);
        unk28->Reset();
    }
}
