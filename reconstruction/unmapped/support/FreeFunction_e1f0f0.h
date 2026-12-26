// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione1f0f0, SdbmHash_e1f0f0, Resource_e1f0f0, ResourceHandle_e1f0f0, EntryRef_e1f0f0, Entry_e1f0f0, Table_e1f0f0, HashMap_e1f0f0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Resource_e1f0f0
{
public:
    void AddRef();   // compared callee: 0xd077d0
    void Release();  // compared callee: 0xd07fb0
};

struct ResourceHandle_e1f0f0
{
    // Replaces the stored resource handle, updating reference counts for resource-backed entries.
    ResourceHandle_e1f0f0& operator=(const ResourceHandle_e1f0f0& a_rhs)
    {
        if (a_rhs.type == 0u && a_rhs.resource) {
            a_rhs.resource->AddRef();
        }
        if (type == 0u && resource) {
            resource->Release();
        }
        type = a_rhs.type;
        resource = a_rhs.resource;
        return *this;
    }

    std::uint32_t    type;      // 00
    Resource_e1f0f0* resource;  // 08
};
static_assert(sizeof(ResourceHandle_e1f0f0) == 0x10, "ResourceHandle_e1f0f0 size");

struct EntryRef_e1f0f0
{
    const std::uint32_t*         first;   // 00
    const ResourceHandle_e1f0f0* second;  // 08
};
static_assert(sizeof(EntryRef_e1f0f0) == 0x10, "EntryRef_e1f0f0 size");

struct Entry_e1f0f0
{
    std::intptr_t         nextInChain;  // 00
    std::size_t           cachedHash;   // 08
    std::uint32_t         key;          // 10
    ResourceHandle_e1f0f0 value;        // 18
};
static_assert(sizeof(Entry_e1f0f0) == 0x28, "Entry_e1f0f0 size");
static_assert(offsetof(Entry_e1f0f0, key) == 0x10, "Entry_e1f0f0::key offset");
static_assert(offsetof(Entry_e1f0f0, value) == 0x18, "Entry_e1f0f0::value offset");

struct Table_e1f0f0
{
    std::size_t  entryCount;  // 00
    std::size_t  sizeMask;    // 08
    Entry_e1f0f0 entries[1];  // 10
};
static_assert(offsetof(Table_e1f0f0, sizeMask) == 0x08, "Table_e1f0f0::sizeMask offset");
static_assert(offsetof(Table_e1f0f0, entries) == 0x10, "Table_e1f0f0::entries offset");

struct HashMap_e1f0f0
{
    void Add(void* a_memAddr, const EntryRef_e1f0f0& a_entry, std::size_t a_hash);  // compared callee: 0xe17a90

    // Probes the hash chain starting at bucket a_index for a_key and returns its entry index, or -1 if absent.
    std::intptr_t FindIndexCore(const std::uint32_t& a_key, std::size_t a_index) const
    {
        std::size_t index = a_index;
        const Entry_e1f0f0* e = &table->entries[index];
        if (e->nextInChain == -2 || e->cachedHash != index) {
            return -1;
        }
        for (;;) {
            if (e->cachedHash == a_index && e->key == a_key) {
                return static_cast<std::intptr_t>(index);
            }
            index = static_cast<std::size_t>(e->nextInChain);
            if (index == static_cast<std::size_t>(-1)) {
                break;
            }
            e = &table->entries[index];
        }
        return -1;
    }

    Table_e1f0f0* table;  // 00
};

// Updates an existing hash map entry matching a_key or inserts a new key-value pair.
void Functione1f0f0(HashMap_e1f0f0* a_self, const std::uint32_t& a_key, const ResourceHandle_e1f0f0& a_value);  // compared: 0xe1f0f0
