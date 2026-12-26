// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ReleaseBuckets_cec1c0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcec1c0 ReleaseBuckets_cec1c0
// CI hash: 0xcec1c0 ReleaseBuckets_cec1c0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_e_o2.cpp:459
#include "MemoryHeap_cec1c0.h"

// Unlinks all nodes from both free-list bucket tables and releases the backing region.
extern "C" void ReleaseBuckets_cec1c0(MemoryHeap_cec1c0* self)
{
    const std::uint64_t mask = 0x1fffffffffffffffULL;
    const std::uint64_t clearMask = 0xbfffffffffffffffULL;

    MemoryHeapNode_cec1c0** bucket = self->buckets_a8;
    for (std::uint32_t i = 0; i < 0x20; ++i) {
        MemoryHeapNode_cec1c0* node = *bucket;
        while (node != nullptr) {
            std::uint64_t v = (node->flags & mask) + 0xf;
            v >>= 4;
            std::uint64_t idx = v > 1 ? v : 1;
            --idx;
            if (idx < 0x20) {
                if (self->buckets_a8[idx] == node)
                    self->buckets_a8[idx] = node->next;
                MemoryHeapNode_cec1c0* prev = node->prev;
                MemoryHeapNode_cec1c0* next = node->next;
                if (prev != nullptr)
                    prev->next = next;
                if (next != nullptr)
                    next->prev = prev;
                node->prev = nullptr;
                node->next = nullptr;
            } else {
                TreeRemove_cec1c0(node);
            }
            node->flags &= clearMask;
            --self->unk_a0;
            node = *bucket;
        }
        ++bucket;
    }

    MemoryHeapNode_cec1c0** bucket2 = self->buckets_1a8;
    for (std::uint32_t i = 0; i < 0x20; ++i) {
        MemoryHeapNode_cec1c0* node = *bucket2;
        while (node != nullptr) {
            std::uint64_t v = (node->flags & mask) + 0xf;
            v >>= 4;
            std::uint64_t idx = v > 1 ? v : 1;
            --idx;
            if (idx < 0x20) {
                if (self->buckets_a8[idx] == node)
                    self->buckets_a8[idx] = node->next;
                MemoryHeapNode_cec1c0* prev = node->prev;
                MemoryHeapNode_cec1c0* next = node->next;
                if (prev != nullptr)
                    prev->next = next;
                if (next != nullptr)
                    next->prev = prev;
                node->prev = nullptr;
                node->next = nullptr;
            } else {
                TreeRemove_cec1c0(node);
            }
            node->flags &= clearMask;
            --self->unk_a0;
            node = *bucket2;
        }
        ++bucket2;
    }

    void** vtbl = *reinterpret_cast<void***>(self);
    reinterpret_cast<void(*)(void*, void*)>(vtbl[0x10])(self, self->unk80);
    self->unk80 = nullptr;
    self->unk48 = nullptr;
}
