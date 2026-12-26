// Source exposure: mixed (names and declarations from the sibling decompilation; community declarations; the pinned image listing; gamebryo/nimain/NiNode_ee1560.h labelled there; the Fallout 3 sibling, named by the origin check only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00760000_o2.cpp:105523 resembles NiCamera::GetWorldDirection (named by the origin check; not opened for this change; nothing was adapted from it; CC0-1.0)
// Code origin: adapted from the sibling decompilation; adapted bodies: Object_f10460::Functionf10460.
// Object_f10460::Functionf10460: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling
// Classify, second, first, normal, distance, r, v, p, a, b, d: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// Object_f10460, Plane_f10460, Pair_f10460: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the word is the sibling's, not known as a class of the engine
// Object_f10460::plane, Object_f10460::children: OBSERVED; places read from the pinned image, not taken from the file named in the .cpp
// camera, culler: GUESS(low)
// GetWorldDirection: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the sibling has this name, as the origin check reports; its file was not opened
// unk00, unk110, unk120: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// NiCamera: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); its base and size, the lens is left as bytes
// Cull, NiAVObject, NiCullingProcess, NiPoint3, x, y, z, world, rotate, translate, GetCol: from gamebryo/nimain/NiNode_ee1560.h, labelled there
#pragma once

#include <cstdint>

#include "../../gamebryo/nimain/NiNode_ee1560.h"

// What the code uses of Plane: normal and distance.
struct Plane_f10460
{
    // Returns which side of the plane the point lies on: 1 in front, 2 behind, 0 on it.
    int Classify(const NiPoint3& v) const
    {
        float d = normal.x * v.x + normal.y * v.y + normal.z * v.z - distance;
        if (d < 0) {
            return 2;
        }
        if (d > 0) {
            return 1;
        }
        return 0;
    }

    NiPoint3 normal;    // 00
    float    distance;  // 0C
};
static_assert(sizeof(Plane_f10460) == 0x10, "Plane_f10460 size");

// The camera. Its position and rotation in the world are those of its base; the lens behind them is not read here.
class NiCamera : public NiAVObject
{
public:
    // The direction the camera looks: the first column of its rotation in the world.
    NiPoint3 GetWorldDirection() const { return world.rotate.GetCol(0); }

    std::uint8_t unk110[0x188 - 0x110];  // 110
};
static_assert(sizeof(NiCamera) == 0x188, "NiCamera size");

// What the code uses of Pair: first and second.
struct Pair_f10460
{
    NiAVObject*   first;   // 00
    NiAVObject*   second;  // 08
};

// What the code uses of Object: children and plane; the unknown members only keep the places.
struct Object_f10460
{
    void Functionf10460(NiCullingProcess&);

    std::uint64_t unk00[35];  // 00
    Pair_f10460*  children;   // 118
    std::uint64_t unk120[3];  // 120
    Plane_f10460  plane;      // 138
};
