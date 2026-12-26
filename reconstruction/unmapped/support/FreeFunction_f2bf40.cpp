// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: FindSweptEdgeContact_f2bf40.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf2bf40 FindSweptEdgeContact_f2bf40
// CI hash: 0xf2bf40 ?FindSweptEdgeContact_f2bf40@@YAXPEAUTriangleContactQuery_f2bf40@@AEBUContactVector_f2bf40@@111@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_9_f2.cpp:7
// Adapted bodies: FindSweptEdgeContact_f2bf40, from src/f4staging/f4blk_141bf0000_9_f2.cpp (0x141bf9680) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_f2bf40.h"

// Writes a contact point of the two moving edges to q->point. When the dot product of the separating axis and the first edge is above g_number20cf200 in size, it is the point on the line of the first edge, moved by its velocity over q->time, where the axis places the second edge's start. In the other case the first edge's dot products with the gap between the starts and the gap between the ends choose: the moved start (starts' product not above the ends') or end of the second edge when the smaller product is 0 or more, and the moved start of the first edge when it is below 0.
void FindSweptEdgeContact_f2bf40(TriangleContactQuery_f2bf40* q, const ContactVector_f2bf40& firstStart, const ContactVector_f2bf40& firstEnd,
                                 const ContactVector_f2bf40& secondStart, const ContactVector_f2bf40& secondEnd)
{
    ContactVector_f2bf40 edge = firstEnd - firstStart;
    ContactVector_f2bf40 offset = q->relativeVelocity * q->time;
    ContactVector_f2bf40 delta = (secondStart + offset) - firstStart;
    float denominator = q->separatingAxis.dot(edge);
    if (fabsf(denominator) > g_number20cf200) {
        float t = q->separatingAxis.dot(delta) / denominator;
        q->point = (firstStart + *q->firstVelocity * q->time) + edge * t;
    } else {
        ContactVector_f2bf40 endDelta = (secondEnd + offset) - firstEnd;
        float first = edge.dot(delta);
        float second = edge.dot(endDelta);
        if (first <= second) {
            if (first >= 0.0f) {
                q->point = secondStart + *q->secondVelocity * q->time;
            } else {
                q->point = firstStart + *q->firstVelocity * q->time;
            }
        } else {
            if (second >= 0.0f) {
                q->point = secondEnd + *q->secondVelocity * q->time;
            } else {
                q->point = firstStart + *q->firstVelocity * q->time;
            }
        }
    }
}
