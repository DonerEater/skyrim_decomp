// Source exposure: mixed (this project's unit for 0xd82720; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// FrameTable_d81270, LoadStateOwner_d81270: GUESS(low) STANDIN
// Resize, a_count, unk00, unk08, unk10, kFinished, FinishLoading, Notify, a_loadedFrames, held, loadedFrames, state, unk68, frameCount, unk70, unkD0, unkDC, unkE0, unkF0, tableLock, first, second, unk1D0: GUESS(low)
// CriticalSection1187640, Locker1187640, StateLockHolderd82720, StateSyncd82720, sync, changed, NotifyAll: from the included headers, labelled there
#pragma once

#include "../../thirdparty/scaleform/LoadStateOwnerd82720.h"
#include "ResourceItem1187640.h"

#include <cstdint>

// guess: a table whose size follows the frames that are loaded.
struct FrameTable_d81270
{
    void Resize(std::uint32_t a_count);  // callee at 0xd820d0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// A partial view, like LoadStateOwnerd82720.h.
class LoadStateOwner_d81270
{
public:
    static constexpr std::uint32_t kFinished = 2;

    void FinishLoading();  // compared: 0xd81270

    // Stores what is loaded under the lock and wakes the threads that wait for it.
    void Notify(std::uint32_t a_loadedFrames)
    {
        const StateLockHolderd82720 held(sync->lock);
        loadedFrames = a_loadedFrames;
        state = kFinished;
        sync->changed.NotifyAll();
    }

    std::uint64_t      unk00[13];     // 000
    std::uint32_t      unk68;         // 068
    std::uint32_t      frameCount;    // 06C
    std::uint64_t      unk70[12];     // 070
    std::uint32_t      unkD0;         // 0D0
    std::uint32_t      state;         // 0D4
    std::uint32_t      loadedFrames;  // 0D8
    std::uint32_t      unkDC;         // 0DC
    std::uint64_t      unkE0;         // 0E0
    StateSyncd82720*   sync;          // 0E8
    std::uint64_t      unkF0[17];     // 0F0
    CriticalSection1187640 tableLock;  // 178
    FrameTable_d81270  first;         // 1A0
    FrameTable_d81270  second;        // 1B8
    std::uint32_t      unk1D0;        // 1D0
};
