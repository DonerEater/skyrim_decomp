// Source exposure: mixed (names and declarations from the sibling decompilation; community declarations; the pinned image listing; Object_f10460.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation; adapted bodies: Object_f10460::Functionf10460.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf10460 Object_f10460::Functionf10460
// CI hash: 0xf10460 ?Functionf10460@Object_f10460@@QEAAXAEAVNiCullingProcess@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_0_f2.cpp:117
// Adapted bodies: Object_f10460::Functionf10460, from src/f4staging/f4blk_141bd0000_0_f2.cpp (0x141bd0960) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Object_f10460.h"

// Culls the two children, choosing their order by the side of the plane the camera is on.
void Object_f10460::Functionf10460(NiCullingProcess& culler)
{
    const NiCamera* camera = culler.camera;
    int r = plane.Classify(camera->world.translate);
    if (r == 0) {
        // NOTE: original classifies the camera's direction as if it were a point when the camera lies on the plane.
        r = plane.Classify(camera->GetWorldDirection());
    }
    Pair_f10460* p = children;
    NiAVObject* a = p->first;
    NiAVObject* b = p->second;
    if (r == 2) {
        if (b) {
            b->Cull(&culler, -1);
        }
        if (a) {
            a->Cull(&culler, -1);
        }
    } else {
        if (a) {
            a->Cull(&culler, -1);
        }
        if (b) {
            b->Cull(&culler, -1);
        }
    }
}
