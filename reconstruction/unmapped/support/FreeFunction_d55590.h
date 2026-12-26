// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond55590, Node_d55590, next, key, Bucket_d55590, head, unk08, tail, Pool_d55590, buckets, version, Release_d42df0, Cursor_d55590, pool, current, bucket, kBucketCount_d55590, unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

constexpr std::int32_t kBucketCount_d55590 = 6;

struct Node_d55590
{
    Node_d55590*  next;         // 00
    std::uint8_t  unk08[0x60];  // 08
    std::uint32_t key;          // 68
};
static_assert(offsetof(Node_d55590, key) == 0x68, "Node_d55590::key offset");

struct Bucket_d55590
{
    Node_d55590* head;   // 00
    Node_d55590* unk08;  // 08
    Node_d55590* tail;   // 10
};
static_assert(sizeof(Bucket_d55590) == 0x18, "Bucket_d55590 size");

struct Pool_d55590
{
    void Release_d42df0(Node_d55590* a_node);  // external: 0xd42df0

    Bucket_d55590 buckets[kBucketCount_d55590];  // 00
    std::uint32_t version;                       // 90
};
static_assert(offsetof(Pool_d55590, version) == 0x90, "Pool_d55590::version offset");

struct Cursor_d55590
{
    std::uint32_t version;  // 00
    Pool_d55590*  pool;     // 08
    Node_d55590*  current;  // 10
    std::int32_t  bucket;   // 18
    std::uint32_t unk1C;    // 1C
    std::uint32_t key;      // 20
};
static_assert(offsetof(Cursor_d55590, bucket) == 0x18, "Cursor_d55590::bucket offset");
static_assert(offsetof(Cursor_d55590, key) == 0x20, "Cursor_d55590::key offset");

Node_d55590* Functiond55590(Cursor_d55590* a_cursor);  // compared: 0xd55590
