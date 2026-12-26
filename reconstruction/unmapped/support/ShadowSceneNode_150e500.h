// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ShadowSceneNode_150e500::UpdateLightHavokCaster.
// apSSLight: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// ShadowSceneNode_150e500: STANDIN GUESS(low); partial view of ShadowSceneNode
// BSLight, BSLight::ClearGeometryList, BSLight::AttachObject, NiAVObject, BSCullingProcess: STANDIN GUESS(low); as repository units 0x1576870 and 0x1576390 name them
// BSPortalGraph, BSPortalGraph::Functionfda6e0, BSPortalGraph::GetAlwaysRenderChild: STANDIN GUESS(low); as repository units 0xfda6e0 and 0xfda6c0 name them
// Item_150e500, Unk_00, Unk_01, Unk_02, Unk_03, items, itemCount, portalGraph, GetPortalGraph, unk00, unk120, unk124, a_object, a_culling, a_arg3, index, count, item, object: GUESS(low); names chosen here
// ShadowSceneNode_150e500::UpdateLightHavokCaster: GUESS(low) OBSERVED; as in the momusdigital/f4_decomp code that the .cpp names, in a class named here; offsets, slots or numbers as seen
#pragma once

#include <cstdint>

class BSCullingProcess;
class NiAVObject;

// The two methods of BSLight this unit calls.
class BSLight
{
public:
    void ClearGeometryList();  // callee at 0x1576870
    void AttachObject(NiAVObject* a_object, BSCullingProcess* a_culling, bool a_arg3);  // callee at 0x1576390
};

// The two methods of BSPortalGraph this unit calls.
class BSPortalGraph
{
public:
    NiAVObject* GetAlwaysRenderChild(std::uint32_t index) const;  // callee at 0xfda6c0
    std::uint32_t Functionfda6e0() const;  // callee at 0xfda6e0
};

// Listed item whose slot 03 returns an object; the lower slots only keep the places.
class Item_150e500
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual NiAVObject* Unk_03();  // 03
};

// Scene node fields this unit reads; unk00, unk120 and unk124 only keep the offsets.
struct ShadowSceneNode_150e500
{
    // Clears the geometry list of the light, then attaches to it what each non-null listed item returns and each always-render child of the portal graph, skipping null results.
    void UpdateLightHavokCaster(BSLight* apSSLight);
    // Returns the portal graph.
    BSPortalGraph* GetPortalGraph() const
    {
        return portalGraph;
    }

    std::uint8_t    unk00[0x118];    // 00
    Item_150e500**  items;           // 118
    std::uint16_t   unk120;          // 120
    std::uint16_t   itemCount;       // 122
    std::uint8_t    unk124[0x104];   // 124
    BSPortalGraph*  portalGraph;     // 228
};
