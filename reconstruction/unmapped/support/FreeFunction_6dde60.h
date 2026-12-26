// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function6dde60, ReadWriteLock_6dde60, ReadLockGuard_6dde60, ExtraList_6dde60, Entry_6dde60, IAllocatorFunctor_6dde60, ArrayAllocatorFunctor_6dde60, EntryArray_6dde60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ReadWriteLock_6dde60 {
    void LockForRead();    // callee: 0xce3250
    void UnlockForRead();  // callee: 0xce3510

    std::uint32_t unk00;
    std::uint32_t unk04;
};

struct ReadLockGuard_6dde60 {
    explicit ReadLockGuard_6dde60(ReadWriteLock_6dde60& lock)
        : lock00(&lock)
    {
        lock00->LockForRead();
    }

    ~ReadLockGuard_6dde60()
    {
        if (lock00 != nullptr) {
            lock00->UnlockForRead();
        }
    }

    ReadWriteLock_6dde60* lock00;
};

struct ExtraList_6dde60 {
    static void* operator new(std::size_t size);  // callee: 0x10b9f0

    ExtraList_6dde60();                            // callee: 0x157420
    bool IsWorn(bool a, bool b) const;             // callee: 0x164630
    std::uint32_t GetCount() const;                // callee: 0x1573b0
    void CopyFrom(ExtraList_6dde60* source);       // callee: 0x15a520
    void ClearWorn(bool a, bool b);                // callee: 0x1600d0

    std::uint8_t unk00[0x18];
    ReadWriteLock_6dde60 lock18;
};
static_assert(sizeof(ExtraList_6dde60) == 0x20, "ExtraList_6dde60 size");

struct Entry_6dde60 {
    void* item00;
    ExtraList_6dde60* extraList08;
    void* arg10;
};
static_assert(sizeof(Entry_6dde60) == 0x18, "Entry_6dde60 size");

struct EntryArray_6dde60;

class IAllocatorFunctor_6dde60 {
public:
    virtual bool Allocate(std::uint32_t count, std::uint32_t itemSize) const = 0;
    virtual bool Reallocate(
        std::uint32_t newCount,
        std::uint32_t frontCount,
        std::uint32_t shift,
        std::uint32_t backCount,
        std::uint32_t itemSize) const = 0;
    virtual void Deallocate() const = 0;
    virtual ~IAllocatorFunctor_6dde60() {}
};

class ArrayAllocatorFunctor_6dde60 : public IAllocatorFunctor_6dde60 {
public:
    explicit ArrayAllocatorFunctor_6dde60(EntryArray_6dde60* array)
        : array08(array)
    {
    }

    ~ArrayAllocatorFunctor_6dde60() override {}
    bool Allocate(std::uint32_t count, std::uint32_t itemSize) const override;
    bool Reallocate(
        std::uint32_t newCount,
        std::uint32_t frontCount,
        std::uint32_t shift,
        std::uint32_t backCount,
        std::uint32_t itemSize) const override;
    void Deallocate() const override;

    EntryArray_6dde60* array08;
};

struct ArrayBase_6dde60 {
    std::uint32_t AddUninitialized(
        const IAllocatorFunctor_6dde60& allocator,
        std::uint32_t allocSize,
        std::uint32_t itemSize);  // callee: 0xce0a20

    std::uint32_t size00;
};

struct EntryArray_6dde60 {
    Entry_6dde60* data00;
    std::uint32_t capacity08;
    std::uint32_t unk0C;
    ArrayBase_6dde60 base10;
};

void Function6dde60(
    EntryArray_6dde60* array,
    void* item,
    ExtraList_6dde60* extraList,
    void* arg3);  // compared: 0x6dde60
