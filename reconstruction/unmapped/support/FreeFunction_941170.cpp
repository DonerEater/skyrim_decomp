// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x941170 Function941170
#include "FreeFunction_941170.h"

// Maps a form's type (and food/keyword checks for alchemy items) to its inventory category bitmask.
std::uint32_t Function941170(Form_941170* a_form)
{
    switch (static_cast<std::uint32_t>(a_form->formType)) {
    case 0x29:
    case 0x2A:
        return 0x02u;
    case 0x1A:
        return 0x04u;
    case 0x2E:
        if (static_cast<AlchemyForm_941170*>(a_form)->IsFood()) {
            return 0x20u;
        }
        if (GetKeyword_941170(0xE9u) != nullptr && a_form->keywordForm.HasKeyword(GetKeyword_941170(0xE9u))) {
            return 0x200u;
        }
        return 0x08u;
    case 0x1E:
        return 0x40u;
    case 0x1B:
        return 0x80u;
    case 0x17:
        return 0x10u;
    case 0x2D:
        return 0x100u;
    default:
        return 0x200u;
    }
}
