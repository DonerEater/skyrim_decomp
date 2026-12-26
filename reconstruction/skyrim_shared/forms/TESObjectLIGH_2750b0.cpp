// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2750b0 TESObjectLIGH::LoadGraphics
// CI hash: 0x2750b0 ?LoadGraphics@TESObjectLIGH@@UEAAPEAVNiAVObject@@PEAVTESObjectREFR@@@Z
// Adapted bodies: TESObjectLIGH::LoadGraphics, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_1_f4.cpp (CC0-1.0).
#include "TESObjectLIGH_2750b0.h"

#include <string.h>

// guess: the context the memory of a light's graphics is filed under.
constexpr std::uint32_t kGraphicsContext = 0x67;

// Loads the model of the light, or makes an empty node when it has none, and puts anything but a node under a new node.
NiAVObject* TESObjectLIGH::LoadGraphics(TESObjectREFR* a_ref)
{
    AutoMemContext context(kGraphicsContext);
    NiAVObject* graphics;
    if (strlen(GetModel()) != 0) {
        graphics = TESObject::LoadGraphics(a_ref);
    } else {
        graphics = new NiNode(0);
    }

    if (graphics && !graphics->AsNode()) {
        NiNode* node = new NiNode(0);
        node->AttachChild(graphics, true);
        graphics = node;
    }
    return graphics;
}
