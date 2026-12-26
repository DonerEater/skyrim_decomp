// Source exposure: mixed (community declarations; the pinned image listing; declarations of gamebryo/nimain/FreeFunction_38a660.h, gamebryo/nimain/NiAVObject.h, gamebryo/nimain/NiObject.h, gamebryo/nimain/BSGeometry.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x38a660 (reconstruction/gamebryo/nimain/FreeFunction_38a660.cpp).
// Adapted bodies: Function38a560, from the body of Function38a660 in that reconstruction.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x38a560 Function38a560
// CI hash: 0x38a560 ?Function38a560@@YAXIPEAVNiAVObject@@@Z
#include "FreeFunction_38a560.h"

namespace
{
    // Added to a part's number to get the number of the part that is switched on. guess: its replacement.
    constexpr std::uint16_t kReplacementOffset = 200;
}

// In every dismember skin under an object, switches part a_slot off and part a_slot + 200 on. guess: the second replaces the first.
void Function38a560(std::uint32_t a_slot, NiAVObject* object)
{
    if (object) {
        NiNode* node = object->AsNode();
        if (node) {
            for (std::uint32_t i = 0; i < node->childrenSize; ++i) {
                Function38a560(a_slot, node->children[i]);
            }
        } else {
            BSGeometry* geometry = object->AsGeometry();
            if (geometry) {
                BSDismemberSkinInstance* skin = netimmerse_cast<BSDismemberSkinInstance>(&NiRTTI_BSDismemberSkinInstance, geometry->skinInstance.pointer);
                if (skin) {
                    std::uint16_t slot = static_cast<std::uint16_t>(a_slot);
                    skin->UpdateDismemberPartion(slot, false);
                    skin->UpdateDismemberPartion(kReplacementOffset + slot, true);
                }
            }
        }
    }
}
