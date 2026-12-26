// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: ExtraDataList::ForEachLinkedRefChildPair adapted from the cited sibling body and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x167c20 ExtraDataList::ForEachLinkedRefChildPair
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141410000_e_f4_mbstarray.cpp:484
// Adapted bodies: ExtraDataList::ForEachLinkedRefChildPair from the cited sibling
#include "ExtraDataList_167c20.h"

// Hands the keyword and the reference of every linked child in the list to the visitor.
// The reference is null when its handle no longer names a living object.
void ExtraDataList::ForEachLinkedRefChildPair(LinkedRefChildVisitor& arFunc)
{
    ExtraLinkedRefChildren* extra = static_cast<ExtraLinkedRefChildren*>(GetByType(ExtraDataType::kLinkedRefChildren));
    if (extra) {
        for (const ExtraLinkedRefChildren::LinkedRefChild& child : extra->linkedChildren) {
            const ObjectRefPtr ref(child.refr);
            arFunc.Visit(child.keyword, ref.get());
        }
    }
}
