// Source exposure: mixed (names and declarations from the sibling decompilation; community declarations; declarations from reconstruction/gamebryo/nimain/NiAVObject.h and reconstruction/gamebryo/nimain/NiObject.h, labelled there; run-time type names of the pinned image; the pinned image listing; main's scene, BSRangeNode and TESObjectREFR headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: Function1d4880.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1d4880 Function1d4880
// CI hash: 0x1d4880 ?Function1d4880@@YAHPEAXPEAVNiAVObject@@0HPEAVTESObjectREFR@@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_b_o2.cpp:118
// Adapted bodies: Function1d4880, from src/f4staging/f4blk_140130000_b_o2.cpp (0x14013bc50) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_1d4880.h"

// Reports whether the object's type is the wanted one or derives from it.
static inline bool IsOfType_1d4880(const NiAVObject* a_object, const TypeRecord_1d4880* a_wanted)
{
    // guess: every type record names the record of its base type. The merged NiRTTI declares only the type's name, so the walk takes each record as a TypeRecord_1d4880.
    for (const TypeRecord_1d4880* type = static_cast<const TypeRecord_1d4880*>(a_object->GetRTTI()); type; type = type->baseRecord) {
        if (type == a_wanted) {
            return true;
        }
    }
    return false;
}

// Visits a scene object and all below it, acts on each range node that shows the wanted index, and returns how many it acted on.
int Function1d4880(void* a_context, NiAVObject* a_object, void* a_target, int a_index, TESObjectREFR* a_ref, int a_mode)
{
    if (!a_object) {
        return 0;
    }
    int result = 0;
    if (IsOfType_1d4880(a_object, &g_rangeNodeType332e190) &&
        static_cast<BSRangeNode*>(a_object)->Functionfdd820(static_cast<std::uint8_t>(a_index))) {
        TESObjectCELL* cell = a_ref->parentCell;
        Function25ed00(a_target, cell, &a_object->world.translate, a_mode, a_ref->GetScale());
        result = 1;
    }
    NiNode* node = a_object->AsNode();
    if (node) {
        for (std::uint32_t i = 0; i < node->childrenSize; ++i) {
            NiAVObject* child = node->children[i];
            result += Function1d4880(a_context, child, a_target, a_index, a_ref, a_mode);
        }
    }
    return result;
}
