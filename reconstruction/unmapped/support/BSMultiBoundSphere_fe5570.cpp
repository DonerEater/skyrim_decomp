// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; its run-time type information; community declarations through BSMultiBoundAABB_fce760.h; the pinned image listing); declarations of gamebryo/nimain/BSMultiBound_fcdb70.h, gamebryo/nimain/NiNode_ee1330.h and gamebryo/nimain/BSMultiBoundSphere_fe5410.h, labelled there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xfe5570 BSMultiBoundSphere_fe5570::CheckBound
// CI hash: 0xfe5570 ?CheckBound@BSMultiBoundSphere_fe5570@@UEBAIAEBVBSMultiBound@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_7_f2.cpp:87
// BSMultiBoundSphere_fe5570::CheckBound: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body
// Adapted bodies: BSMultiBoundSphere_fe5570::CheckBound, from src/f4staging/f4blk_141cc0000_7_f2.cpp (0x141cc7600) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSMultiBoundSphere_fe5570.h"

// Whether a shape type is one of the two box types, which are tested by their corners.
inline bool IsBoxShape(std::uint32_t type)
{
    return type == 2 || type == 1;
}

// Returns 2 when the other bound lies wholly inside this sphere and 0 otherwise: every corner of a box, or the far side of another sphere, must be within the radius.
std::uint32_t BSMultiBoundSphere_fe5570::CheckBound(const BSMultiBound& a_targetBound) const
{
    std::uint32_t type = a_targetBound.data->GetType();
    if (type == 2 && !static_cast<const BSMultiBoundOBB_fe5570*>(a_targetBound.data.get())->unk64) {
        const BSMultiBoundOBB_fe5570* box = static_cast<const BSMultiBoundOBB_fe5570*>(a_targetBound.data.get());
        NiPoint3 vertices[8];
        box->Functionfcf840(vertices);
        float squared = radius * radius;
        for (int i = 0; i < 8; ++i) {
            if ((center - vertices[i]).SqrLength() > squared) {
                return 0;
            }
        }
        return 2;
    } else if (IsBoxShape(type)) {
        const BSMultiBoundAABB* box = static_cast<const BSMultiBoundAABB*>(a_targetBound.data.get());
        NiPoint3 vertices[8];
        box->Functionfcead0(vertices);
        float squared = radius * radius;
        for (int i = 0; i < 8; ++i) {
            if ((center - vertices[i]).SqrLength() > squared) {
                return 0;
            }
        }
        return 2;
    } else if (type == 3) {
        const BSMultiBoundSphere_fe5570* sphere = static_cast<const BSMultiBoundSphere_fe5570*>(a_targetBound.data.get());
        float distance = (center - sphere->center).Length();
        if (distance + sphere->radius - radius <= 0.0f) {
            return 2;
        }
    }
    return 0;
}
