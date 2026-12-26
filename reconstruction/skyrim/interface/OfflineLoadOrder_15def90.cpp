// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: written from the pinned image listing; OfflineLoadOrder has the members of the merged skyrim/interface/OfflineLoadOrder.h
// SPDX-License-Identifier: CC0-1.0
// 0x15def90 OfflineLoadOrder::HitTest
// CI hash: 0x15def90 ?HitTest@OfflineLoadOrder@@UEAA_NAEBUUIPoint@@PEAUUIHit@@@Z
// 0x15f6600 LoadOrder::HitTest
// CI hash: 0x15f6600 ?HitTest@LoadOrder@@UEAA_NAEBUUIPoint@@PEAUUIHit@@@Z
// Adapted bodies: ContainsPoint, from the bounds test of Function1611be0 in unmapped/support/FreeFunction_1611be0.cpp
// ContainsPoint, a_bounds: GUESS(low)
#include "OfflineLoadOrder_15def90.h"

// Says whether the point lies inside the rectangle, its edges included. The merged UIRect::Contains asks the same with other
// comparisons, which differ for a coordinate that is not a number.
inline bool ContainsPoint(const UIRect& a_bounds, const UIPoint& a_point)
{
    return !(a_point.x > a_bounds.right) && a_point.x >= a_bounds.left &&
           !(a_point.y > a_bounds.bottom) && a_point.y >= a_bounds.top;
}

// Asks the panels of the page in turn for a hit; the page itself is the hit when none of them takes it. A point outside
// the page leaves no element in the result.
bool OfflineLoadOrder::HitTest(const UIPoint& a_point, UIHit* a_hit)
{
    if (!ContainsPoint(bounds, a_point)) {
        a_hit->element = nullptr;
        a_hit->kind = kPlainKind;
        return false;
    }
    if (usesOtherPanel) {
        if (otherPanel->HitTest(a_point, a_hit)) {
            return true;
        }
    } else if (bar->HitTest(a_point, a_hit)) {
        a_hit->unk10 = kHitBar;
        return true;
    }
    if (Function1602a20(list, a_point, a_hit)) {
        return true;
    }
    if (!usesOtherPanel) {
        if (description->HitTest(a_point, a_hit)) {
            a_hit->unk10 = kHitSidePanel;
            return true;
        }
        if (list->HitTest(a_point, a_hit)) {
            return true;
        }
    }
    a_hit->element = this;
    a_hit->kind = kind;
    return true;
}

// The same test as in OfflineLoadOrder, for the page with the panels at other offsets.
bool LoadOrder::HitTest(const UIPoint& a_point, UIHit* a_hit)
{
    if (!ContainsPoint(bounds, a_point)) {
        a_hit->element = nullptr;
        a_hit->kind = kPlainKind;
        return false;
    }
    if (usesOtherPanel) {
        if (otherPanel->HitTest(a_point, a_hit)) {
            return true;
        }
    } else if (bar->HitTest(a_point, a_hit)) {
        a_hit->unk10 = kHitBar;
        return true;
    }
    if (Function1602a20(list, a_point, a_hit)) {
        return true;
    }
    if (!usesOtherPanel) {
        if (sidePanel->HitTest(a_point, a_hit)) {
            a_hit->unk10 = kHitSidePanel;
            return true;
        }
        if (list->HitTest(a_point, a_hit)) {
            return true;
        }
    }
    a_hit->element = this;
    a_hit->kind = kind;
    return true;
}
