// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd50f80 Functiond50f80
// Adapted bodies: none
#include "FreeFunction_d50f80.h"

namespace
{
    struct ASString_d50f80
    {
        ASStringNode_d50f80* node00;

        inline ASString_d50f80(StringManager_d50f80* a_mgr, const char* a_name)
        {
            node00 = Functiond09c80(a_mgr, a_name);
            ++node00->refCount10;
        }

        inline ~ASString_d50f80()
        {
            if (--node00->refCount10 == 0) {
                Functiond0a7e0(node00);
            }
        }
    };

    // Probes the open-addressed hash chain for a_key and returns its bucket index or -1.
    inline intptr_t FindIndexCore_d50f80(const Map_d50f80* a_map, const ASString_d50f80& a_key, size_t a_hashValue)
    {
        Table_d50f80* table = a_map->table00;
        if (!table) {
            return -1;
        }
        size_t         idx = a_hashValue & table->sizeMask08;
        intptr_t       cur = static_cast<intptr_t>(idx);
        Bucket_d50f80* entry = &table->entries10[cur];
        if (entry->nextInChain00 == -2 || (entry->pair08.key00->hash14 & table->sizeMask08) != idx) {
            return -1;
        }
        for (;;) {
            if ((entry->pair08.key00->hash14 & table->sizeMask08) == idx && entry->pair08.key00 == a_key.node00) {
                return cur;
            }
            cur = entry->nextInChain00;
            if (cur == -1) {
                return -1;
            }
            entry = &table->entries10[cur];
        }
    }
}

// Looks up an interned string key in the owner's hash map and returns its value slot.
void* Functiond50f80(Owner_d50f80* a_self, const char* a_name)
{
    if (!a_self->map24D0 || !a_self->provider58) {
        return nullptr;
    }
    Context_d50f80* ctx = a_self->provider58->Vfunc1C();
    ASString_d50f80 key(ctx->holderF0->strMgr4F8, a_name);

    intptr_t     idx = FindIndexCore_d50f80(a_self->map24D0, key, key.node00->hash14);
    Pair_d50f80* pair = idx >= 0 ? &a_self->map24D0->table00->entries10[idx].pair08 : nullptr;
    return pair ? &pair->value08 : nullptr;
}
