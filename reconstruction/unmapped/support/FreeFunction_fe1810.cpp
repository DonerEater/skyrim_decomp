// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; the header gamebryo/nimain/NiNode_ee1330.h of this repository, whose names carry their own labels there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionfe1810.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xfe1810 Functionfe1810
// CI hash: 0xfe1810 ?Functionfe1810@@YAXAEBUBSPSysArrayEmitter_fe1810@@PEBVNiAVObject@@AEAUNiPoint3@@2@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_2_f2.cpp:7
// Adapted bodies: Functionfe1810, from src/f4staging/f4blk_141cc0000_2_f2.cpp (0x141cc2070) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_fe1810.h"

// Chooses where a new particle starts: at the object, or anywhere on the line from its parent to it; without an object at the origin.
void Functionfe1810(const BSPSysArrayEmitter_fe1810& emitter, const NiAVObject* object, NiPoint3& position, NiPoint3& direction)
{
    if (object) {
        const NiNode* parent;
        if (emitter.mode != BSPSysArrayEmitter_fe1810::kModeAtObject && (parent = object->parent) != nullptr) {
            position = object->world.translate - parent->world.translate;
            position = position * UnitRandom() + parent->world.translate;
            if (emitter.target) {
                const float scale = emitter.target->world.scale;
                if (scale != 1.0f && scale != 0.0f) {
                    position *= 1.0f / scale;
                }
            }
        } else {
            position = object->world.translate;
            if (emitter.mode == BSPSysArrayEmitter_fe1810::kModeAtObject) {
                direction = object->world.rotate * direction;
            }
        }
    } else {
        position = NiPoint3::ZERO;
    }
}
