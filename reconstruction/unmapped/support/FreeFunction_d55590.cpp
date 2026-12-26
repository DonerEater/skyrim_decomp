// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd55590 Functiond55590
#include "FreeFunction_d55590.h"

// Unlinks the next node with the cursor's key, releases the node handed out before and returns the new one.
Node_d55590* Functiond55590(Cursor_d55590* a_cursor)
{
    if (a_cursor->pool->version != a_cursor->version) {
        a_cursor->bucket = 0;
        a_cursor->version = a_cursor->pool->version;
    }

    Node_d55590* node = nullptr;
    for (; a_cursor->bucket < kBucketCount_d55590; ++a_cursor->bucket) {
        Node_d55590* previous = nullptr;
        node = a_cursor->pool->buckets[a_cursor->bucket].head;
        while (node != nullptr) {
            if (node->key == a_cursor->key) {
                if (previous == nullptr) {
                    a_cursor->pool->buckets[a_cursor->bucket].head = node->next;
                } else {
                    previous->next = node->next;
                }
                if (node->next == nullptr) {
                    a_cursor->pool->buckets[a_cursor->bucket].tail = previous;
                }
                Bucket_d55590& bucket = a_cursor->pool->buckets[a_cursor->bucket];
                if (node == bucket.unk08) {
                    bucket.unk08 = node->next == nullptr ? previous : node->next;
                }
                node->next = nullptr;
                goto found;
            }
            previous = node;
            node = node->next;
        }
    }

found:
    if (a_cursor->current != nullptr) {
        a_cursor->pool->Release_d42df0(a_cursor->current);
    }
    a_cursor->current = node;
    return node;
}
