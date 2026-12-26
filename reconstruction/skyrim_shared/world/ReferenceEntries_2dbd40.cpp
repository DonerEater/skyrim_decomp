// Source exposure: mixed (community declarations; 2013 symbol map names; the pinned image listing; project cell units).
// Code origin: the table walk adapts reconstruction/skyrim_shared/world/ForEachReferenceFunc_1abd40.h through ReferenceEntries_2dba60.h; the visitor is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2dbd40 ReferenceEntries::Walk2dbd40
// CI hash: 0x2dbd40 ?Walk2dbd40@ReferenceEntries@@QEBA?AW4ForEachResult@BSContainer@@AEBUFindVisitRef2db430@@@Z
// Adapted bodies: GetOccupied, BeginImpl, EndImpl, the iterator and the walk from reconstruction/skyrim_shared/world/ForEachReferenceFunc_1abd40.h.
// a_visit: GUESS(low); parameter names
#include "ReferenceEntries_2dbd40.h"

// Hands each reference of the set to the visitor until it asks to stop; returns its last answer, or kContinue for an empty set.
BSContainer::ForEachResult ReferenceEntries::Walk2dbd40(const FindVisitRef2db430& a_visit) const
{
    ConstIterator it = BeginImpl();
    const ConstIterator last = EndImpl();
    auto result = BSContainer::ForEachResult::kContinue;
    while (it != last && result == BSContainer::ForEachResult::kContinue) {
        result = (*a_visit.visit)((*it).key);
        ++it;
    }
    return result;
}
