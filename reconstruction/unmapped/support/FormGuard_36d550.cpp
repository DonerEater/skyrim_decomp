// Source exposure: mixed (the pinned image listing; community declarations; through the included headers, sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x36d550 FormGuard_36d550::~FormGuard_36d550
// CI hash: 0x36d550 ??1FormGuard_36d550@@QEAA@XZ
// 0x93f8d0 GuardedItems::Destroy
// CI hash: 0x93f8d0 ?Destroy@GuardedItems@@QEAAXII@Z
// Adapted bodies: none.
#include "FormGuard_36d550.h"
#include "GuardedItems_93f8d0.h"

// Hands a temporary form of the one type back to the manager.
FormGuard_36d550::~FormGuard_36d550()
{
    TESForm* const temporary = form;
    if (temporary && temporary->IsTemporaryFormID() && temporary->formType == kFormType) {
        g_manager219e588->Discard63f650(temporary);
    }
}

// Runs the destructor of a_count items, the first at a_index. The items after them stay where they are.
void GuardedItems::Destroy(std::uint32_t a_index, std::uint32_t a_count)
{
    GuardedItem* item = QBuffer() + a_index;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        item[i].~GuardedItem();
    }
}
