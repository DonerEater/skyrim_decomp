// Source exposure: mixed (matched repo unit adapted from sibling fo4-private; community headers through the included array header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reuses BSTArray::Add from reconstruction/bscore/BSTArray_3aa130.h and PooledString from reconstruction/bscore/PooledString_9c42c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// 0x3b8480 Function3b8480
// Adapted bodies: BSTArray::Add via reconstruction/bscore/BSTArray_3aa130.h (fo4-private@1b765c70, author-permission); the compared body is original from the pinned image listing.
#include "FreeFunction_3b8480.h"

// Appends the item to the owner's list, resolves its form reference, and registers it in the matching name table.
void Function3b8480(Owner_3b8480* a_self, Item_3b8480* a_item)
{
    if (!a_item) {
        return;
    }

    a_self->items38.Add(a_item);

    const FormOrID_3b8480 raw = a_item->formID38;
    std::uint32_t         formID = raw.id;
    void* const           file = a_item->GetFile(-1);
    AddCompileIndex_1e6d00(formID, file);

    TargetForm_3b8480* const found = LookupByID_1e5860(formID);
    if (!found || found->formType1A != 6u) {
        return;
    }

    Table_3b8480* table = nullptr;
    {
        PooledString name(a_item->name48);
        table = a_self->LookupTable(name);
    }

    if (table) {
        const std::uint32_t index = found->index28;
        if (index >= table->size14) {
            table->Grow(index + 1u);
        }
        Item_3b8480** const data = table->data08;
        if (index >= table->size14) {
            table->size14 = index + 1u;
            ++table->filledCount18;
        } else if (!data[index]) {
            ++table->filledCount18;
        }
        data[index] = a_item;
    }

    a_item->formID38.ptr = nullptr;
}
