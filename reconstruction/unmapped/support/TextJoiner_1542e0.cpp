// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1542e0 TextJoiner_1542e0::Visit
// CI hash: 0x1542e0 ?Visit@TextJoiner_1542e0@@QEAAIPEAVTextItem148b40@@@Z
#include "TextJoiner_1542e0.h"

// guess: adds the text of one item, with a separator before all but the first.
std::uint32_t TextJoiner_1542e0::Visit(TextItem148b40* a_item)
{
    BSString1542e0 itemText;
    a_item->Function148b40(&itemText, unk18, unk20);
    if (itemText.Length() != 0) {
        if (hasText) {
            text->Function1497e0(g_itemSeparator1b584c4);
        }
        text->Function1497e0(itemText.c_str());
        hasText = true;
    }
    return 1;
}
