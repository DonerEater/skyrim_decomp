// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; unmapped/support/Obj1490040.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: RmTable_14c2c50::ConditionalRemoveAt.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14c2c50 RmTable_14c2c50::ConditionalRemoveAt
// CI hash: 0x14c2c50 ?ConditionalRemoveAt@RmTable_14c2c50@@QEAA_NPEAURmEntry_14c2c50@@IAEBIAEAUOutFunctor_14c2c50@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_5_o2.cpp:733
// Adapted bodies: RmTable_14c2c50::ConditionalRemoveAt, from src/f4staging/f4blk_141ad0000_5_o2.cpp (0x141ad5bd0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "RmTable_14c2c50.h"

// Removes the entry of key from its chain, hands its value to out and returns whether one was found. A following entry of the
// chain is moved into the freed place.
bool RmTable_14c2c50::ConditionalRemoveAt(RmEntry_14c2c50* entries, std::uint32_t hash, const std::uint32_t& key, OutFunctor_14c2c50& out)
{
    bool removed = false;
    if (entries) {
        RmEntry_14c2c50* cur = &entries[hash & (capacity - 1)];
        if (cur->next) {
            RmEntry_14c2c50* prev = 0;
            std::uint32_t k = key;
            do {
                if (cur->key == k) {
                    *out.outVal = cur->val;
                    RmEntry_14c2c50* next = cur->next;
                    removed = true;
                    if (next == sentinel) {
                        if (prev) {
                            prev->next = sentinel;
                        }
                        cur->DestroyEntry();
                    } else {
                        cur->DestroyEntry();
                        memcpy_s(cur, sizeof(RmEntry_14c2c50), next, sizeof(RmEntry_14c2c50));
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
