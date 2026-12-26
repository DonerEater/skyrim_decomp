// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of an expired cache-entry invalidation and pruning pass.
// Function54fe30, ReadWriteLock_54fe30, WriteLockGuard_54fe30, ReadLockGuard_54fe30, Target_54fe30, SubEntry_54fe30, SubIter_54fe30, SmallArray_54fe30, Item_54fe30, ItemPtr_54fe30, ItemIter_54fe30, ItemArray_54fe30, Cache_54fe30, g_timeoutSec_54fe30, g_currentTimeMs_54fe30: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct ReadWriteLock_54fe30 {
    std::uint32_t writerThread;
    std::uint32_t lock;

    void LockForRead();
    void LockForWrite();
    void UnlockForRead();
    void UnlockForWrite();
};

struct WriteLockGuard_54fe30 {
    ReadWriteLock_54fe30* lock;

    explicit WriteLockGuard_54fe30(ReadWriteLock_54fe30& a_lock) : lock(&a_lock) {
        lock->LockForWrite();
    }

    ~WriteLockGuard_54fe30() {
        if (lock) {
            lock->UnlockForWrite();
        }
    }
};

struct ReadLockGuard_54fe30 {
    ReadWriteLock_54fe30* lock;

    explicit ReadLockGuard_54fe30(ReadWriteLock_54fe30& a_lock) : lock(&a_lock) {
        lock->LockForRead();
    }

    ~ReadLockGuard_54fe30() {
        if (lock) {
            lock->UnlockForRead();
        }
    }
};

struct Target_54fe30 {
    std::uint64_t unk00[0x25];
    std::uint16_t unk128;
    std::uint8_t flag12A;
};

static_assert(offsetof(Target_54fe30, flag12A) == 0x12A, "Target_54fe30::flag12A offset");

struct SubEntry_54fe30 {
    std::uint64_t unk00;
    Target_54fe30* target08;
    std::uint64_t unk10;
};

static_assert(sizeof(SubEntry_54fe30) == 0x18, "SubEntry_54fe30 size");

struct SubIter_54fe30 {
    SubEntry_54fe30* cur;

    explicit SubIter_54fe30(SubEntry_54fe30* a_cur) : cur(a_cur) {}

    bool operator!=(const SubIter_54fe30& a_rhs) const {
        return cur != a_rhs.cur;
    }

    SubIter_54fe30& operator++() {
        ++cur;
        return *this;
    }

    SubEntry_54fe30* operator->() const {
        return cur;
    }
};

struct SmallArray_54fe30 {
    std::int32_t capacityAndFlags;
    std::uint32_t unk04;
    union {
        SubEntry_54fe30* heap;
        SubEntry_54fe30 local[3];
    } storage;
    std::uint32_t size;

    SubEntry_54fe30* Data() {
        return capacityAndFlags < 0 ? storage.local : storage.heap;
    }

    SubIter_54fe30 begin() {
        if (size == 0) {
            return SubIter_54fe30(nullptr);
        }
        return SubIter_54fe30(Data());
    }

    SubIter_54fe30 end() {
        std::uint32_t n = size;
        if (n == 0) {
            return SubIter_54fe30(nullptr);
        }
        return SubIter_54fe30(Data() + n);
    }
};

static_assert(offsetof(SmallArray_54fe30, size) == 0x50, "SmallArray_54fe30::size offset");

struct Item_54fe30 {
    virtual ~Item_54fe30();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual bool IsActive();

    std::uint64_t unk08;
    ReadWriteLock_54fe30 lock10;
    std::uint64_t unk18;
    SmallArray_54fe30 entries20;
    std::uint64_t unk78;
    std::uint64_t unk80;
    std::uint64_t unk88;
    std::uint32_t refCount90;
    std::uint32_t unk94;
    std::uint32_t lastTime98;

    void RemoveReference();
};

static_assert(offsetof(Item_54fe30, lock10) == 0x10, "Item_54fe30::lock10 offset");
static_assert(offsetof(Item_54fe30, entries20) == 0x20, "Item_54fe30::entries20 offset");
static_assert(offsetof(Item_54fe30, refCount90) == 0x90, "Item_54fe30::refCount90 offset");
static_assert(offsetof(Item_54fe30, lastTime98) == 0x98, "Item_54fe30::lastTime98 offset");

struct ItemPtr_54fe30 {
    Item_54fe30* ptr;

    void Reset() {
        if (ptr) {
            ptr->RemoveReference();
        }
        ptr = nullptr;
    }
};

struct ItemIter_54fe30 {
    ItemPtr_54fe30* cur;

    explicit ItemIter_54fe30(ItemPtr_54fe30* a_cur) : cur(a_cur) {}
    ItemIter_54fe30(const ItemIter_54fe30& a_rhs) : cur(a_rhs.cur) {}

    bool operator!=(const ItemIter_54fe30& a_rhs) const {
        return cur != a_rhs.cur;
    }

    ItemIter_54fe30& operator++() {
        ++cur;
        return *this;
    }

    ItemPtr_54fe30& operator*() const {
        return *cur;
    }
};

struct ItemArray_54fe30 {
    ItemPtr_54fe30* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t size;
    std::uint32_t unk14;

    ItemPtr_54fe30* Data() const {
        return data;
    }

    ItemIter_54fe30 begin() {
        if (size == 0) {
            return ItemIter_54fe30(nullptr);
        }
        return ItemIter_54fe30(Data());
    }

    ItemIter_54fe30 end() {
        if (size == 0) {
            return ItemIter_54fe30(nullptr);
        }
        return ItemIter_54fe30(Data() + static_cast<std::size_t>(size));
    }

    ItemIter_54fe30 Erase(ItemIter_54fe30 a_pos);
};

struct Cache_54fe30 {
    std::uint64_t unk00;
    ItemArray_54fe30 items08;
    ReadWriteLock_54fe30 lock20;
};

static_assert(offsetof(Cache_54fe30, items08) == 0x08, "Cache_54fe30::items08 offset");
static_assert(offsetof(Cache_54fe30, lock20) == 0x20, "Cache_54fe30::lock20 offset");

extern float g_timeoutSec_54fe30;
extern std::uint32_t g_currentTimeMs_54fe30;

void Function54fe30(Cache_54fe30* a_self);
