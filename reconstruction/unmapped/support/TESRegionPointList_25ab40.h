// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; skyrim_shared/world/TESRegionPointList_25b250.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// TESRegionPointList_25ab40::Validate: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// pNode1, pNode2, pNode3, pNode4, bDone: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// abMinPointsTest: GUESS(low)
// TESRegionPointList_25ab40: GUESS(low) STANDIN; partial view of TESRegionPointList as skyrim_shared/world/TESRegionPointList_25b250.h defines it, adding Validate, which skyrim_shared/world/TESRegion.h declares without the members it reads
// TESRegionPointList, TESRegionPoint, LineSegmentsIntersect, m_item, m_pkNext, iCount: from skyrim_shared/world/TESRegionPointList_25b250.h, labelled there
#pragma once

#include "../../skyrim_shared/world/TESRegionPointList_25b250.h"

// Partial view of TESRegionPointList; it adds only the check of the list.
class TESRegionPointList_25ab40 : public TESRegionPointList
{
public:
    // Returns false when asked to check the count and there are fewer than three points, or, for four points or more, when the callee reports a crossing (guess: of two edges); true otherwise.
    bool Validate(bool abMinPointsTest) const;
};
