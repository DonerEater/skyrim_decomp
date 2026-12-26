// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: RmTable_1095570::ConditionalRemoveAt.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1095570 RmTable_1095570::ConditionalRemoveAt
// CI hash: 0x1095570 ?ConditionalRemoveAt@RmTable_1095570@@QEAA_NPEAURmEntry_1095570@@IAEB_KAEAUOutFunctor_1095570@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_5_o2.cpp:733
// Adapted bodies: RmTable_1095570::ConditionalRemoveAt, from src/f4staging/f4blk_141ad0000_5_o2.cpp (0x141ad5bd0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "RmTable_1095570.h"

// Find the key in its chain, hand its value to the functor and remove the entry.
bool RmTable_1095570::ConditionalRemoveAt(RmEntry_1095570* entries, std::uint32_t hash, const std::uint64_t& key, OutFunctor_1095570& out)
{
    bool removed = false;
    if (entries) {
        RmEntry_1095570* cur = &entries[hash & (capacity - 1)];
        if (cur->next) {
            RmEntry_1095570* prev = 0;
            std::uint64_t k = key;
            do {
                if (cur->key == k) {
                    *out.outVal = cur->val;
                    RmEntry_1095570* next = cur->next;
                    removed = true;
                    if (next == sentinel) {
                        if (prev) {
                            prev->next = sentinel;
                        }
                        cur->DestroyEntry();
                    } else {
                        cur->DestroyEntry();
                        memcpy_s(cur, sizeof(RmEntry_1095570), next, sizeof(RmEntry_1095570));
                        next->next = 0;
                    }
                    ++freeCount;
                } else {
                    prev = cur;
                    cur = cur->next;
                }
            } while (!removed && cur != sentinel);
        }
    }
    return removed;
}
