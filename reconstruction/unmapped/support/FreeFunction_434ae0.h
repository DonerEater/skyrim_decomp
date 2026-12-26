// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// FixedString_434ae0, RefObject_434ae0, Queue_434ae0, Manager_434ae0, Entry_434ae0, SmallArray_434ae0, g_manager_434ae0, DestroyFixedString_434ae0, EnqueueRelease_434ae0, DeallocateArray_434ae0, Function434ae0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedString_434ae0
{
    const char* data00;
};

struct RefObject_434ae0
{
    std::uint8_t header00[0x0C];
    long refCount0C;
};

struct Queue_434ae0
{
    std::uint8_t state00[0x30];
    std::uint32_t counter30;
};

struct Manager_434ae0
{
    std::uint8_t header00[0x1F8];
    Queue_434ae0 queue1F8;
};

struct Entry_434ae0
{
    RefObject_434ae0* object00;
    FixedString_434ae0 name08;
};

struct SmallArray_434ae0
{
    std::int32_t capacity00;
    union
    {
        Entry_434ae0* heap08;
        Entry_434ae0 inline08[2];
    };
    std::uint32_t size28;

    Entry_434ae0* Data()
    {
        return capacity00 < 0 ? inline08 : heap08;
    }
};

static_assert(offsetof(RefObject_434ae0, refCount0C) == 0x0C, "refCount0C");
static_assert(offsetof(Queue_434ae0, counter30) == 0x30, "counter30");
static_assert(offsetof(Manager_434ae0, queue1F8) == 0x1F8, "queue1F8");
static_assert(sizeof(Entry_434ae0) == 0x10, "Entry_434ae0");
static_assert(offsetof(Entry_434ae0, name08) == 0x08, "name08");
static_assert(offsetof(SmallArray_434ae0, heap08) == 0x08, "heap08");
static_assert(offsetof(SmallArray_434ae0, size28) == 0x28, "size28");

extern Manager_434ae0* g_manager_434ae0;  // external: 0x31e1180

void DestroyFixedString_434ae0(FixedString_434ae0* a_str);  // external: 0xeb1100
void EnqueueRelease_434ae0(Queue_434ae0* a_queue, RefObject_434ae0* a_obj, std::uint32_t a_token);  // external: 0x42ee60
void DeallocateArray_434ae0(SmallArray_434ae0* a_self);  // external: 0xce2900

// Destroys every entry in a_self, releases its referenced objects via atomic refcount updates, optionally deallocates storage, and resets size28.
void Function434ae0(SmallArray_434ae0* a_self, bool a_deallocate);  // compared: 0x434ae0
