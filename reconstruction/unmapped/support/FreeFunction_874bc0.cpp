// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x874bc0 Function874bc0
// Adapted bodies: none
#include "FreeFunction_874bc0.h"

#include <new>

// Grows the arena buffer if needed and constructs a new 32-byte entry in place, writing and returning its arena reference.
ArenaRef_874bc0* Function874bc0(Arena_874bc0* arena, ArenaRef_874bc0* out)
{
    const std::uint32_t newSize = arena->size + static_cast<std::uint32_t>(sizeof(Entry_874bc0));
    if (newSize > arena->capacity) {
        std::uint8_t* const oldData = arena->data;
        const std::uint32_t doubled = newSize * 2;
        const std::size_t   newCap = (doubled > 0x10u) ? doubled : 0x10u;
        arena->capacity = static_cast<std::uint32_t>(newCap);
        auto* const newData = static_cast<std::uint8_t*>(AllocMemory_874bc0(newCap));
        arena->data = newData;
        if (oldData != nullptr) {
            CopyMemory_874bc0(newData, arena->capacity, oldData, arena->size);
            FreeMemory_874bc0(oldData);
        }
    }

    const std::uint32_t offset = arena->size;
    out->arena = arena;
    out->offset = offset;
    arena->size = newSize;
    new (arena->data + offset) Entry_874bc0();
    return out;
}
