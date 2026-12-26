// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// SPDX-License-Identifier: CC0-1.0
// 0x1555430 Function1555430
// Adapted bodies: none
#include "FreeFunction_1555430.h"

// Compares two projections using three-way ordering (-1 if a > b, 0 if equal, 1 if a < b).
static inline int CompareProjection1555430(float a_lhs, float a_rhs)
{
    if (a_lhs == a_rhs) {
        return 0;
    }
    return a_rhs > a_lhs ? 1 : -1;
}

// guess: Verifies along the parent chain that projected values do not strictly increase toward the parent.
bool Function1555430(Node1555430* a_node, const Source1555430* a_src, bool a_useOffset, bool a_negate)
{
    float x = a_src->x;
    float y = a_src->y;
    float z = a_src->z;

    if (!a_node) {
        return true;
    }

    Node1555430* node = a_node;
    do {
        Node1555430* parent = node->parent;
        if (parent) {
            Transform1555430* t1 = node->transform;
            Transform1555430* t2 = parent->transform;

            float d1 = x * t1->ax + y * t1->ay + z * t1->az;
            float d2 = x * t2->ax + y * t2->ay + z * t2->az;

            if (a_useOffset) {
                d1 -= t1->offset;
                d2 -= t2->offset;
            }
            if (a_negate) {
                d1 = -d1;
                d2 = -d2;
            }

            if (CompareProjection1555430(d1, d2) > 0) {
                return false;
            }
        }
        node = parent;
    } while (node);

    return true;
}
