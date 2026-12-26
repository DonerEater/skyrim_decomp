// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xbe08c0 Functionbe08c0
// Adapted bodies: none
// Functionbe08c0, Node_be08c0, HashSet_be08c0, HashKey_be08c0, AllocNode_be08c0: GUESS(low) STANDIN
#include "FreeFunction_be08c0.h"

// Inserts key into the 512-bucket chained hash set if absent and appends the new node to tail_50.
bool Functionbe08c0(HashSet_be08c0* self, std::uint64_t key)
{
    std::uint32_t hash;
    HashKey_be08c0(&hash, key);
    Node_be08c0** bucket = &self->buckets_40[hash & 0x1ffu];
    for (Node_be08c0* cur = *bucket; cur != nullptr; cur = cur->next_08) {
        if (cur->key_10 == key) {
            return false;
        }
    }
    Node_be08c0* node = AllocNode_be08c0(self);
    node->next_08 = *bucket;
    node->key_10 = key;
    self->tail_50->link_00 = node;
    *bucket = node;
    self->tail_50 = node;
    return true;
}
