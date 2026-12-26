// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12fc470, Key12fc470, Val12fc470, Mutex12fc470, LockMutex12fc470, UnlockMutex12fc470, LockGuard12fc470, ValueMap12fc470, FindNode12fc470, ServiceRoot12fc470, g_serviceRoot12fc470, g_defaultVal12fc470: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <map>
#include <memory>

struct Key12fc470;
struct Val12fc470;
struct Mutex12fc470;

void LockMutex12fc470(Mutex12fc470* a_mutex);    // callee at 0x13821f0
void UnlockMutex12fc470(Mutex12fc470* a_mutex);  // callee at 0x1382250

// RAII lock guard acquiring a mutex if non-null and releasing it on destruction.
struct LockGuard12fc470
{
    explicit LockGuard12fc470(Mutex12fc470* a_mutex) :
        mutex(a_mutex)
    {
        if (mutex) {
            LockMutex12fc470(mutex);
        }
    }

    ~LockGuard12fc470()
    {
        if (mutex) {
            UnlockMutex12fc470(mutex);
        }
    }

    Mutex12fc470* mutex;  // 00
};

using ValueMap12fc470 = std::map<std::uint64_t, std::shared_ptr<Val12fc470>>;

// Out-of-line lookup helper matching the target call at 0x12f8a90.
ValueMap12fc470::iterator FindNode12fc470(
    ValueMap12fc470::iterator   a_first,
    ValueMap12fc470::iterator   a_last,
    std::shared_ptr<Key12fc470> a_key);  // callee at 0x12f8a90

// Service root holding the lookup map and mutex.
struct ServiceRoot12fc470
{
    std::uint8_t    unk0000[0x1A58];  // 0000
    ValueMap12fc470 values;           // 1A58
    std::uint8_t    mutexStorage[1];  // 1A68
};
static_assert(offsetof(ServiceRoot12fc470, values) == 0x1A58, "ServiceRoot12fc470::values offset");
static_assert(offsetof(ServiceRoot12fc470, mutexStorage) == 0x1A68, "ServiceRoot12fc470::mutexStorage offset");

extern ServiceRoot12fc470*         g_serviceRoot12fc470;  // external: 0x3356608
extern std::shared_ptr<Val12fc470> g_defaultVal12fc470;   // external: 0x3356628

// Looks up a_key in the service root map under lock, returning the default value when absent.
std::shared_ptr<Val12fc470> Function12fc470(std::shared_ptr<Key12fc470> a_key);  // compared: 0x12fc470
