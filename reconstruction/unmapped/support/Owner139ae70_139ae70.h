// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Lock139ae70, LockGuard139ae70, Source139ae70, Context139ae70, BaseHolder139ae70, Holder139ae70, Owner139ae70, Function139ae70: GUESS(low) STANDIN
// g_channel139ae70, kStr_1b00610, CheckA_128c360, CheckB_128c380, GetLevel_128c340, EmitA_12f8170, CheckC_128c1a0, EmitB_12f81e0: GUESS(low) STANDIN
// CriticalSection: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <memory>
#include <utility>

#include "../../bscore/BSThread_ce3fe0.h"

// Critical-section lock wrapper.
class Lock139ae70
{
public:
    void Enter_12ed490();  // callee at 0x12ed490
    void Leave_12ed4a0();  // callee at 0x12ed4a0

    CriticalSection section;  // 00
};

// Null-checked scoped lock guard over Lock139ae70.
class LockGuard139ae70
{
public:
    // Acquires the lock if non-null.
    explicit LockGuard139ae70(Lock139ae70* a_lock) : lock(a_lock)
    {
        if (lock) {
            lock->Enter_12ed490();
        }
    }

    // Releases the lock if non-null.
    ~LockGuard139ae70()
    {
        if (lock) {
            lock->Leave_12ed4a0();
        }
    }

    Lock139ae70* lock;  // 00
};

// Named source supplying diagnostic text.
struct Source139ae70
{
    const char* GetText_1308740();  // callee at 0x1308740
};

// Shared resource stopped during teardown.
struct Context139ae70
{
    void Stop_139afd0();  // callee at 0x139afd0
};

// Temporary holder invoking its release callback on destruction.
class BaseHolder139ae70
{
public:
    using Release = void (*)(void*);

    // Stores a pointer and release callback for scoped cleanup.
    BaseHolder139ae70(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {
    }

    // Invokes the release callback with the held pointer and clears it.
    ~BaseHolder139ae70()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};
static_assert(sizeof(BaseHolder139ae70) == 0x10, "BaseHolder139ae70 size");

// Pointer paired with a release callback stored on Owner139ae70.
class Holder139ae70
{
public:
    using Release = void (*)(void*);

    // Detaches the stored pointer and callback, releases the pointer, and returns the callback.
    // noexcept: 0x139ae70 places the detach-and-release call in its terminate EH cleanup state.
    Release DetachAndRelease() noexcept
    {
        const Release fn = release;
        release = nullptr;
        void* const ptr = data;
        data = nullptr;
        if (fn) {
            fn(ptr);
        }
        return fn;
    }

    void*   data;     // 00
    Release release;  // 08
};
static_assert(sizeof(Holder139ae70) == 0x10, "Holder139ae70 size");

extern std::int32_t g_channel139ae70;  // rva: 0x20d5020
extern const char   kStr_1b00610[];    // rva: 0x1b00610

bool         CheckA_128c360(std::int32_t a_channel, std::int32_t a_level);                // callee at 0x128c360
bool         CheckB_128c380();                                                            // callee at 0x128c380
std::int32_t GetLevel_128c340(std::int32_t a_channel);                                    // callee at 0x128c340
void         EmitA_12f8170(std::int32_t a_level, const char* a_fmt, const char* a_text);  // callee at 0x12f8170
bool         CheckC_128c1a0(std::int32_t a_level, std::int32_t a_channel);                // callee at 0x128c1a0
void         EmitB_12f81e0(std::int32_t a_level, const char* a_fmt, const char* a_text);  // callee at 0x12f81e0

// Owner holding a diagnostic source, a releasable callback holder, an atomic shutdown flag, a shared context, and a lock.
class Owner139ae70
{
public:
    // Closes the owner once under its lock, logging teardown, stopping its shared context, and releasing its holder.
    void Function139ae70();  // compared: 0x139ae70

    Source139ae70*                  source00;   // 00
    Holder139ae70                   holder08;   // 08
    // volatile: one-time shutdown flag updated via interlocked byte exchange in 0x139ae70.
    volatile char                   closed18;   // 18
    std::uint8_t                    unk19[7];   // 19
    std::shared_ptr<Context139ae70> context20;  // 20
    std::uint8_t                    unk30[0x1390];  // 30
    Lock139ae70                     lock13C0;   // 13C0
};
static_assert(offsetof(Owner139ae70, holder08) == 0x8, "Owner139ae70::holder08 offset");
static_assert(offsetof(Owner139ae70, closed18) == 0x18, "Owner139ae70::closed18 offset");
static_assert(offsetof(Owner139ae70, context20) == 0x20, "Owner139ae70::context20 offset");
static_assert(offsetof(Owner139ae70, lock13C0) == 0x13C0, "Owner139ae70::lock13C0 offset");
