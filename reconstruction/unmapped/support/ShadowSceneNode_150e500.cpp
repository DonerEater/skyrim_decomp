// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ShadowSceneNode_150e500::UpdateLightHavokCaster.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x150e500 ShadowSceneNode_150e500::UpdateLightHavokCaster
// CI hash: 0x150e500 ?UpdateLightHavokCaster@ShadowSceneNode_150e500@@QEAAXPEAVBSLight@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142810000_0_o2.cpp:735
// Adapted bodies: ShadowSceneNode_150e500::UpdateLightHavokCaster, from src/f4staging/f4blk_142810000_0_o2.cpp (0x142810c00) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "ShadowSceneNode_150e500.h"

// Clears the geometry list of the light, then attaches to it what each non-null listed item returns and each always-render child of the portal graph, skipping null results.
void ShadowSceneNode_150e500::UpdateLightHavokCaster(BSLight* apSSLight)
{
    apSSLight->ClearGeometryList();
    std::uint32_t count;
    std::uint32_t index = 0;
    for (count = 0; count < itemCount; ++count) {
        Item_150e500* item = items[count];
        if (item) {
            NiAVObject* object = item->Unk_03();
            if (object) {
                apSSLight->AttachObject(object, nullptr, false);
            }
        }
    }
    if (portalGraph) {
        count = portalGraph->Functionfda6e0();
        if (count != 0) {
            do {
                NiAVObject* object = portalGraph->GetAlwaysRenderChild(index);
                if (object) {
                    apSSLight->AttachObject(object, nullptr, false);
                }
                ++index;
                count = GetPortalGraph()->Functionfda6e0();
            } while (index < count);
        }
    }
}
