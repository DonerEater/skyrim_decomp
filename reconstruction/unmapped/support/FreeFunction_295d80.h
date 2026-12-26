// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function295d80, LockGuard_295d80, HashCalc_295d80, MapEntry_295d80, MapTable_295d80, MapOwner_295d80, RefForm_295d80, CreateRefHandle_17e640, GetRefHandle_295d80, g_nullHandle_295d80, g_timestamp_295d80, a_owner, a_ref: GUESS(low)
// Sleep: Windows API name
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(std::uint32_t a_milliseconds);

class LockGuard_295d80
{
public:
    explicit LockGuard_295d80(long* a_lock)
        : lock(a_lock)
    {
        // Acquire spin lock word atomically before accessing map.
        while (_InterlockedCompareExchange(lock, 1, 0) != 0) {
            Sleep(0);
        }
        // Order map accesses after spin lock acquisition completes.
        _mm_mfence();
    }

    ~LockGuard_295d80()
    {
        if (lock) {
            *lock = 0;
            // Flush map updates before releasing spin lock word.
            _mm_mfence();
        }
    }

    long* lock;
};

struct HashCalc_295d80
{
    explicit HashCalc_295d80(std::uint32_t a_key);

    std::uint32_t value;
};

struct MapEntry_295d80
{
    std::uint32_t    key;
    std::uint32_t    value;
    MapEntry_295d80* next;
};
static_assert(sizeof(MapEntry_295d80) == 0x10, "MapEntry_295d80 size");

struct MapTable_295d80
{
    bool Insert_297930(const std::uint32_t& a_key, const std::uint32_t& a_handle, bool* a_out);

    bool Contains(std::uint32_t a_key) const
    {
        HashCalc_295d80 hash(a_key);
        if (entries) {
            MapEntry_295d80* entry = &entries[hash.value & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    bool SetAt(const std::uint32_t& a_key, const std::uint32_t& a_handle)
    {
        bool replaced;
        return Insert_297930(a_key, a_handle, &replaced);
    }

    std::uint32_t    unk00;
    std::uint32_t    capacity;
    std::uint64_t    unk08;
    MapEntry_295d80* sentinel;
    std::uint64_t    unk18;
    MapEntry_295d80* entries;
};
static_assert(offsetof(MapTable_295d80, entries) == 0x20, "MapTable_295d80::entries offset");

struct MapOwner_295d80
{
    std::uint64_t   unk00;
    MapTable_295d80 table;
    long            lock30;
    std::uint32_t   count34;
    std::uint32_t   timestamp38;
};
static_assert(offsetof(MapOwner_295d80, table) == 0x8, "MapOwner_295d80::table offset");
static_assert(offsetof(MapOwner_295d80, lock30) == 0x30, "MapOwner_295d80::lock30 offset");
static_assert(offsetof(MapOwner_295d80, timestamp38) == 0x38, "MapOwner_295d80::timestamp38 offset");

struct RefForm_295d80
{
    std::uint32_t GetFormID() const { return formID; }

    std::uint8_t  unk00[0x14];
    std::uint32_t formID;
    std::uint8_t  unk18[0x10];
    std::uint32_t refCount;
};
static_assert(offsetof(RefForm_295d80, formID) == 0x14, "RefForm_295d80::formID offset");
static_assert(offsetof(RefForm_295d80, refCount) == 0x28, "RefForm_295d80::refCount offset");

void CreateRefHandle_17e640(std::uint32_t* a_out, RefForm_295d80* a_ref);

extern std::uint32_t g_nullHandle_295d80;
extern std::uint32_t g_timestamp_295d80;

inline std::uint32_t GetRefHandle_295d80(RefForm_295d80* a_ref)
{
    if ((a_ref->refCount & 0x3FFu) == 0) {
        return g_nullHandle_295d80;
    }
    std::uint32_t created;
    CreateRefHandle_17e640(&created, a_ref);
    return created;
}

bool Function295d80(MapOwner_295d80* a_owner, RefForm_295d80* a_ref);  // compared: 0x295d80
