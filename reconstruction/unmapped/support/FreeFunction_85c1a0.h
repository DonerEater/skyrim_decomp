// Source exposure: binary-analysis (pinned-image observations).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// ReadWriteLock_85c1a0, WriteLockGuard_85c1a0, MemManager_85c1a0, HeapAlloc_85c1a0, ArrayBase_85c1a0, Array_85c1a0, Entry_85c1a0: GUESS(low)
// Bucket_85c1a0, ScatterTable_85c1a0, Owner_85c1a0, HashKey_85c1a0, g_memMgr_85c1a0, g_memMgrState_85c1a0, Function85c1a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ReadWriteLock_85c1a0
{
    void LockForWrite();
    void UnlockForWrite();

    std::uint32_t writerThread00;  // 00
    std::uint32_t lock04;          // 04
};
static_assert(sizeof(ReadWriteLock_85c1a0) == 0x8, "ReadWriteLock_85c1a0 size");

struct WriteLockGuard_85c1a0
{
    explicit WriteLockGuard_85c1a0(ReadWriteLock_85c1a0& a_lock) : lock00(&a_lock)
    {
        lock00->LockForWrite();
    }
    ~WriteLockGuard_85c1a0()
    {
        if (lock00) {
            lock00->UnlockForWrite();
        }
    }

    ReadWriteLock_85c1a0* lock00;  // 00
};

struct MemManager_85c1a0
{
    void InitOnce(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::int32_t a_align, bool a_alignReq);

    static MemManager_85c1a0& Instance();
};

extern MemManager_85c1a0 g_memMgr_85c1a0;
extern std::uint32_t g_memMgrState_85c1a0;

inline MemManager_85c1a0& MemManager_85c1a0::Instance()
{
    if (g_memMgrState_85c1a0 != 2) {
        g_memMgr_85c1a0.InitOnce(&g_memMgrState_85c1a0);
    }
    return g_memMgr_85c1a0;
}

struct HeapAlloc_85c1a0
{
    HeapAlloc_85c1a0();
    ~HeapAlloc_85c1a0();

    void* data00;              // 00
    std::uint32_t capacity08;  // 08
};
static_assert(sizeof(HeapAlloc_85c1a0) == 0x10, "HeapAlloc_85c1a0 size");

struct ArrayBase_85c1a0
{
    ArrayBase_85c1a0();

    std::uint32_t size00;  // 00
};

struct Array_85c1a0 : HeapAlloc_85c1a0, ArrayBase_85c1a0
{
};
static_assert(offsetof(Array_85c1a0, size00) == 0x10, "size00 offset");

struct Entry_85c1a0
{
    static void* operator new(std::size_t a_size)
    {
        return MemManager_85c1a0::Instance().Allocate(a_size, 0, false);
    }

    explicit Entry_85c1a0(std::uint32_t a_key) : key00(a_key) {}

    void* AddItemImpl(const std::uint32_t* a_tag, void* a_item);
    void* AddItem(std::uint32_t a_tag, void* a_item) { return AddItemImpl(&a_tag, a_item); }

    std::uint32_t key00;  // 00
    Array_85c1a0 items08; // 08
};
static_assert(sizeof(Entry_85c1a0) == 0x20, "Entry_85c1a0 size");
static_assert(offsetof(Entry_85c1a0, items08) == 0x8, "items08 offset");

struct Bucket_85c1a0
{
    std::uint32_t key00;   // 00
    Entry_85c1a0* val08;   // 08
    Bucket_85c1a0* next10; // 10
};
static_assert(sizeof(Bucket_85c1a0) == 0x18, "Bucket_85c1a0 size");

void HashKey_85c1a0(std::uint32_t* a_hash, std::uint32_t a_key);

struct ScatterTable_85c1a0
{
    const Bucket_85c1a0* Find(std::uint32_t a_key) const
    {
        std::uint32_t hash;
        HashKey_85c1a0(&hash, a_key);
        const Bucket_85c1a0* base = entries20;
        if (base) {
            const Bucket_85c1a0* cur = base + ((capacity04 - 1) & hash);
            if (cur->next10) {
                do {
                    if (cur->key00 == a_key) {
                        return cur;
                    }
                    cur = cur->next10;
                } while (cur != sentinel10);
            }
        }
        return nullptr;
    }

    void InsertImpl(const std::uint32_t& a_key, Entry_85c1a0* const& a_val, bool* a_inserted);

    void SetAt(const std::uint32_t& a_key, Entry_85c1a0* a_val)
    {
        bool inserted;
        InsertImpl(a_key, a_val, &inserted);
    }

    std::uint32_t unk00;       // 00
    std::uint32_t capacity04;  // 04
    std::uint32_t freeCount08; // 08
    std::uint32_t freeIndex0C; // 0C
    Bucket_85c1a0* sentinel10; // 10
    std::uint64_t unk18;       // 18
    Bucket_85c1a0* entries20;  // 20
};
static_assert(sizeof(ScatterTable_85c1a0) == 0x28, "ScatterTable_85c1a0 size");
static_assert(offsetof(ScatterTable_85c1a0, capacity04) == 0x4, "capacity04 offset");
static_assert(offsetof(ScatterTable_85c1a0, sentinel10) == 0x10, "sentinel10 offset");
static_assert(offsetof(ScatterTable_85c1a0, entries20) == 0x20, "entries20 offset");

struct Owner_85c1a0
{
    std::uint64_t unk00;           // 00
    ScatterTable_85c1a0 table08;   // 08
    ReadWriteLock_85c1a0 lock30;   // 30
};
static_assert(offsetof(Owner_85c1a0, table08) == 0x8, "table08 offset");
static_assert(offsetof(Owner_85c1a0, lock30) == 0x30, "lock30 offset");

void* Function85c1a0(Owner_85c1a0* a_self, std::uint32_t a_key, const std::uint32_t* a_tag, void* a_item);  // compared: 0x85c1a0
