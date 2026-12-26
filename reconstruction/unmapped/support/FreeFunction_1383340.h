// Source exposure: binary-analysis (no community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1383340: GUESS(low)
// Task_1383340: GUESS(low)
// SharedPtr_1383340: GUESS(low)
// Vec_1383340: GUESS(low)
// Queue_1383340: GUESS(low)
// Slot_1383340: GUESS(low)
// Self_1383340: GUESS(low)
// Lock_1383340: GUESS(low)
// Unlock_1383340: GUESS(low)
// EmplaceRealloc_1383340: GUESS(low)
// GetCount_1383340: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Task_1383340
{
    virtual void Slot00() = 0;
    virtual std::int32_t GetBucket() = 0;
};

struct SharedPtr_1383340
{
    Task_1383340* ptr00;
    void* ctrl08;
};
static_assert(sizeof(SharedPtr_1383340) == 0x10, "SharedPtr_1383340 size");

struct Vec_1383340
{
    SharedPtr_1383340* begin00;
    SharedPtr_1383340* end08;
    SharedPtr_1383340* cap10;
};
static_assert(sizeof(Vec_1383340) == 0x18, "Vec_1383340 size");

struct Queue_1383340
{
    std::uint8_t lock00[0x28];
    Vec_1383340 vec28;
};
static_assert(sizeof(Queue_1383340) == 0x40, "Queue_1383340 size");
static_assert(offsetof(Queue_1383340, vec28) == 0x28, "Queue_1383340::vec28");

struct Slot_1383340
{
    std::uint8_t unk00[0x08];
    std::int32_t activeIdx08;
    std::uint32_t unk0C;
    Queue_1383340 queues10[2];
    std::uint8_t unk90[0x30];
    std::uint64_t maxCountC0;
};
static_assert(sizeof(Slot_1383340) == 0xC8, "Slot_1383340 size");
static_assert(offsetof(Slot_1383340, activeIdx08) == 0x08, "Slot_1383340::activeIdx08");
static_assert(offsetof(Slot_1383340, queues10) == 0x10, "Slot_1383340::queues10");
static_assert(offsetof(Slot_1383340, maxCountC0) == 0xC0, "Slot_1383340::maxCountC0");

struct Self_1383340
{
    Slot_1383340 slots00[1];
};

void Lock_1383340(void* a_lock);
void Unlock_1383340(void* a_lock);
void EmplaceRealloc_1383340(Vec_1383340* a_vec, SharedPtr_1383340* a_where, SharedPtr_1383340* a_item);
std::uint64_t GetCount_1383340(Slot_1383340* a_slot);

/// Enqueues a_item into the active bucket queue under locks and updates the slot high-water mark.
void Function1383340(Self_1383340* a_self, SharedPtr_1383340* a_item);  // compared: 0x1383340
