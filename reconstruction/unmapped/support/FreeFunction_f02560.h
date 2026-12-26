// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Inner_f02560, Val_f02560, Node_f02560, Map_f02560, g_map_f02560, Functionf02560, inner00, unk08, next00, key08, unk0C, val10, vslot00, HashIndex, GetFirstPos, GetNext, RemoveAll_f02af0, bucketCount08, unk0C_map, buckets10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner_f02560
{
    virtual ~Inner_f02560();
};

struct Val_f02560
{
    // Deletes the owned Inner_f02560 instance if present.
    ~Val_f02560()
    {
        delete inner00;
    }

    Inner_f02560* inner00;
    std::uint64_t unk08;
};
static_assert(sizeof(Val_f02560) == 0x10, "Val_f02560 size");

struct Node_f02560
{
    Node_f02560*  next00;
    std::uint32_t key08;
    std::uint8_t  unk0C[0x4];
    Val_f02560*   val10;
};
static_assert(offsetof(Node_f02560, key08) == 0x8, "Node_f02560::key08");
static_assert(offsetof(Node_f02560, val10) == 0x10, "Node_f02560::val10");

struct Map_f02560
{
    virtual void          vslot00();
    virtual std::uint32_t HashIndex(std::uint32_t a_key) const;

    void RemoveAll_f02af0();  // callee: 0xf02af0

    // Returns the first occupied node in the hash table, or null if empty.
    Node_f02560* GetFirstPos() const
    {
        for (std::uint32_t i = 0u; i < bucketCount08; ++i) {
            if (buckets10[i] != nullptr) {
                return buckets10[i];
            }
        }
        return nullptr;
    }

    // Reads the value at a_pos into a_val and advances a_pos to the next entry.
    void GetNext(Node_f02560*& a_pos, Val_f02560*& a_val) const
    {
        Node_f02560* const cur = a_pos;
        a_val = cur->val10;
        if (cur->next00 != nullptr) {
            a_pos = cur->next00;
            return;
        }

        const std::uint32_t nextBucket = HashIndex(cur->key08) + 1u;
        for (std::uint32_t i = nextBucket; i < bucketCount08; ++i) {
            if (buckets10[i] != nullptr) {
                a_pos = buckets10[i];
                return;
            }
        }
        a_pos = nullptr;
    }

    std::uint32_t bucketCount08;
    std::uint8_t  unk0C_map[0x4];
    Node_f02560** buckets10;
};
static_assert(offsetof(Map_f02560, bucketCount08) == 0x8, "Map_f02560::bucketCount08");
static_assert(offsetof(Map_f02560, buckets10) == 0x10, "Map_f02560::buckets10");

extern Map_f02560* g_map_f02560;

void Functionf02560();  // compared: 0xf02560
