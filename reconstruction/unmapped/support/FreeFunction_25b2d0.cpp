// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/forms/TESRegionPoint2595a0.h and unmapped/support/Obj259560.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x25b2d0 Function25b2d0
// CI hash: 0x25b2d0 ?Function25b2d0@@YAMPEBUNode_25b2d0@@PEBVTESRegionPoint2595a0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_8_f2.cpp:298
// Adapted bodies: Function25b2d0, from src/f4staging/f4blk_140290000_8_f2.cpp (0x140298890) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_25b2d0.h"

// Returns the smallest distance from the observer to the segments of the closed point list.
float Function25b2d0(const Node_25b2d0* root, const TESRegionPoint2595a0* observer)
{
    float best = FLT_MAX;
    bool wrapped = false;
    const Node_25b2d0* current = root;
    do {
        const Node_25b2d0* next = current->pointer08;
        if (next == nullptr) {
            next = root;
            wrapped = true;
        }
        float da = observer->GetDistanceSquared(current->pointer00);
        float db = observer->GetDistanceSquared(next->pointer00);
        float len = current->pointer00->DistanceTo(next->pointer00);
        float lensq = current->pointer00->GetDistanceSquared(next->pointer00);
        float proj = (lensq - db + da) * (0.5f / len);
        float mn = db;
        if (proj < len) {
            mn = da;
            if (proj > 0.0f) {
                mn = da - proj * proj;
            }
        }
        if (mn < best) {
            best = mn;
        }
        current = next;
    } while (!wrapped);
    return std::sqrt(best);
}
