// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (binary-analysis of the pinned image listing; what the included headers' labels name).
// Code origin: adapted from this project's reconstruction of 0xde7c60 (unmapped/support/FreeFunction_de7c60.cpp).
// Adapted bodies: adapted from this project's reconstruction of 0xde7c60.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xe5a710 Functione5a710
// CI hash: 0xe5a710 ?Functione5a710@@YAPEAUOwner_e5a710@@PEAU1@I@Z
#include "FreeFunction_e5a710.h"

// Releases one reference when it is set.
static inline void DropRef_e5a710(GRefCountImpl* ref)
{
    if (ref) {
        ref->Release();
    }
}

// Releases the references of a list in reverse order and frees the list's block.
static inline void DropList_e5a710(GRefCountImpl**& entries, std::size_t count)
{
    auto cursor = entries + count;
    for (; count; --cursor, --count) {
        DropRef_e5a710(*(cursor - 1));
    }
    g_pool_e5a710->methods->release(g_pool_e5a710, entries);
}

// Releases the members from last to first and optionally frees the object.
Owner_e5a710* Functione5a710(Owner_e5a710* owner, unsigned int flags)
{
    DropRef_e5a710(owner->lastRef);
    DropList_e5a710(owner->lastEntries, owner->lastCount);
    DropRef_e5a710(owner->fifthRef);
    DropRef_e5a710(owner->fourthRef);
    DropRef_e5a710(owner->thirdRef);
    g_pool_e5a710->methods->release(g_pool_e5a710, owner->secondBlock);
    g_pool_e5a710->methods->release(g_pool_e5a710, owner->firstBlock);
    DropRef_e5a710(owner->secondRef);
    DropRef_e5a710(owner->firstRef);
    DropList_e5a710(owner->firstEntries, owner->firstCount);
    owner->TableStoreLeafcf3100::~TableStoreLeafcf3100();
    if (flags & 1) {
        if (!(flags & 4)) {
            g_pool_e5a710->methods->release(g_pool_e5a710, owner);
        } else {
            dispose_e5a710(owner, sizeof(Owner_e5a710));
        }
    }
    return owner;
}
