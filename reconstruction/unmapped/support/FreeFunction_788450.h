// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// gContext_788450_tls_0x768, ContextGuard_788450, LockSpin_788450, LockGuard_788450, Array_788450, Registry_788450, Push_788450, Function_788450: GUESS(low)
// BSSpinLock is the shared declaration in bscore/BSSpinLock.h.
#pragma once

#include <cstdint>

#include "bscore/BSSpinLock.h"

extern __declspec(thread) std::uint32_t gContext_788450_tls_0x768;

class ContextGuard_788450
{
public:
    inline explicit ContextGuard_788450(std::uint32_t context) : previous(gContext_788450_tls_0x768)
    {
        gContext_788450_tls_0x768 = context;
    }

    inline ~ContextGuard_788450() { gContext_788450_tls_0x768 = previous; }

private:
    std::uint32_t previous;
};

// The shared lock's acquire routine with C linkage, so that no exception state is tracked for it.
extern "C" void LockSpin_788450(BSSpinLock* lock, std::uint32_t pauses);

class LockGuard_788450
{
public:
    inline explicit LockGuard_788450(BSSpinLock& target) : lock(&target) { LockSpin_788450(lock, 0); }

    inline ~LockGuard_788450()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;
};

struct Array_788450
{
    std::uint32_t* data;
    std::uint8_t unk08[8];
    std::uint32_t size;

    inline const std::uint32_t* begin() const { return data; }
};

struct Registry_788450
{
    std::uint8_t unk000[0x198];
    BSSpinLock lock;
    Array_788450 values;
};

void Push_788450(Array_788450* array, const std::uint32_t& value);

void Function_788450(Registry_788450* registry, const std::uint32_t& value);
