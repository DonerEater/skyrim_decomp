// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfd7a40, Text_fd7a40, Resource_fd7a40, ResourceHolder_fd7a40, Entry_fd7a40, AllocatorFunctor_fd7a40, SmallStorage_fd7a40, SmallStorageFunctor_fd7a40, ArraySize_fd7a40, EntryArray_fd7a40, Queue_fd7a40, Allocate, Reallocate, Deallocate, AddUninitialized_ce0a20, GetData, GetCapacity, Add, kInlineCount_fd7a40, entry, resource, name, capacity, inlineEntries, heapEntries, storage, size, countedEntries, entries, unk00, unk54: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

constexpr std::uint32_t kInlineCount_fd7a40 = 2;

// A shared, reference-counted text.
class Text_fd7a40
{
public:
    Text_fd7a40(const Text_fd7a40& a_other);  // external: 0xeb1040
    ~Text_fd7a40();                           // external: 0xeb1100

    const char* entry;  // 00
};
static_assert(sizeof(Text_fd7a40) == 0x8, "Text_fd7a40 size");

// The queued object; deleting one hands it to its own release routine, which accepts null.
class Resource_fd7a40
{
public:
    static void operator delete(void* a_object);  // external: 0x24dc20

    std::uint32_t unk00[4];  // 00
};

// Owns one resource; copying is not offered, moving empties the source.
class ResourceHolder_fd7a40
{
public:
    ResourceHolder_fd7a40(ResourceHolder_fd7a40&& a_other) : resource(a_other.resource) { a_other.resource = nullptr; }
    ~ResourceHolder_fd7a40() { delete resource; }

    Resource_fd7a40* resource;  // 00
};

struct Entry_fd7a40
{
    Entry_fd7a40(ResourceHolder_fd7a40&& a_resource, const Text_fd7a40& a_name) :
        resource(static_cast<ResourceHolder_fd7a40&&>(a_resource)),
        name(a_name)
    {
    }

    Entry_fd7a40(Entry_fd7a40&& a_other) :
        resource(static_cast<ResourceHolder_fd7a40&&>(a_other.resource)),
        name(a_other.name)
    {
    }

    ResourceHolder_fd7a40 resource;  // 00
    Text_fd7a40           name;      // 08
};
static_assert(sizeof(Entry_fd7a40) == 0x10, "Entry_fd7a40 size");

// How the growth step reaches the storage of the array it works for.
class AllocatorFunctor_fd7a40
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
    virtual void Deallocate() const = 0;
    virtual ~AllocatorFunctor_fd7a40() {}
};

// Room for two entries in place, or a heap block once they no longer fit.
struct SmallStorage_fd7a40
{
    Entry_fd7a40* GetData() { return capacity < 0 ? reinterpret_cast<Entry_fd7a40*>(inlineEntries) : heapEntries; }
    std::uint32_t GetCapacity() const { return static_cast<std::uint32_t>(capacity) & 0x7FFFFFFFu; }

    std::int32_t capacity;  // 00; negative while the entries are stored in place
    union
    {
        Entry_fd7a40* heapEntries;
        std::uint8_t  inlineEntries[kInlineCount_fd7a40 * sizeof(Entry_fd7a40)];
    };  // 08
};

// Forwards the growth step's calls to one storage.
class SmallStorageFunctor_fd7a40 : public AllocatorFunctor_fd7a40
{
public:
    explicit SmallStorageFunctor_fd7a40(SmallStorage_fd7a40* a_storage) : storage(a_storage) {}
    ~SmallStorageFunctor_fd7a40() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    SmallStorage_fd7a40* storage;  // 08
};

struct ArraySize_fd7a40
{
    std::uint32_t AddUninitialized_ce0a20(const AllocatorFunctor_fd7a40& a_functor, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // external: 0xce0a20

    std::uint32_t size;  // 00
};

struct EntryArray_fd7a40 : SmallStorage_fd7a40, ArraySize_fd7a40
{
    // Appends one entry and takes over its resource.
    void Add(Entry_fd7a40&& a_entry)
    {
        const std::uint32_t index = AddUninitialized_ce0a20(SmallStorageFunctor_fd7a40(this), GetCapacity(), sizeof(Entry_fd7a40));
        ::new (static_cast<void*>(GetData() + index)) Entry_fd7a40(static_cast<Entry_fd7a40&&>(a_entry));
    }
};

struct Queue_fd7a40
{
    std::uint8_t      unk00[0x50];     // 00
    std::uint32_t     countedEntries;  // 50
    std::uint32_t     unk54;           // 54
    EntryArray_fd7a40 entries;         // 58
};
static_assert(offsetof(Queue_fd7a40, countedEntries) == 0x50, "countedEntries offset");
static_assert(offsetof(Queue_fd7a40, entries) == 0x58, "entries offset");

void Functionfd7a40(Queue_fd7a40* a_queue, ResourceHolder_fd7a40& a_resource, bool a_counted, const Text_fd7a40& a_name);  // compared: 0xfd7a40
