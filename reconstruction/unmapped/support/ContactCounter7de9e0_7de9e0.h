// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ContactCounter7de9e0, RemoveContact, reference, Handle7de9e0, CountedHandle7de9e0, AddCount, Owner7de9e0, RemoveContactAt, a_change, a_other, a_collidable, value, unk2C, CountedHandles7de9e0, Find, Reference7de9e0, FindCollidableRef, GetHandle, CreateHandle7de9e0, a_index, a_first, a_second, a_handle, a_out, a_reference, capacity, contacts, count, elements, found, g_nullHandle219e55c, handle, index, kOwnerType, kNotFound, kReferenceMask, other, owner, refCount, formType, unk00, unk0C, unk14, unk1B: GUESS(low)
// hkpCollidable: GUESS(low) STANDIN; declared only, as in the merged TESHavokUtilities_404740.h
#pragma once

#include <cstddef>
#include <cstdint>

struct hkpCollidable;

extern const std::uint32_t g_nullHandle219e55c;  // data at 0x219e55c

struct Reference7de9e0;

void CreateHandle7de9e0(std::uint32_t& a_out, Reference7de9e0* a_reference);  // callee at 0x17e640

struct Reference7de9e0
{
    static constexpr std::uint8_t  kOwnerType = 0x45;
    static constexpr std::uint32_t kReferenceMask = 0x3FF;

    static Reference7de9e0* FindCollidableRef(const hkpCollidable* a_collidable);  // callee at 0x404740

    std::uint8_t  unk00[0x1A];  // 00
    std::uint8_t  formType;     // 1A
    std::uint8_t  unk1B[0xD];   // 1B
    std::uint32_t refCount;     // 28
};
static_assert(offsetof(Reference7de9e0, refCount) == 0x28, "Reference7de9e0::refCount offset");

// A handle as its bare number.
struct Handle7de9e0
{
    // Compares the bare numbers.
    bool operator==(const Handle7de9e0& a_other) const { return value == a_other.value; }

    std::uint32_t value;  // 00
};

// Gives the handle of a reference. One that nobody holds has the null handle.
inline Handle7de9e0 GetHandle(Reference7de9e0* a_reference)
{
    if (a_reference && (a_reference->refCount & Reference7de9e0::kReferenceMask) == 0) {
        return Handle7de9e0{ g_nullHandle219e55c };
    }
    Handle7de9e0 handle;
    CreateHandle7de9e0(handle.value, a_reference);
    return handle;
}

struct CountedHandle7de9e0
{
    Handle7de9e0 handle;  // 00
    // Changes the count and gives the new one.
    std::uint32_t AddCount(std::int32_t a_change)
    {
        count += a_change;
        return count;
    }

    std::uint32_t count;   // 04
};

struct CountedHandles7de9e0
{
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // Gives the place of a handle, or kNotFound.
    std::uint32_t Find(Handle7de9e0 a_handle) const
    {
        std::uint32_t found = kNotFound;
        for (std::uint32_t index = 0; index < count && found == kNotFound; ++index) {
            found = elements[index].handle == a_handle ? index : found;
        }
        return found;
    }

    CountedHandle7de9e0* elements;  // 00
    std::uint32_t        capacity;  // 08
    std::uint32_t        unk0C;     // 0C
    std::uint32_t        count;     // 10
    std::uint32_t        unk14;     // 14
};

class Owner7de9e0 : public Reference7de9e0
{
public:
    void RemoveContactAt(std::uint32_t a_index);  // callee at 0x7dfa20

    std::uint8_t         unk2C[0x1BC];  // 02C
    CountedHandles7de9e0 contacts;      // 1E8
};
static_assert(offsetof(Owner7de9e0, contacts) == 0x1E8, "Owner7de9e0::contacts offset");

class ContactCounter7de9e0
{
public:
    // Counts one contact less between the owner of one collidable and the reference of another.
    void RemoveContact(const hkpCollidable* a_first, const hkpCollidable* a_second);  // compared: 0x7de9e0
};
