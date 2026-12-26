// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (binary-analysis of the pinned image listing; thirdparty/scaleform/GRefCountImpl.h, unmapped/leaves/TableStoreLeafcf3100.h labelled there); unmapped/support/FreeFunction_de7c60.h read and adapted.
// Code origin: adapted from this project's reconstruction of 0xde7c60 (unmapped/support/FreeFunction_de7c60.h).
// Functione5a660, Owner_e5a660, Pool_e5a660, Methods_e5a660, slots, release, methods, unrecovered08, unrecovered20, entries, count, g_pool_e5a660, dispose_e5a660, owner, flags: GUESS(low)
// GRefCountImpl, Release: from thirdparty/scaleform/GRefCountImpl.h, labelled there
// TableStoreLeafcf3100: from unmapped/leaves/TableStoreLeafcf3100.h, labelled there
// cursor, entry: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>

#include "thirdparty/scaleform/GRefCountImpl.h"
#include "unmapped/leaves/TableStoreLeafcf3100.h"

struct Owner_e5a660 : TableStoreLeafcf3100 {
    unsigned char unrecovered08[8];
    GRefCountImpl** entries;
    std::size_t count;
    unsigned char unrecovered20[8];
};

static_assert(sizeof(Owner_e5a660) == 0x28, "Owner_e5a660 size");

struct Pool_e5a660;

struct Methods_e5a660 {
    void* slots[12];
    void (*release)(Pool_e5a660*, void*);
};

struct Pool_e5a660 { Methods_e5a660* methods; };

extern Pool_e5a660* g_pool_e5a660;

// Gives a block of the given size back to the allocator.
extern void dispose_e5a660(Owner_e5a660*, unsigned);

// Releases the held references and the list, and frees the object when asked to.
Owner_e5a660* Functione5a660(Owner_e5a660* owner, unsigned int flags);  // compared: 0xe5a660
