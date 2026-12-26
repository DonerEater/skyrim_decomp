// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; skyrim_shared/world/TESRegionPointList_25b250.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x25ab40 TESRegionPointList_25ab40::Validate
// CI hash: 0x25ab40 ?Validate@TESRegionPointList_25ab40@@QEBA_N_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_8_o2.cpp:10
// Adapted bodies: TESRegionPointList_25ab40::Validate, from src/f4staging/f4blk_140290000_8_o2.cpp (0x140298090) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESRegionPointList_25ab40.h"

// Returns false when asked to check the count and there are fewer than three points, or, for four points or more, when the callee reports a crossing (guess: of two edges); true otherwise.
bool TESRegionPointList_25ab40::Validate(bool abMinPointsTest) const
{
    if (abMinPointsTest && iCount < 3) {
        return false;
    }
    if (iCount >= 4) {
        const TESRegionPointList* pNode1 = this;
        const TESRegionPointList* pNode2 = m_pkNext;
        for (const TESRegionPointList* pNode3 = pNode2->m_pkNext; pNode3; pNode3 = pNode2->m_pkNext) {
            const TESRegionPointList* pNode4 = pNode3->m_pkNext;
            bool bDone = false;
            do {
                if (!pNode4) {
                    if (pNode1 != this) {
                        pNode4 = this;
                        bDone = true;
                    } else {
                        bDone = true;
                    }
                }
                if (pNode1 && pNode3 && pNode4) {
                    if (TESRegionPoint::LineSegmentsIntersect(pNode1->m_item, pNode2->m_item, pNode3->m_item, pNode4->m_item)) {
                        return false;
                    }
                }
                pNode3 = pNode4;
                if (pNode4) {
                    pNode4 = pNode4->m_pkNext;
                }
            } while (!bDone);
            pNode1 = pNode2;
            pNode2 = pNode2->m_pkNext;
        }
    }
    return true;
}
