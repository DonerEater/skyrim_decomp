// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function120a0b0, Item120a0b0, Source120a0b0, OutputList120a0b0, AllocatorFunctorBase120a0b0, ScrapAllocator120a0b0, ScrapFunctor120a0b0, ArrayBase120a0b0, ScrapArray120a0b0, Provider120a0b0, Collector120a0b0, MapEntry120a0b0, FilterMap120a0b0, HashKeyce2570, g_provider31eccb8, g_collector31ecc58: GUESS(low)
// key, unk00, maxCount, unk24, currentCount, Add, Allocate, Reallocate, Deallocate, allocator, data, capacity, storage, InitialReserve, size, unk04, GetFloat, Collect, first, second, next, unk08, freeCount, goodCount, sentinel, unk18, entries, Contains, a_out, a_key, a_count, a_elemSize, a_min, a_front, a_shift, a_back, a_owner, a_functor, a_room, a_src, a_arg3, a_value, a_items, a_map, a_item, a_index, functor, items, provider, collector, i, hash, entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void HashKeyce2570(std::uint32_t& a_out, std::uint32_t a_key);  // callee at 0xce2570

struct Item120a0b0
{
    std::uint32_t key;  // 00
};

struct Source120a0b0
{
    std::uint8_t  unk00[0x22];   // 00
    std::uint16_t maxCount;      // 22
    std::uint8_t  unk24[0x1C];   // 24
    std::uint16_t currentCount;  // 40
};
static_assert(offsetof(Source120a0b0, maxCount) == 0x22, "maxCount offset");
static_assert(offsetof(Source120a0b0, currentCount) == 0x40, "currentCount offset");

struct OutputList120a0b0
{
    void Add(Item120a0b0* const& a_item);  // callee at 0x11f0000
};

class AllocatorFunctorBase120a0b0
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elemSize) const = 0;
    virtual bool Reallocate(std::uint32_t a_min, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back, std::uint32_t a_elemSize) const = 0;
    virtual void Deallocate() const = 0;
    virtual ~AllocatorFunctorBase120a0b0() {}
};

class ScrapAllocator120a0b0
{
public:
    ScrapAllocator120a0b0() : allocator(nullptr), data(nullptr), capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
};
static_assert(sizeof(ScrapAllocator120a0b0) == 0x18, "ScrapAllocator120a0b0 size");

class ScrapFunctor120a0b0 : public AllocatorFunctorBase120a0b0
{
public:
    explicit ScrapFunctor120a0b0(ScrapAllocator120a0b0* a_owner) : storage(a_owner) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_elemSize) const override;
    bool Reallocate(std::uint32_t a_min, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back, std::uint32_t a_elemSize) const override;
    void Deallocate() const override;

    ScrapAllocator120a0b0* storage;  // 08
};

class ArrayBase120a0b0
{
public:
    ArrayBase120a0b0();   // callee at 0xce0970
    ~ArrayBase120a0b0();  // callee at 0xce0ca0

    bool InitialReserve(AllocatorFunctorBase120a0b0& a_functor, std::uint32_t a_room, std::uint32_t a_elemSize);  // callee at 0xce09f0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ArrayBase120a0b0) == 0x8, "ArrayBase120a0b0 size");

template <class T>
class ScrapArray120a0b0 : public ScrapAllocator120a0b0, public ArrayBase120a0b0
{
public:
    explicit ScrapArray120a0b0(std::uint32_t a_room)
    {
        ScrapFunctor120a0b0 functor(this);
        InitialReserve(functor, a_room, sizeof(T));
    }

    ~ScrapArray120a0b0()
    {
        if (data) {
            Deallocate();
            size = 0;
        }
    }

    T& operator[](std::uint32_t a_index) { return static_cast<T*>(data)[a_index]; }
};
static_assert(sizeof(ScrapArray120a0b0<Item120a0b0*>) == 0x20, "ScrapArray120a0b0 size");

class Provider120a0b0
{
public:
    virtual float GetFloat();  // 00
};

class Collector120a0b0
{
public:
    void Collect(Source120a0b0* a_src, void* a_arg3, float a_value, ScrapArray120a0b0<Item120a0b0*>& a_items);  // callee at 0x11eff00
};

extern Provider120a0b0*  g_provider31eccb8;   // pointer at 0x31eccb8
extern Collector120a0b0* g_collector31ecc58;  // pointer at 0x31ecc58

struct MapEntry120a0b0
{
    std::uint32_t    first;   // 00
    std::uint64_t    second;  // 08
    MapEntry120a0b0* next;    // 10
};
static_assert(sizeof(MapEntry120a0b0) == 0x18, "MapEntry120a0b0 size");

struct FilterMap120a0b0
{
    bool Contains(std::uint32_t a_key) const
    {
        std::uint32_t hash;
        HashKeyce2570(hash, a_key);
        if (entries) {
            const MapEntry120a0b0* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->first == a_key) {
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    std::uint64_t    unk00;      // 00
    std::uint32_t    unk08;      // 08
    std::uint32_t    capacity;   // 0C
    std::uint32_t    freeCount;  // 10
    std::uint32_t    goodCount;  // 14
    MapEntry120a0b0* sentinel;   // 18
    std::uint64_t    unk20;      // 20
    MapEntry120a0b0* entries;    // 28
};
static_assert(offsetof(FilterMap120a0b0, capacity) == 0x0C, "capacity offset");
static_assert(offsetof(FilterMap120a0b0, sentinel) == 0x18, "sentinel offset");
static_assert(offsetof(FilterMap120a0b0, entries) == 0x28, "entries offset");

// Collects candidate items when under the limit and appends those present in the filter map.
void Function120a0b0(OutputList120a0b0* a_out, Source120a0b0* a_src, void* a_arg3, const FilterMap120a0b0* a_map);  // compared: 0x120a0b0
