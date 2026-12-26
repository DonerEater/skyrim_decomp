// Source exposure: mixed (community declarations; 2013 symbol map names; the pinned image listing; project cell units; FNV and FO3 sibling resemblances, not opened; the public Fallout 4 sibling, named by the origin check only).
// Code origin: the table walk adapts reconstruction/skyrim_shared/world/ForEachReferenceFunc_1abd40.h; the visitor is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_o2.cpp:49032 resembles TESForm::IsDeleted (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x2dba60 ReferenceEntries::Walk2dba60
// CI hash: 0x2dba60 ?Walk2dba60@ReferenceEntries@@QEBA?AW4ForEachResult@BSContainer@@AEBUFindVisitRef2db380@@@Z
// Adapted bodies: GetOccupied, BeginImpl, EndImpl, the iterator and the walk from reconstruction/skyrim_shared/world/ForEachReferenceFunc_1abd40.h.
#include "ReferenceEntries_2dba60.h"

// Hands each reference of the set to the visitor until it asks to stop; returns its last answer, or kContinue for an empty set.
BSContainer::ForEachResult ReferenceEntries::Walk2dba60(const FindVisitRef2db380& a_visit) const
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
