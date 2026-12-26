// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_8_o2.cpp:166
// Adapted bodies: Functionce5fd0, from src/f4staging/f4blk_141b10000_8_o2.cpp (0x141b18290) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: FreeFunction_ce5fd0.h.
// 0xce5fd0 Functionce5fd0
// CI hash: 0xce5fd0 ?Functionce5fd0@@YAXPEAUManagerce5fd0@@PEAX1PEAUHandlece5fd0@@@Z
#include "FreeFunction_ce5fd0.h"

// Does nothing for a null handle; for any other it files the handle's block into the free ring for its size,
// updates the counts, calls the two tidying steps and chains the handle into the pending list.
// The second and third arguments are not used; guess: all functions of one callback type take them.
void Functionce5fd0(Managerce5fd0* manager, void* a_unused1, void* a_unused2, Handlece5fd0* handle)
{
    if (!handle)
        return;

    std::uint8_t* data = static_cast<std::uint8_t*>(handle->userData);
    Headerce5fd0* header = reinterpret_cast<Headerce5fd0*>(data - kHeaderSize);
    const std::uint64_t size = header->size & kSizeMask;
    const std::uint32_t units = static_cast<std::uint32_t>((size + 7) / 8);
    header->size = size;
    manager->allocatedBytes += size;
    const std::uint32_t index = units - 1;

    Headerce5fd0*& bucket = index < kListCount ? manager->freeLists[index] : manager->overflowList;

    if (bucket) {
        header->next = bucket;
        header->prev = bucket->prev;
        bucket->prev->next = header;
        bucket->prev = header;
    } else {
        header->prev = header;
        header->next = header;
    }
    bucket = header;

    ++manager->freeCount;
    manager->availableBytes -= size;
    --manager->activeCount;
    Calleece64a0(manager);
    Calleece5d20(manager);

    handle->marker = kFreeMarker;
    handle->userData = manager->pendingHead;
    manager->pendingHead = handle;
    manager->lastCounter = 0;
}
