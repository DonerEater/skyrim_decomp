// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1091af0, Key_1091af0, Node_1091af0, Holder_1091af0, Refresh_1091af0, Add_1091af0, Remove_1091af0, g_key_20d23f8: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Key_1091af0;

struct Node_1091af0 {
    inline int Find(const Key_1091af0* key) const
    {
        for (int i = 0; i < count; ++i) {
            if (keys[i] == key) {
                return i;
            }
        }
        return -1;
    }

    std::uint8_t unk00[0x10];
    void* target;
    std::uint8_t unk18[0x28];
    const Key_1091af0** keys;
    std::uint16_t count;
};

struct Holder_1091af0 {
    std::uint8_t unk00[0x10];
    Node_1091af0* node;
};

extern Key_1091af0 g_key_20d23f8;

void Refresh_1091af0(Node_1091af0* node);
void Add_1091af0(Node_1091af0* node, const Key_1091af0* key);
void Remove_1091af0(Node_1091af0* node, const Key_1091af0* key);

bool Function1091af0(Holder_1091af0* holder, bool remove);
