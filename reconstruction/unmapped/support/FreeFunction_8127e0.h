// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function8127e0, MemMgr_8127e0, g_memMgr_8127e0, g_memMgrState_8127e0, InitMemMgr_cde810, AllocMem_cde250, GetMemMgr_8127e0, Lock_8127e0, LockForWrite_ce32d0, UnlockForWrite_ce3520, WriteLockGuard_8127e0, Hash32_ce2570, Item_8127e0, NoOpFunctor_8127e0, Entry_8127e0, Table_8127e0, Insert_812900, Arg_8127e0, Self_8127e0, Process_811d10, a_self, a_arg: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr_8127e0;

extern MemMgr_8127e0 g_memMgr_8127e0;      // external: 0x369a810
extern std::uint32_t g_memMgrState_8127e0;  // external: 0x369ac98

void  InitMemMgr_cde810(MemMgr_8127e0* a_mgr, std::uint32_t* a_state);
void* AllocMem_cde250(MemMgr_8127e0* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);

inline MemMgr_8127e0* GetMemMgr_8127e0()
{
    if (g_memMgrState_8127e0 != 2u) {
        InitMemMgr_cde810(&g_memMgr_8127e0, &g_memMgrState_8127e0);
    }
    return &g_memMgr_8127e0;
}

struct Lock_8127e0
{
    std::uint32_t owner00;
    std::uint32_t count04;
};

void LockForWrite_ce32d0(Lock_8127e0* a_lock);
void UnlockForWrite_ce3520(Lock_8127e0* a_lock);

struct WriteLockGuard_8127e0
{
    explicit WriteLockGuard_8127e0(Lock_8127e0& a_lock) : lock00(&a_lock)
    {
        LockForWrite_ce32d0(lock00);
    }

    ~WriteLockGuard_8127e0()
    {
        if (lock00) {
            UnlockForWrite_ce3520(lock00);
        }
    }

    Lock_8127e0* lock00;
};

void Hash32_ce2570(std::uint32_t* a_outHash, std::uint32_t a_key);

struct Item_8127e0
{
    explicit Item_8127e0(const void* a_init);  // external: 0x811630

    static void* operator new(std::size_t a_size)
    {
        return AllocMem_cde250(GetMemMgr_8127e0(), a_size, 0u, false);
    }

    std::uint64_t unk00;
    std::uint8_t  unk08[0x68];
};
static_assert(sizeof(Item_8127e0) == 0x70, "Item_8127e0 size");

struct NoOpFunctor_8127e0
{
};

struct Entry_8127e0
{
    std::uint32_t key00;
    std::uint32_t unk04;
    Item_8127e0*  value08;
    Entry_8127e0* next10;
};
static_assert(sizeof(Entry_8127e0) == 0x18, "Entry_8127e0 size");

struct Table_8127e0;
void Insert_812900(Table_8127e0* a_table, const std::uint32_t* a_key, Item_8127e0* const* a_value, NoOpFunctor_8127e0* a_functor);

struct Table_8127e0
{
    static std::uint32_t HashOf(std::uint32_t a_key)
    {
        std::uint32_t hash;
        Hash32_ce2570(&hash, a_key);
        return hash;
    }

    bool Find(const std::uint32_t& a_key, Item_8127e0*& a_out) const
    {
        const std::uint32_t hash = HashOf(a_key);
        if (entries20) {
            Entry_8127e0* entry = &entries20[hash & (size04 - 1u)];
            if (entry->next10) {
                do {
                    if (entry->key00 == a_key) {
                        a_out = entry->value08;
                        return true;
                    }
                    entry = entry->next10;
                } while (entry != sentinel10);
            }
        }
        return false;
    }

    void SetAt(const std::uint32_t& a_key, Item_8127e0* const& a_val)
    {
        NoOpFunctor_8127e0 noop;
        Insert_812900(this, &a_key, &a_val, &noop);
    }

    std::uint32_t unk00;
    std::uint32_t size04;
    std::uint32_t free08;
    std::uint32_t good0C;
    Entry_8127e0* sentinel10;
    std::uint64_t unk18;
    Entry_8127e0* entries20;
};
static_assert(offsetof(Table_8127e0, entries20) == 0x20, "Table_8127e0::entries20 offset");

struct Arg_8127e0
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t data10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint32_t key30;
};
static_assert(offsetof(Arg_8127e0, data10) == 0x10, "Arg_8127e0::data10 offset");
static_assert(offsetof(Arg_8127e0, key30) == 0x30, "Arg_8127e0::key30 offset");

struct Self_8127e0
{
    std::uint64_t unk00;
    Table_8127e0  table08;
    Lock_8127e0   lock30;
};
static_assert(offsetof(Self_8127e0, table08) == 0x08, "Self_8127e0::table08 offset");
static_assert(offsetof(Self_8127e0, lock30) == 0x30, "Self_8127e0::lock30 offset");

bool Process_811d10(Item_8127e0* a_item, Arg_8127e0* a_arg);

bool Function8127e0(Self_8127e0* a_self, Arg_8127e0* a_arg);  // compared: 0x8127e0
