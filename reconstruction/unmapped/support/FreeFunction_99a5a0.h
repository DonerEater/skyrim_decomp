// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function99a5a0, Node_99a5a0, Entry_99a5a0, EntryIterator_99a5a0, EntryArray_99a5a0, GetParent_99a5a0, active, unk01, node, unk10, ptr, data, unk08, size, begin, end: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_99a5a0;

struct Entry_99a5a0
{
    std::uint8_t  active;      // 0x00
    std::uint8_t  unk01[0x07]; // 0x01
    Node_99a5a0*  node;        // 0x08
    std::uint64_t unk10;       // 0x10
};
static_assert(offsetof(Entry_99a5a0, node) == 0x08, "node offset");
static_assert(sizeof(Entry_99a5a0) == 0x18, "Entry_99a5a0 size");

struct EntryIterator_99a5a0
{
    Entry_99a5a0* ptr;

    explicit EntryIterator_99a5a0(Entry_99a5a0* item) : ptr(item) {}
    EntryIterator_99a5a0(const EntryIterator_99a5a0& other) : ptr(other.ptr) {}
    ~EntryIterator_99a5a0() {}

    bool operator!=(const EntryIterator_99a5a0& other) const { return ptr != other.ptr; }
    Entry_99a5a0& operator*() const { return *ptr; }
    Entry_99a5a0* operator->() const { return ptr; }
    EntryIterator_99a5a0& operator++()
    {
        ++ptr;
        return *this;
    }
};

struct EntryArray_99a5a0
{
    Entry_99a5a0* data;   // 0x00
    std::uint64_t unk08;  // 0x08
    std::uint32_t size;   // 0x10

    EntryIterator_99a5a0 begin() const
    {
        if (size == 0u) {
            return EntryIterator_99a5a0(nullptr);
        }
        return EntryIterator_99a5a0(data);
    }

    EntryIterator_99a5a0 end() const
    {
        if (size == 0u) {
            return EntryIterator_99a5a0(nullptr);
        }
        return EntryIterator_99a5a0(data + size);
    }
};
static_assert(offsetof(EntryArray_99a5a0, size) == 0x10, "size offset");

Node_99a5a0* GetParent_99a5a0(Node_99a5a0* node);

bool Function99a5a0(const EntryArray_99a5a0* entries);
