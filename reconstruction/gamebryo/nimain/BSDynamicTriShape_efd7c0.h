// Source exposure: mixed (the pinned image listing and its type information; community declarations and symbol-file names through gamebryo/nimain/BSDynamicTriShape.h, labelled there; the header gamebryo/nimain/NiSkinPartition_f06bd0.h, cited in the labels, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the shape is that of gamebryo/nimain/BSDynamicTriShape.h.
// BSDynamicTriShape, BSDynamicTriShape::Functionefd7c0, ::dynamicData, ::vertexDesc, ::vertexCount, ::modelBound, NiBound::ComputeFromData, NiPoint3, x, y, z, desc, a_positions, a_updateBound: from gamebryo/nimain/BSDynamicTriShape.h, labelled there
// IRendererResourceManager_efd7c0: GUESS(low) EXE_RTTI STANDIN; partial view of IRendererResourceManager (gamebryo/nimain/NiSkinPartition_f06bd0.h), a class the image's type information names, whose slot 0F has no parameters there
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F: GUESS(low)
// a_destination, a_destinationStride, a_source, a_sourceStride, a_count, a_indices: GUESS(low); the parameters that repository unit 0x1582470, which implements slot 0F, hands on
// vertex, stride: GUESS(low)
// g_rendererResourceManager331d7c0: GUESS(low); the global that repository unit 0xf06bd0 names g_rendererResourceManager; that unit's header cannot stand beside BSDynamicTriShape.h, as both define NiObject. Not yet defined in this repository
// std::uint16_t, std::uint32_t, std::uintptr_t: the standard library's own names
#pragma once

#include <cstdint>

#include "BSDynamicTriShape.h"

// Only the slot the function calls has a meaning here; the slots before it keep its place.
class IRendererResourceManager_efd7c0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E

    // guess: copies a_count values of four bytes each; the two strides are the distances in bytes from one value to the next. With
    // a_indices the source values are picked by these numbers, without it they are taken in order.
    virtual std::uintptr_t Unk_0F(
        void*                a_destination,
        std::uint32_t        a_destinationStride,
        const void*          a_source,
        std::uint32_t        a_sourceStride,
        std::uint32_t        a_count,
        const std::uint16_t* a_indices);  // 0F
};

extern IRendererResourceManager_efd7c0* g_rendererResourceManager331d7c0;
