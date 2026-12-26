// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations and body, through merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names. The lock release has the form of skyrim/ai/ProcessLists_785310.h and bscore/BSSpinLock.h, which take it from CommonLibSSE-NG.
// ProcessLists_784e70, UpdateEffects, unk00, a_delta: GUESS(low) STANDIN
// globalTempEffects, globalEffectsLock, magicEffects, magicEffectsLock, Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpinLock_784e70, TryLock, ownerThread, holdCount, thread, acquired: GUESS(low) STANDIN
// EffectList_784e70, Update_78a070, EffectUpdate_784e70, delta, update, a_update, data, capacity, unk0C, size, unk14, g_updatingMagicEffects_3211920: GUESS(low) STANDIN
// GetCurrentThreadId: the Windows API function
// Adapted bodies: SpinLock_784e70::Unlock and the owner test that opens TryLock, after BSSpinLock::Lock, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), through the merged units above.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A lock one thread may take several times.
struct SpinLock_784e70
{
    // Takes the lock without waiting; false when another thread holds it.
    bool TryLock()
    {
        const std::uint32_t thread = GetCurrentThreadId();
        _mm_lfence();  // order the owner read after the thread query
        if (ownerThread == thread) {
            _InterlockedIncrement(&holdCount);  // count one more hold atomically
        } else {
            // claim the free lock atomically
            const bool acquired = _InterlockedCompareExchange(&holdCount, 1, 0) == 0;
            if (!acquired) {
                return false;
            }
            ownerThread = thread;
            _mm_sfence();  // publish the new owner
        }
        return true;
    }

    // Releases one hold taken by the owning thread.
    void Unlock()
    {
        _mm_lfence();  // order the owner read before unlocking
        if (ownerThread == GetCurrentThreadId()) {
            if (holdCount == 1) {
                ownerThread = 0;
                _mm_mfence();  // publish the cleared owner first
                _InterlockedCompareExchange(&holdCount, 0, 1);  // release the final hold
            } else {
                _InterlockedDecrement(&holdCount);  // drop one recursive hold
            }
        }
    }

    std::uint32_t ownerThread;  // 00
    long holdCount;              // 04
};
static_assert(sizeof(SpinLock_784e70) == 0x8, "SpinLock_784e70 size");

// What a list update hands to each effect: the elapsed time.
struct EffectUpdate_784e70
{
    float delta;  // 00
};

// A list of running effects.
struct EffectList_784e70
{
    // Runs the update on every effect in the list (callee, declared only).
    void Update_78a070(const EffectUpdate_784e70& a_update);

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(EffectList_784e70) == 0x18, "EffectList_784e70 size");

// Set while the magic effects are being advanced.
extern bool g_updatingMagicEffects_3211920;

class ProcessLists_784e70
{
public:
    // Advances both effect lists, skipping a list whose lock another thread holds.
    void UpdateEffects(float a_delta);

    std::uint8_t unk00[0xE8];            // 00
    EffectList_784e70 globalTempEffects; // E8
    SpinLock_784e70 globalEffectsLock;     // 100
    EffectList_784e70 magicEffects;      // 108
    SpinLock_784e70 magicEffectsLock;    // 120
};
static_assert(offsetof(ProcessLists_784e70, globalEffectsLock) == 0x100, "globalEffectsLock offset");
static_assert(offsetof(ProcessLists_784e70, magicEffectsLock) == 0x120, "magicEffectsLock offset");
