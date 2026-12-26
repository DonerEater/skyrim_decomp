// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BGSDecalManager_1fff20, BGSDecalManager_1fff20::ReleaseQueries, Decal_1fff20, DecalArray_1fff20, Renderer_1fff20, SpinGuard_1fff20: GUESS(low) STANDIN
// Sleep: the Win32 import, declared here as the system headers spell it
// Lock, Unlock, ReleaseQuery, begin, end, data, capacity, size, query, decals, lock, a_lock, a_query, g_renderer_3331f40, g_decalLock_21a3df0, decal, it, guard, unk00, unk24: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long dwMilliseconds);

// Holds a plain spin lock for its scope, yielding while another thread holds it.
class SpinGuard_1fff20
{
public:
    explicit SpinGuard_1fff20(long& a_lock) : lock(&a_lock)
    {
        // other threads take the lock at the same time
        while (_InterlockedCompareExchange(lock, 1, 0) != 0) {
            Sleep(0);
        }
        // full fence once the lock is held
        _mm_mfence();
    }
    ~SpinGuard_1fff20()
    {
        *lock = 0;
        // full fence after the release
        _mm_mfence();
    }

private:
    long* lock;  // 00
};

// guess: the render device that owns the occlusion queries.
class Renderer_1fff20
{
public:
    void Lock();                         // callee at 0x1009cf0
    void Unlock();                       // callee at 0x1009d10
    void ReleaseQuery(void* a_query);    // callee at 0x10106a0
};

extern Renderer_1fff20 g_renderer_3331f40;
extern long g_decalLock_21a3df0;

// guess: a decal with a pending occlusion query.
struct Decal_1fff20
{
    std::uint8_t unk00[0x38];  // 00
    void* query;               // 38
};

// A growable array of decal pointers.
struct DecalArray_1fff20
{
    Decal_1fff20** begin() const { return size == 0 ? nullptr : data; }
    Decal_1fff20** end() const { return size == 0 ? nullptr : begin() + size; }

    Decal_1fff20** data;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk24;     // 0C
    std::uint32_t size;      // 10
};

class BGSDecalManager_1fff20
{
public:
    // Releases the occlusion query of every decal under the decal lock.
    void ReleaseQueries();  // compared: 0x1fff20

    std::uint8_t unk00[0x18];   // 00
    DecalArray_1fff20 decals;   // 18
};
static_assert(offsetof(BGSDecalManager_1fff20, decals) == 0x18, "BGSDecalManager_1fff20::decals offset");
