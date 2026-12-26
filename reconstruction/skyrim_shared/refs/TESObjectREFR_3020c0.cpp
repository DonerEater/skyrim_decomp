// Source exposure: mixed (the pinned image listing; community declarations; sibling sources; the executable's run-time type information).
// Code origin: written from the pinned image listing, except the end of the child array clean-up, which is adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_8_o2.cpp:696
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c26e0.cpp:139
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3020c0 TESObjectREFR::Function3020c0
// Adapted bodies: the use of UpdateSize after Compact, from the cited sibling bodies (CC0-1.0)
#include "TESObjectREFR_3020c0.h"

// Takes every child with one fixed name off the root node of the 3D, then closes the gaps in the child list and numbers the children anew.
void TESObjectREFR::Function3020c0()
{
    NiAVObject* object = Get3D2();
    NiNode* node = object ? object->AsNode() : nullptr;
    if (node) {
        node->CompactChildArray();
        for (std::uint32_t i = 0; i < node->children._size; ++i) {
            if (node->children._data[i] && node->children._data[i]->name.value == BSFixedString(g_nodeName182a490).value) {
                node->DetachChild2(node->children._data[i].get());
            }
        }

        node->children.Compact();
        node->children.UpdateSize();
        for (std::uint32_t i = 0; i < node->children._freeIdx; ++i) {
            if (node->children._data[i]) {
                node->children._data[i]->parentIndex = i;
            }
        }
    }
}
