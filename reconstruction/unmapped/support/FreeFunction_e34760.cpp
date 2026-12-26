// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xe34760 Functione34760
// Adapted bodies: none
#include "FreeFunction_e34760.h"

// Destroys and frees all non-null table items, clears the hash table, decrements the tagged reference block, and finishes base cleanup.
void Functione34760(TableOwner_e34760* a_owner)
{
    for (Iterator_e34760 it = a_owner->Begin(); !it.IsEnd(); ++it) {
        Item_e34760* const item = it.hash->table->GetEntry(static_cast<std::uint64_t>(it.index)).value;
        if (item != nullptr) {
            item->sub48.Cleanup();
            item->Destroy();
            g_globalHeap_e34760->Free(item);
        }
    }
    a_owner->ClearTable();
    RefBlock_e34760* const refBlock = reinterpret_cast<RefBlock_e34760*>(a_owner->refBits10 & ~static_cast<std::uintptr_t>(3));
    // Atomically decrement the shared reference count on the tagged block.
    if (_InterlockedExchangeAdd(&refBlock->refCount, -1) == 1) {
        g_globalHeap_e34760->Free(refBlock);
    }
    a_owner->CleanupBase();
}
