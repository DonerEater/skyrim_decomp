// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations of other repo units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// LowActorUpdate78b450: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the word LowActorUpdate from the function name BeginLowActorUpdate, a class of that name is a guess
// Unlockce43d0, Functionce43d0: GUESS(low); declared and labelled in the included header
// SetEvent: OBSERVED; the kernel32 import
// LowActorUpdate78b450::LowActorUpdate78b450, LowActorUpdate78b450::~LowActorUpdate78b450: GUESS(low); the only caller builds the object on its stack and has the destructor inlined
// a_seconds, a_value, a_flag, a_value2, a_batchSize, a_event: GUESS(low)
// gStartTicks, gBudgetTicks, gTicksPerSecond, gProcessed, gNextIndex, gBatchSize, gActiveCount, gStartEvent, gEvent324e9d0, gValue3245510, gValue3245514, gFlag3245518, gFlag3245519: GUESS(low); outside this function only the caller was read
#pragma once

#include <cstdint>

#include <intrin.h>

#include "../../bscore/Unlockce43d0.h"

extern "C" __declspec(dllimport) int __stdcall SetEvent(void* a_event);

extern std::int64_t  gStartTicks;
extern std::int64_t  gBudgetTicks;
extern float         gTicksPerSecond;
extern std::uint32_t gProcessed;
extern std::uint32_t gNextIndex;
extern std::uint32_t gBatchSize;
extern long          gActiveCount;
extern void*         gStartEvent;
extern void*         gEvent324e9d0;
extern float         gValue3245510;
extern float         gValue3245514;
extern bool          gFlag3245518;
extern bool          gFlag3245519;

// One update of the low-detail actors, open for as long as the object lives. It has no members of its own: all state is in
// the globals above.
class LowActorUpdate78b450
{
public:
    // Opens the update.
    LowActorUpdate78b450(float a_seconds, float a_value, bool a_flag, float a_value2, std::uint32_t a_batchSize);  // compared: 0x78b450

    // Closes the update: the function that makes the call at 0x77b86b has it inlined, where it takes one off the active count and signals gEvent324e9d0.
    ~LowActorUpdate78b450();  // declared only
};
