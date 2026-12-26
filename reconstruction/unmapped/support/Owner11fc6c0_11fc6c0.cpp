// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_8_o2.cpp:49 (0x1424c8a80)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_5_o2.cpp:9 (0x1424b5180)
// Adapted bodies: Function11fc6c0, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_8_o2.cpp:49 (0x1424c8a80); CirclePoint::operator=, NavXY::operator=, from src/f4staging/f4blk_1424b0000_5_o2.cpp of the same commit; CC0-1.0.
// 0x11fc6c0 Owner11fc6c0::Function11fc6c0
// CI hash: 0x11fc6c0 ?Function11fc6c0@Owner11fc6c0@@SA_NAEBUFlatCircle@@AEBUCircleSegment@@AEAUCircleIntersections@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "Owner11fc6c0_11fc6c0.h"

// Tells whether the crossing lies on the segment, a small tolerance past its ends included.
inline bool IsOnSegment(const CircleContact& a_contact)
{
    return a_contact.fraction >= kLowest && a_contact.fraction <= kHighest;
}

// Notes whether the crossing lies between the ends of the segment or at one of them.
inline void Classify(CircleContact& a_contact)
{
    if (a_contact.fraction >= kNearStart && a_contact.fraction <= kNearEnd)
        a_contact.location = Interior;
    else
        a_contact.location = Endpoint;
}

// Finds where the segment meets the flat circle, classifies the crossings by their place along the segment and returns
// whether one of them lies on it; without one it notes whether the segment starts inside the circle.
bool Owner11fc6c0::Function11fc6c0(const FlatCircle& a_circle, const CircleSegment& a_segment, CircleIntersections& a_hits)
{
    bool hit = Callee11fc480(a_circle, a_segment, a_hits);
    if (hit) {
        const float dx = a_segment.start.x - a_circle.center.x;
        const float dy = a_segment.start.y - a_circle.center.y;
        if (a_hits.kind == Tangent) {
            hit = IsOnSegment(a_hits.contacts[0]);
            if (hit)
                Classify(a_hits.contacts[0]);
            else
                a_hits.kind = NoContact;
        } else {
            const bool first = IsOnSegment(a_hits.contacts[0]);
            const bool second = IsOnSegment(a_hits.contacts[1]);
            hit = first || second;
            if (first && second) {
                a_hits.kind = TwoCrossings;
                Classify(a_hits.contacts[0]);
                Classify(a_hits.contacts[1]);
            } else if (first) {
                a_hits.kind = FirstOnly;
                Classify(a_hits.contacts[0]);
            } else if (second) {
                a_hits.kind = SecondOnly;
                a_hits.contacts[0].point = a_hits.contacts[1].point;
                a_hits.contacts[0].fraction = a_hits.contacts[1].fraction;
                Classify(a_hits.contacts[0]);
            } else {
                float distanceSquared = dx * dx;
                distanceSquared += dy * dy;
                a_hits.kind = distanceSquared < a_circle.radius * a_circle.radius ? Enclosed : NoContact;
            }
        }
    }
    return hit;
}
