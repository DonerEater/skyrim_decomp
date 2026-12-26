// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionee5690, Node_ee5690, NiTMap_ee5690, g_map_ee5690: GUESS(low)
#pragma once

#include <cstdint>

struct Node_ee5690 {
    Node_ee5690* next;
    void* key;
};

struct NiTMap_ee5690 {
    virtual ~NiTMap_ee5690();
    virtual std::uint32_t HashIndex(void* key) const;
    virtual bool IsKeysEqual(void* key1, void* key2) const;
    virtual void SetValue(Node_ee5690* item, void* key, void* value);
    virtual void ClearValue(Node_ee5690* item);
    virtual Node_ee5690* NewItem();
    virtual void DeleteItem(Node_ee5690* item);

    std::uint32_t hashSize08;
    Node_ee5690** buckets10;
    std::uint32_t count18;
};

extern NiTMap_ee5690* g_map_ee5690;

void Functionee5690(void* key);  // compared: 0xee5690
