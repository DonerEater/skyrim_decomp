// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe35dc0 Functione35dc0
// CI hash: 0xe35dc0 ?Functione35dc0@@YAXPEAXPEAUStyledItemse35bf0@@PEBUStyleTokense35bf0@@@Z
// Adapted bodies: none
#include "FreeFunction_e35dc0.h"

// guess: for the kerning flag. Handles a style value: one word sets it and one clears it for every item; other values change nothing.
void Functione35dc0(void*, StyledItemse35bf0* a_items, const StyleTokense35bf0* a_tokens)
{
    std::uint32_t index = 0;
    if (a_tokens->data[0].kind == kSkippedLeadingToken) {
        ++index;
        if (a_tokens->count < 2) {
            return;
        }
    }

    const StyleTokene35bf0& token = a_tokens->data[index];
    if (!token.IsPlainOrQuotedText()) {
        return;
    }

    const StyleTexte35bf0 value(token);
    if (value.EqualsIgnoringCase(g_text1836cb8)) {
        for (std::size_t i = 0; i < a_items->count; ++i) {
            RecordUpdates::UpdateFlag_e007d0(a_items->data[i], true);
        }
    } else if (value.EqualsIgnoringCase(g_text1836cb0)) {
        for (std::size_t i = 0; i < a_items->count; ++i) {
            RecordUpdates::UpdateFlag_e007d0(a_items->data[i], false);
        }
    }
}
