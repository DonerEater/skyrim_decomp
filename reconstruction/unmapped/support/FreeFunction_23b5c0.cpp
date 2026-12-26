// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x23b5c0 Function23b5c0
// Adapted bodies: none.
#include "FreeFunction_23b5c0.h"

// Walks inventory change entries and assigns ownership to qualifying positive-delta playable items lacking an existing owner.
void Function23b5c0(Changes_23b5c0* self, void* newOwner)
{
    for (EntryNode_23b5c0* node = self->entries00;
         node != nullptr && (node->next08 != nullptr || node->item00 != nullptr);
         node = node->next08) {
        Entry_23b5c0* const entry = node->item00;
        if (entry == nullptr) {
            continue;
        }
        if (entry->form00 == nullptr || !entry->form00->IsPlayable()) {
            continue;
        }

        bool hasOwner = false;
        ExtraNode_23b5c0* x = entry->extraLists08;
        while (!hasOwner) {
            if (x == nullptr || x->item00 == nullptr) {
                break;
            }
            hasOwner = x->item00->HasOwner();
            x = x->next08;
        }

        if (!hasOwner && self->GetBase() != nullptr && self->GetBase()->Contains(entry->form00)) {
            continue;
        }

        if (entry->countDelta10 > 0) {
            ExtraNode_23b5c0* x = entry->extraLists08;
            if (x != nullptr && x->item00 != nullptr) {
                do {
                    ExtraList_23b5c0* const extra = x->item00;
                    if (extra == nullptr) {
                        break;
                    }
                    if (extra->GetOwner() == nullptr) {
                        extra->SetOwner(newOwner);
                    }
                    x = x->next08;
                } while (x != nullptr);
            } else {
                entry->AddOwner(newOwner);
            }
        }
    }
}
