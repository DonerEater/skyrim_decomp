// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function54f580, Lock_54f580, ReadGuard_54f580, Entry_54f580, Iterator_54f580, Entries_54f580, Owner_54f580, World_54f580, State_54f580, LockForRead, UnlockForRead, Apply_806b40, position, lock, capacity, heap, inlineStorage, size, id, active, flags, entries, g_targetId_54f580, g_world_54f580, g_state_54f580, unk00, unk04, unk11: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Lock_54f580
{
    void LockForRead();    // external: 0xce3250
    void UnlockForRead();  // external: 0xce3510
};

struct ReadGuard_54f580
{
    explicit ReadGuard_54f580(Lock_54f580& a_lock) : lock(&a_lock) { lock->LockForRead(); }
    ~ReadGuard_54f580()
    {
        if (lock) {
            lock->UnlockForRead();
        }
    }

    Lock_54f580* lock;  // 00
};

struct Entry_54f580
{
    std::uint32_t id;          // 00
    std::uint8_t unk04[0x14];  // 04
};
static_assert(sizeof(Entry_54f580) == 0x18, "Entry_54f580 size");

struct Iterator_54f580
{
    explicit Iterator_54f580(Entry_54f580* a_position) : position(a_position) {}
    Iterator_54f580(const Iterator_54f580& a_other) : position(a_other.position) {}
    ~Iterator_54f580() {}
    bool operator!=(const Iterator_54f580& a_other) const { return position != a_other.position; }

    Entry_54f580* position;  // 00
};

struct Entries_54f580
{
    Entry_54f580* Data()
    {
        return capacity < 0 ? reinterpret_cast<Entry_54f580*>(inlineStorage) : heap;
    }
    Iterator_54f580 Begin() { return Iterator_54f580(size == 0 ? nullptr : Data()); }
    Iterator_54f580 End() { return Iterator_54f580(size == 0 ? nullptr : Data() + size); }

    std::int32_t capacity;  // 00
    union
    {
        Entry_54f580* heap;                                    // 08
        std::uint8_t inlineStorage[3 * sizeof(Entry_54f580)];  // 08
    };
    std::uint32_t size;  // 50
};
static_assert(offsetof(Entries_54f580, size) == 0x50, "Entries_54f580::size offset");

struct Owner_54f580
{
    std::uint8_t unk00[0x10];  // 00
    Lock_54f580 lock;          // 10
    std::uint8_t unk11[0xF];   // 11
    Entries_54f580 entries;    // 20
};
static_assert(offsetof(Owner_54f580, entries) == 0x20, "Owner_54f580::entries offset");

struct World_54f580
{
    void Apply_806b40(void* a_first, void* a_second, void* a_third);  // external: 0x806b40

    std::uint8_t unk00[0x20];  // 00
    std::uint32_t active;      // 20
};

struct State_54f580
{
    std::uint8_t unk00[0xC8];  // 00
    std::uint32_t flags;       // C8
};

extern std::uint32_t g_targetId_54f580;  // external: 0x3230774
extern World_54f580* g_world_54f580;     // external: 0x31a5720
extern State_54f580* g_state_54f580;     // external: 0x3230778

void Function54f580(Owner_54f580& a_owner);  // compared: 0x54f580
