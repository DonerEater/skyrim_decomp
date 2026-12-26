// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1241580, Vec3_1241580, Entry_1241580, IAllocatorFunctor_1241580, AllocatorFunctor_1241580, ArrayBase_1241580, ArrayOwner_1241580, ResolveEntry_1241580: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_1241580
{
    Vec3_1241580() = default;

    // Copies the three vector components individually.
    inline Vec3_1241580(const Vec3_1241580& a_other)
        : x(a_other.x), y(a_other.y), z(a_other.z)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_1241580) == 0x0C, "Vec3_1241580 size");

struct Entry_1241580
{
    // Constructs a copy of a_other's populated fields.
    inline Entry_1241580(const Entry_1241580& a_other)
        : obj(a_other.obj), id(a_other.id), flags(a_other.flags), pos(a_other.pos)
    {
    }

    void* obj;               // 00
    std::uint16_t id;        // 08
    std::uint8_t unk0A[6];   // 0A
    std::uint32_t flags;     // 10
    std::uint32_t unk14;     // 14
    Vec3_1241580 pos;        // 18
    std::uint32_t unk24;     // 24
};
static_assert(offsetof(Entry_1241580, id) == 0x08, "Entry_1241580::id offset");
static_assert(offsetof(Entry_1241580, flags) == 0x10, "Entry_1241580::flags offset");
static_assert(offsetof(Entry_1241580, pos) == 0x18, "Entry_1241580::pos offset");
static_assert(sizeof(Entry_1241580) == 0x28, "Entry_1241580 size");

struct ArrayOwner_1241580;

struct IAllocatorFunctor_1241580
{
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
    virtual void Deallocate() const = 0;
    virtual ~IAllocatorFunctor_1241580() {}
};

struct AllocatorFunctor_1241580 : public IAllocatorFunctor_1241580
{
    explicit AllocatorFunctor_1241580(ArrayOwner_1241580* a_owner) : owner(a_owner) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    ArrayOwner_1241580* owner;  // 08
};
static_assert(sizeof(AllocatorFunctor_1241580) == 0x10, "AllocatorFunctor_1241580 size");

struct ArrayBase_1241580
{
    std::uint32_t AddUninitialized(const IAllocatorFunctor_1241580& a_functor, std::uint32_t a_capacity, std::uint32_t a_itemSize);

    std::uint32_t size;  // 00
};

struct ArrayOwner_1241580
{
    std::uint64_t unk00;          // 00
    Entry_1241580* data;          // 08
    std::uint32_t capacity;       // 10
    std::uint32_t unk14;          // 14
    ArrayBase_1241580 arrayBase;  // 18
};
static_assert(offsetof(ArrayOwner_1241580, data) == 0x08, "ArrayOwner_1241580::data offset");
static_assert(offsetof(ArrayOwner_1241580, capacity) == 0x10, "ArrayOwner_1241580::capacity offset");
static_assert(offsetof(ArrayOwner_1241580, arrayBase) == 0x18, "ArrayOwner_1241580::arrayBase offset");

void ResolveEntry_1241580(void* a_obj, std::uint16_t a_id, const Vec3_1241580* a_pos, float* a_outZ);
bool Function1241580(ArrayOwner_1241580* a_self, const Entry_1241580* a_src);  // compared: 0x1241580
