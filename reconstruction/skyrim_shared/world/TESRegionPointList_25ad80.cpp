// Source exposure: mixed (community headers; 2013 map names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the use of the stored limits and the offsets follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh-root-includes.json
// 0x25ad80 TESRegionPointList::IsInsideRegion
// CI hash: 0x25ad80 ?IsInsideRegion@TESRegionPointList@@QEBA_NPEBVTESRegionPoint@@@Z
// Adapted bodies: TESRegionPointList::IsInsideRegion from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_8_f2.cpp:123 (CC0-1.0)
// crossings, testX, testY, first, second, x1, x2, isRightOfTest, y1, y2: GUESS(low)
#include "TESRegionPointList_25ad80.h"

// Counts how many sides of the outline lie to the right of the point; it is inside when that number is odd.
bool TESRegionPointList::IsInsideRegion(const TESRegionPoint* a_test) const
{
    std::int32_t crossings = 0;
    if (!a_test || count < 3) {
        return false;
    }
    const float testX = a_test->point.x;
    const float testY = a_test->point.y;
    if (testX < GetMinX() || testX > GetMaxX() || testY < GetMinY() || testY > GetMaxY()) {
        return false;
    }
    const Node* node = &head;
    const Node* next;
    do {
        next = node->next;
        if (!next) {
            next = &head;
        }
        const TESRegionPoint* first = node->item;
        const TESRegionPoint* second = next->item;
        const float x1 = first->point.x;
        const float x2 = second->point.x;
        const bool isRightOfTest = x1 > testX && x2 > testX
                                       ? true
                                       : (x1 > testX || x2 > testX) &&
                                             TESRegionPoint::XIntercept_259640(first, second, testY) > testX;
        if (isRightOfTest) {
            const float y1 = first->point.y;
            const float y2 = second->point.y;
            if ((y1 > testY && testY >= y2) || (y1 <= testY && testY < y2)) {
                ++crossings;
            }
        }
        node = next;
    } while (node != &head);
    if (crossings & 1) {
        return true;
    }
    return false;
}
