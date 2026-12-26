// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x210a40 Function210a40
#include "FreeFunction_210a40.h"

// Splits a full 62-key node into left and right halves around the median key and inserts a_key/a_child at a_index.
void Function210a40(Node_210a40* a_right, Node_210a40* a_left, std::uint64_t* a_key,
                    void* a_child, std::uint32_t a_index)
{
    void* firstChild = a_child;
    if (a_index < 31) {
        const std::uint64_t savedKey = *a_key;
        *a_key = a_left->keys[30];
        firstChild = a_left->children[31];
        CopyBytes_10c240(a_right->keys, 31 * sizeof(std::uint64_t), &a_left->keys[31], 31 * sizeof(std::uint64_t));
        CopyBytes_10c240(&a_right->children[1], 31 * sizeof(void*), &a_left->children[32], 31 * sizeof(void*));
        ShiftRight_211f40(a_left, a_index, 30);
        a_left->keys[a_index] = savedKey;
        a_left->children[a_index + 1] = a_child;
    } else {
        std::uint32_t dstIndex = 0;
        a_index -= 31;
        if (a_index != 0) {
            const std::uint64_t savedKey = *a_key;
            *a_key = a_left->keys[31];
            firstChild = a_left->children[32];
            CopyRange_210be0(a_right, dstIndex, a_left, dstIndex + 32, a_index - 1);
            a_right->keys[a_index - 1] = savedKey;
            a_right->children[a_index] = a_child;
            dstIndex = a_index;
        }
        if (dstIndex < 31) {
            CopyRange_210be0(a_right, dstIndex, a_left, dstIndex + 31, 31 - dstIndex);
        }
    }

    a_right->count = 31;
    a_left->count = 31;
    a_right->children[0] = firstChild;
}
