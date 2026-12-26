// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona69280, Node_a69280, AllocBase_a69280, SizeBase_a69280, NodeArray_a69280, Source_a69280, SourceArray_a69280, Owner_a69280: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_a69280 {
    void SetFlag(bool value);

    std::uint8_t unk00[0xA9];
    bool flagA9;
};
static_assert(offsetof(Node_a69280, flagA9) == 0xA9, "flagA9 offset");

class AllocBase_a69280 {
public:
    AllocBase_a69280();
    ~AllocBase_a69280();
    void Deallocate();

    Node_a69280** data;
    std::uint32_t capacity;
};
static_assert(sizeof(AllocBase_a69280) == 0x10, "AllocBase_a69280 size");

class SizeBase_a69280 {
public:
    SizeBase_a69280();
    ~SizeBase_a69280();

    std::uint32_t size;
};
static_assert(sizeof(SizeBase_a69280) == 0x04, "SizeBase_a69280 size");

class NodeArray_a69280 : public AllocBase_a69280, public SizeBase_a69280 {
public:
    NodeArray_a69280() = default;

    // noexcept: target exception data has a terminate state covering these calls.
    ~NodeArray_a69280() noexcept
    {
        if (data) {
            Deallocate();
            size = 0;
        }
    }
};
static_assert(offsetof(NodeArray_a69280, size) == 0x10, "size offset");

struct Source_a69280 {
    std::int32_t CollectNodes(void* key, NodeArray_a69280* outNodes);
};

struct SourceArray_a69280 {
    Source_a69280* const* Elements() const { return static_cast<Source_a69280* const*>(data); }
    std::uint32_t Size() const { return size; }

    void* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t size;
};
static_assert(offsetof(SourceArray_a69280, size) == 0x10, "size offset");

struct Owner_a69280 {
    void NotifyChanged();

    std::uint8_t unk00[0x10];
    std::uint64_t key10;
};
static_assert(offsetof(Owner_a69280, key10) == 0x10, "key10 offset");

bool Functiona69280(Owner_a69280* owner, const SourceArray_a69280* sources, bool flag);
