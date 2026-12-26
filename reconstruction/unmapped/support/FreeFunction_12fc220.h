// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12fc220, LockObj_12fc220, LockGuard_12fc220, Item_12fc220, Slot_12fc220, Owner_12fc220, LockAcquire_12fc220, LockRelease_12fc220, PrepareOwner_12fc220, GetSlotsEnd_12fc220: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct LockObj_12fc220
{
    std::uint8_t unk00[0x08];
};

void LockAcquire_12fc220(LockObj_12fc220* lock);
void LockRelease_12fc220(LockObj_12fc220* lock);

struct LockGuard_12fc220
{
    LockObj_12fc220* lock;

    /// Acquire lock if non-null.
    explicit LockGuard_12fc220(LockObj_12fc220* target) : lock(target)
    {
        if (lock != nullptr) {
            LockAcquire_12fc220(lock);
        }
    }

    /// Release lock if non-null.
    ~LockGuard_12fc220()
    {
        if (lock != nullptr) {
            LockRelease_12fc220(lock);
        }
    }
};
static_assert(offsetof(LockGuard_12fc220, lock) == 0x00, "LockGuard_12fc220::lock offset");

struct Item_12fc220
{
    virtual void VFunc0();
    virtual void VFunc1();
    virtual void Prepare();
    virtual void Activate();
    virtual void VFunc4();
    virtual void VFunc5();
    virtual bool IsReady();

    std::uint8_t unk08[0x08];
    // volatile: required by MSVC _InterlockedExchange8 parameter type and uncached flag read.
    volatile char flag10;

    /// Atomically set flag10 to 1.
    void MarkFlag()
    {
        // Mark the item flag atomically.
        _InterlockedExchange8(&flag10, 1);
    }
};
static_assert(offsetof(Item_12fc220, flag10) == 0x10, "Item_12fc220::flag10 offset");

struct Slot_12fc220
{
    Item_12fc220* item;
    std::uint8_t unk08[0x08];
};
static_assert(offsetof(Slot_12fc220, item) == 0x00, "Slot_12fc220::item offset");
static_assert(sizeof(Slot_12fc220) == 0x10, "Slot_12fc220 size");

struct Owner_12fc220
{
    virtual void VFunc0();
    virtual void VFunc1();
    virtual void VFunc2();
    virtual void VFunc3();
    virtual void VFunc4();
    virtual void VFunc5();
    virtual void VFunc6();
    virtual void Finish();

    std::uint8_t unk08[0x18];
    Slot_12fc220* begin20;
    Slot_12fc220* end28;
    std::uint8_t unk30[0x10];
    Slot_12fc220 inline40;
    std::uint8_t unk50[0x90];
    LockObj_12fc220 lockE0;

    /// Return the first active slot pointer, falling back to inline40 when begin20 equals end28.
    Slot_12fc220* FirstSlot()
    {
        if (begin20 != end28) {
            return begin20;
        }
        return &inline40;
    }
};
static_assert(offsetof(Owner_12fc220, begin20) == 0x20, "Owner_12fc220::begin20 offset");
static_assert(offsetof(Owner_12fc220, end28) == 0x28, "Owner_12fc220::end28 offset");
static_assert(offsetof(Owner_12fc220, inline40) == 0x40, "Owner_12fc220::inline40 offset");
static_assert(offsetof(Owner_12fc220, lockE0) == 0xE0, "Owner_12fc220::lockE0 offset");

void PrepareOwner_12fc220(Owner_12fc220* owner);
extern "C" Slot_12fc220* GetSlotsEnd_12fc220(Owner_12fc220* owner);

/// Prepare owner under lockE0, activate any unready items across its slot range, and call owner->Finish().
void Function12fc220(Owner_12fc220* owner);
