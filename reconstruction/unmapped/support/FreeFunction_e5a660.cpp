// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (binary-analysis of the pinned image listing; what the included headers' labels name).
// Code origin: adapted from this project's reconstruction of 0xde7c60 (unmapped/support/FreeFunction_de7c60.cpp).
// Adapted bodies: adapted from this project's reconstruction of 0xde7c60.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xe5a660 Functione5a660
// CI hash: 0xe5a660 ?Functione5a660@@YAPEAUOwner_e5a660@@PEAU1@I@Z
#include "FreeFunction_e5a660.h"

// Releases the entries in reverse order and optionally frees the owner.
Owner_e5a660* Functione5a660(Owner_e5a660* owner, unsigned int flags)
{
    auto count = owner->count;
    auto entries = owner->entries;
    auto cursor = entries + count;
    for (; count; --cursor, --count) {
        auto entry = *(cursor - 1);
        if (entry) {
            entry->Release();
        }
    }
    g_pool_e5a660->methods->release(g_pool_e5a660, owner->entries);
    owner->TableStoreLeafcf3100::~TableStoreLeafcf3100();
    if (flags & 1) {
        if (!(flags & 4)) {
            g_pool_e5a660->methods->release(g_pool_e5a660, owner);
        } else {
            dispose_e5a660(owner, sizeof(Owner_e5a660));
        }
    }
    return owner;
}
