// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger names; the search of the included bscore/SortedItemArray_452e90.h follows the accepted bscore/BSTSortedArray_4dbe50.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x451ff0 BGSPackageDataObjectList::Function451ff0
// CI hash: 0x451ff0 ?Function451ff0@BGSPackageDataObjectList@@QEAAXAEAVRatedListItem451ff0@@@Z
// Adapted bodies: none.
#include "BGSPackageDataObjectList_451ff0.h"

// Gives the item the range of the list, or the default range, and puts a copy of it at its place in the list.
void BGSPackageDataObjectList::Function451ff0(RatedListItem451ff0& a_item)
{
    a_item.range = range != 0.0f ? range : g_defaultRange20a0280;
    items.Insert(a_item);
}
