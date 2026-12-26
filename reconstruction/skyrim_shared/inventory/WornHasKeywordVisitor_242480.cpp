// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x242480 InventoryUtils::WornHasKeywordVisitor::Visit
// CI hash: 0x242480 ?Visit@WornHasKeywordVisitor@InventoryUtils@@UEAA?AW4VisitResult@IItemChangeVisitor@InventoryChanges@@PEAVInventoryEntryData@@@Z
// Adapted bodies: none
#include "WornHasKeywordVisitor_242480.h"

// Checks the keyword of an item that is worn, and stops the walk once a worn item has it.
InventoryChanges::IItemChangeVisitor::VisitResult InventoryUtils::WornHasKeywordVisitor::Visit(InventoryEntryData* a_entry)
{
    for (ExtraListNode242480* node = a_entry->extraLists; node && node->item; node = node->next) {
        if (node->item->IsWorn(true, false)) {
            BGSKeywordForm* keywords = Function1d8a50(a_entry->object);
            if (keywords) {
                hasKeyword = keywords->HasKeyword(keyword);
            }
            break;
        }
    }
    return hasKeyword ? kStop : kContinue;
}
