// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: AllocateAlign_edb8e0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xedb8e0 AllocateAlign_edb8e0
// CI hash: 0xedb8e0 ?AllocateAlign_edb8e0@@YAPEAX_K0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b80000_e_o2.cpp:1210
// Adapted bodies: AllocateAlign_edb8e0, from src/f4staging/f4blk_141b80000_e_o2.cpp (0x141b8ef10) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_edb8e0.h"

// guess: hands out an aligned block from the buffer under its lock; null when it cannot.
void* AllocateAlign_edb8e0(std::uint64_t aSize, std::uint64_t aAlignment)
{
    BufferDesc_edb8e0* desc = g_pointer1_edb8e0;
    void* allocation = nullptr;
    do {
        // NOTE: original reads the global again for the owner test.
        if (!g_pointer1_edb8e0->lock.IsOwnedByCurrentThread()) {
            if (!desc->lock.TryLock()) {
                break;
            }
        }
        std::uint32_t alignment = 16;
        if (static_cast<std::uint32_t>(aAlignment) < alignment) {
            alignment = static_cast<std::uint32_t>(aAlignment);
        }
        if (desc->buffer) {
            ReadBufferAllocation_edb8e0* header = reinterpret_cast<ReadBufferAllocation_edb8e0*>(desc->next);
            std::uint8_t* data = reinterpret_cast<std::uint8_t*>(header + 1);
            if (alignment) {
                const std::uint32_t misalignment = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(data)) & (alignment - 1);
                if (misalignment) {
                    data += alignment - misalignment;
                    header = reinterpret_cast<ReadBufferAllocation_edb8e0*>(data) - 1;
                }
            }
            const std::uint32_t size = static_cast<std::uint32_t>(aSize);
            std::uint8_t* next = data + size;
            if (next < desc->end) {
                header->size = size;
                ReadBufferAllocation_edb8e0* previous = desc->lastAllocation;
                allocation = data;
                header->previous = previous;
                desc->lastAllocation = header;
                desc->next = next;
            }
        }
    } while (false);
    return allocation;
}
