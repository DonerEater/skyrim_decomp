// Source exposure: mixed (names and declarations from the sibling decompilation; community declarations; declarations from reconstruction/gamebryo/nimain/NiAVObject.h and reconstruction/gamebryo/nimain/NiObject.h, labelled there; run-time type names of the pinned image; the pinned image listing; main's scene, BSRangeNode and TESObjectREFR headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: Function1d4880.
// result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// TESObjectCELL: EXE_RTTI
// Function1d4880: GUESS(low); the name is our own, the body is adapted from the file named in the .cpp
// TypeRecord_1d4880, IsOfType_1d4880, baseRecord, g_rangeNodeType332e190, Function25ed00, unk00, a_context, a_object, a_target, a_index, a_ref, a_mode, a_cell, a_position, a_scale, a_wanted, type, cell, node, i, child: GUESS(low)
// TESObjectREFR, GetScale, parentCell: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parts of the class that are used here
// BSRangeNode, Functionfdd820: STANDIN GUESS(low)
// NiAVObject, NiNode, NiPoint3, children, childrenSize, translate, world: from gamebryo/nimain/NiAVObject.h, labelled there
// NiRTTI, GetRTTI, AsNode: from gamebryo/nimain/NiObject.h, labelled there
#pragma once

#include <cstdint>

#include "../../gamebryo/nimain/NiAVObject.h"

class TESObjectCELL;

// Main declares this class in a header that clashes with the scene headers; only what is used is repeated.
class TESObjectREFR
{
public:
    float GetScale() const;

    std::uint64_t  unk00[12];   // 00
    TESObjectCELL* parentCell;  // 60
};

// Main declares this class in a header that cannot be included from here; only the called function is repeated.
class BSRangeNode : public NiNode
{
public:
    bool Functionfdd820(std::uint8_t a_index);
};

// A type record together with the record of its base type.
struct TypeRecord_1d4880 : NiRTTI
{
    const TypeRecord_1d4880* baseRecord;  // 08
};

extern const TypeRecord_1d4880 g_rangeNodeType332e190;  // address 0x332e190

void Function25ed00(void* a_target, TESObjectCELL* a_cell, const NiPoint3* a_position, int a_mode, float a_scale);  // callee at 0x25ed00

// Visits a scene object and all below it, acts on each range node that shows the wanted index, and returns how many it acted on.
int Function1d4880(void* a_context, NiAVObject* a_object, void* a_target, int a_index, TESObjectREFR* a_ref, int a_mode);
