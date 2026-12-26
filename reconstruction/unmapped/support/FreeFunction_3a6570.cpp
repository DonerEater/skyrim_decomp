// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3a6570 Function3a6570
// Adapted bodies: none.
#include "FreeFunction_3a6570.h"

// Inserts a non-null unique item at index (updating entry indices >= index), or appends it when index is kNoIndex.
void Function3a6570(Owner_3a6570* self, void* item, std::uint32_t index)
{
    if (item == nullptr) {
        return;
    }

    if (self->items20.Find(item) == BSTArrayBase::kNoIndex) {
        if (index != BSTArrayBase::kNoIndex) {
            void* const value = item;
            self->items20.InsertAt(index, value);

            for (std::uint32_t i = 0u; i < self->entries80.QSize(); ++i) {
                if (self->entries80[i]->idx0C >= index) {
                    ++self->entries80[i]->idx0C;
                }
                if (self->entries80[i]->idx0E >= index) {
                    ++self->entries80[i]->idx0E;
                }
            }
        } else {
            AppendPtr_3aa610(&self->items20, item);
        }
    }
}
