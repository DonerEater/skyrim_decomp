// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function139adf0, Owner139adf0, Lock139adf0, LockGuard139adf0, TimePoint139adf0, Lock_13821f0, Unlock_1382250, SteadyNow_139adf0, unk00, lock20, time28, lock, count, a_obj, a_lock, a_count, frequency, counter, whole, part, now, guard: GUESS(low)
// _Query_perf_counter, _Query_perf_frequency: OBSERVED; imported from the C++ runtime under these names
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" std::int64_t __cdecl _Query_perf_counter();
extern "C" std::int64_t __cdecl _Query_perf_frequency();

struct TimePoint139adf0
{
    // Stores a nanosecond timestamp count.
    explicit TimePoint139adf0(std::int64_t a_count) :
        count(a_count)
    {
    }

    std::int64_t count;  // 00
};

// Reads the performance counter and converts it to nanoseconds.
inline TimePoint139adf0 SteadyNow_139adf0()
{
    const std::int64_t frequency = _Query_perf_frequency();
    const std::int64_t counter = _Query_perf_counter();
    const std::int64_t whole = (counter / frequency) * 1000000000;
    const std::int64_t part = (counter % frequency) * 1000000000 / frequency;
    return TimePoint139adf0(whole + part);
}

struct Lock139adf0
{
    void* unk00;  // 00
};

void Lock_13821f0(Lock139adf0* a_lock);    // callee: 0x13821f0
void Unlock_1382250(Lock139adf0* a_lock);  // callee: 0x1382250

class LockGuard139adf0
{
public:
    // Acquires the lock if non-null.
    explicit LockGuard139adf0(Lock139adf0* a_lock) :
        lock(a_lock)
    {
        if (lock != nullptr) {
            Lock_13821f0(lock);
        }
    }

    // Releases the held lock if non-null.
    ~LockGuard139adf0()
    {
        if (lock != nullptr) {
            Unlock_1382250(lock);
        }
    }

private:
    Lock139adf0* lock;  // 00
};

struct Owner139adf0
{
    std::uint8_t     unk00[0x20];  // 00
    Lock139adf0      lock20;       // 20
    TimePoint139adf0 time28;       // 28
};
static_assert(offsetof(Owner139adf0, lock20) == 0x20, "Owner139adf0::lock20 offset");
static_assert(offsetof(Owner139adf0, time28) == 0x28, "Owner139adf0::time28 offset");

void Function139adf0(Owner139adf0* a_obj);  // compared: 0x139adf0
