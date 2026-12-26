// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// LockForWrite, UnlockForWrite: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreateRefHandleId_8534d0: CRASHLOGGER_PDB(59818@2026.10.24); external 0x17e4b0, called there CreateRefHandleId
// Function8534d0, Function852a80, Function853180, a_owner, a_source, a_bit, a_flags, ReadWriteLock_8534d0, writerThread, lockWord, WriteLockGuard_8534d0, lock, HandleSource_8534d0, flags28, g_nullHandle_219e55c, HashKey_8534d0, Handle_8534d0, value, FlagEntry_8534d0, FlagMap_8534d0, FlagState_8534d0, FlagOwner_8534d0, PreviousValue_8534d0, GetHandle_8534d0, HashOf, Find, SetAt, key, flags, next, capacity04, sentinel10, entries20, map08, lock18, state20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ReadWriteLock_8534d0
{
public:
    void LockForWrite();    // external: 0xce32d0
    void UnlockForWrite();  // external: 0xce3520

private:
    std::uint32_t writerThread;  // 00
    std::uint32_t lockWord;      // 04
};
static_assert(sizeof(ReadWriteLock_8534d0) == 0x8, "ReadWriteLock_8534d0 size");

// Holds the write side of a lock until the end of the scope.
class WriteLockGuard_8534d0
{
public:
    explicit WriteLockGuard_8534d0(ReadWriteLock_8534d0& a_lock) : lock(&a_lock) { lock->LockForWrite(); }

    ~WriteLockGuard_8534d0()
    {
        if (lock) {
            lock->UnlockForWrite();
        }
    }

private:
    ReadWriteLock_8534d0* lock;  // 00
};

struct HandleSource_8534d0
{
    std::uint8_t  unk00[0x28];  // 00
    std::uint32_t flags28;      // 28
};
static_assert(offsetof(HandleSource_8534d0, flags28) == 0x28, "flags28 offset");

struct Handle_8534d0
{
    std::uint32_t value;  // 00
};

extern const std::uint32_t g_nullHandle_219e55c;

void CreateRefHandleId_8534d0(std::uint32_t* a_out, HandleSource_8534d0* a_source);  // external: 0x17e4b0
void HashKey_8534d0(std::uint32_t& a_hash, std::uint32_t a_key);  // external: 0xce2570

// A source without references gets the null handle.
inline void GetHandle_8534d0(Handle_8534d0& a_out, HandleSource_8534d0* a_source)
{
    if (a_source && (a_source->flags28 & 0x3FF) == 0) {
        a_out.value = g_nullHandle_219e55c;
    } else {
        CreateRefHandleId_8534d0(&a_out.value, a_source);
    }
}

struct FlagEntry_8534d0
{
    std::uint32_t     key;    // 00
    std::uint32_t     unk04;  // 04
    std::uint64_t     flags;  // 08
    FlagEntry_8534d0* next;   // 10; null while the entry is free
};
static_assert(sizeof(FlagEntry_8534d0) == 0x18, "FlagEntry_8534d0 size");

// Stands for a caller that does not ask for the value an insert replaces.
struct PreviousValue_8534d0
{
};

struct FlagMap_8534d0
{
    static std::uint32_t HashOf(std::uint32_t a_key)
    {
        std::uint32_t hash;
        HashKey_8534d0(hash, a_key);
        return hash;
    }

    // Copies the flags kept for the key to a_flags; tells whether there are any.
    bool Find(Handle_8534d0 a_key, std::uint64_t& a_flags) const
    {
        const std::uint32_t hash = HashOf(a_key.value);
        if (entries20) {
            const FlagEntry_8534d0* entry = &entries20[hash & (capacity04 - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key.value) {
                        a_flags = entry->flags;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel10);
            }
        }
        return false;
    }

    bool SetAt(const Handle_8534d0& a_key, const std::uint64_t& a_flags, PreviousValue_8534d0& a_previous);  // external: 0x854650

    std::uint32_t     unk00;       // 00
    std::uint32_t     capacity04;  // 04
    std::uint32_t     unk08;       // 08
    std::uint32_t     unk0C;       // 0C
    FlagEntry_8534d0* sentinel10;  // 10
    std::uint64_t     unk18;       // 18
    FlagEntry_8534d0* entries20;   // 20
};
static_assert(offsetof(FlagMap_8534d0, sentinel10) == 0x10, "sentinel10 offset");
static_assert(offsetof(FlagMap_8534d0, entries20) == 0x20, "entries20 offset");

struct FlagState_8534d0
{
    std::uint64_t  unk00;  // 00
    FlagMap_8534d0 map08;  // 08
};

struct FlagOwner_8534d0
{
    std::uint8_t         unk00[0x18];  // 00
    ReadWriteLock_8534d0 lock18;       // 18
    FlagState_8534d0*    state20;      // 20
};
static_assert(offsetof(FlagOwner_8534d0, state20) == 0x20, "state20 offset");

// Makes sure that the source has an entry; a new one starts without flags.
void Function853180(FlagOwner_8534d0* a_owner, HandleSource_8534d0* a_source);  // compared: 0x853180

void Function8534d0(FlagOwner_8534d0* a_owner, HandleSource_8534d0* a_source, const std::uint32_t& a_bit);  // compared: 0x8534d0

// The same with the last two parameters in the other order.
void Function852a80(FlagOwner_8534d0* a_owner, const std::uint32_t& a_bit, HandleSource_8534d0* a_source);  // compared: 0x852a80
