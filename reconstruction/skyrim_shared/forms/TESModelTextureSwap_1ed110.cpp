// Source exposure: mixed (community declarations; the image's run-time type information; symbol-map names through BSFixedString.h; sibling text through AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1ed110 TESModelTextureSwap_1ed110::Function1ed110
// CI hash: 0x1ed110 ?Function1ed110@TESModelTextureSwap_1ed110@@QEAAXPEBVTESForm@@@Z
// Adapted bodies: none
#include "TESModelTextureSwap_1ed110.h"

// Turns the form IDs of the alternate textures into texture sets. An entry whose set does not exist is replaced by the last one.
void TESModelTextureSwap_1ed110::Function1ed110(const TESForm* a_owner)
{
    AutoMemContext context(0x65);
    std::uint32_t i = 0;
    while (i < numAlternateTextures) {
        std::uint32_t formID = alternateTextures[i].formID;
        Function1e6d00(formID, Function1e5ae0(a_owner, -1));
        alternateTextures[i].textureSet = dynamic_cast<BGSTextureSet*>(Function1e5860(formID));
        if (!alternateTextures[i].textureSet) {
            alternateTextures[i] = alternateTextures[numAlternateTextures - 1];
            --numAlternateTextures;
        } else {
            ++i;
        }
    }
}
