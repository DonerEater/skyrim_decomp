// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (binary-analysis of the pinned image listing; thirdparty/scaleform/GRefCountImpl.h, unmapped/leaves/TableStoreLeafcf3100.h labelled there); unmapped/support/FreeFunction_de7c60.h read and adapted.
// Code origin: adapted from this project's reconstruction of 0xde7c60 (unmapped/support/FreeFunction_de7c60.h).
// Functione5a710, Owner_e5a710, Pool_e5a710, Methods_e5a710, slots, release, methods, unrecovered008, unrecovered0C0, unrecovered0E0, unrecovered0F8, unrecovered130: GUESS(low)
// firstEntries, firstCount, firstRef, secondRef, firstBlock, secondBlock, thirdRef, fourthRef, fifthRef, lastEntries, lastCount, lastRef, g_pool_e5a710, dispose_e5a710, owner, flags: GUESS(low)
// DropRef_e5a710, DropList_e5a710, ref, entries, count: GUESS(low)
// GRefCountImpl, Release: from thirdparty/scaleform/GRefCountImpl.h, labelled there
// TableStoreLeafcf3100: from unmapped/leaves/TableStoreLeafcf3100.h, labelled there
// cursor: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>

#include "thirdparty/scaleform/GRefCountImpl.h"
#include "unmapped/leaves/TableStoreLeafcf3100.h"

struct Owner_e5a710 : TableStoreLeafcf3100 {
    unsigned char unrecovered008[0xA8];
    GRefCountImpl** firstEntries;      // B0
    std::size_t firstCount;            // B8
    unsigned char unrecovered0C0[8];
    GRefCountImpl* firstRef;           // C8
    GRefCountImpl* secondRef;          // D0
    void* firstBlock;                  // D8
    unsigned char unrecovered0E0[0x10];
    void* secondBlock;                 // F0
    unsigned char unrecovered0F8[0x10];
    GRefCountImpl* thirdRef;           // 108
    GRefCountImpl* fourthRef;          // 110
    GRefCountImpl* fifthRef;           // 118
    GRefCountImpl** lastEntries;       // 120
    std::size_t lastCount;             // 128
    unsigned char unrecovered130[8];
    GRefCountImpl* lastRef;            // 138
};
static_assert(sizeof(Owner_e5a710) == 0x140, "Owner_e5a710 size");

struct Pool_e5a710;

struct Methods_e5a710 {
    void* slots[12];
    void (*release)(Pool_e5a710*, void*);
};

struct Pool_e5a710 { Methods_e5a710* methods; };

extern Pool_e5a710* g_pool_e5a710;

// Gives a block of the given size back to the allocator.
extern void dispose_e5a710(Owner_e5a710*, unsigned);

// Releases every held reference and block and frees the object when asked to.
Owner_e5a710* Functione5a710(Owner_e5a710* owner, unsigned int flags);  // compared: 0xe5a710
