// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BindMutex, BindMutex::Lock, BindMutex::Unlock, BindWaitCondition, BindWaitCondition::NotifyAll, BindSync, BindSync::mutex, BindSync::waitCond: GUESS(low); declared in GFxMovieBindProcess_d81780.h
// BindLockd81740: GUESS(low) STANDIN; declared in Ownerd81740.h
// WaitFore14ef0, a_condition, a_mutex, a_timeout: GUESS(low) STANDIN; the merged Obje14ef0.h declares the callee without arguments
// Ownerd83370: GUESS(low) STANDIN; a view of BindData in GFxMovieBindProcess_d81780.h, whose state is not volatile there
// Ownerd83370::Functiond83370, a_flags, Ownerd83370::kLowBits, Ownerd83370::kEnough, Ownerd83370::unk00, Ownerd83370::state, Ownerd83370::sync: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "Ownerd81740.h"

void WaitFore14ef0(BindWaitCondition* a_condition, BindMutex* a_mutex, std::uint32_t a_timeout);  // callee at 0xe14ef0

// What a movie binds, as far as this function uses it.
class Ownerd83370
{
public:
    static constexpr std::uint32_t kLowBits = 0xF;
    static constexpr std::uint32_t kEnough = 3;

    bool Functiond83370(std::uint32_t a_flags);

    std::uint8_t           unk00[0xD8];  // 00
    // volatile: another thread changes the state while this one waits.
    volatile std::uint32_t state;        // D8
    BindSync*              sync;         // E0
};
static_assert(offsetof(Ownerd83370, state) == 0xD8, "Ownerd83370::state offset");
static_assert(offsetof(Ownerd83370, sync) == 0xE0, "Ownerd83370::sync offset");
