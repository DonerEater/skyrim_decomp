// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: none
// 0x1184240 GFxDrawTextImpl_1184240::SetHtmlText
// CI hash: 0x1184240 ?SetHtmlText@GFxDrawTextImpl_1184240@@QEAAXAEBVGStringcfeb40@@@Z
#include "GFxDrawTextImpl_1184240.h"

// guess: takes over a text with tags in it.
void GFxDrawTextImpl_1184240::SetHtmlText(const GStringcfeb40& a_text)
{
    manager->Function1180f60();
    HtmlImageTags1184240 images(manager->heap);
    StyledTexte4f680* const styledText = text;
    styledText->Functione4f680(a_text.ToCStr(), a_text.Functioncfeb40(), nullptr, &images, nullptr, nullptr, nullptr);
    if (images.size > 0) {
        Function1182f20(text, manager, &images);
    }
}
