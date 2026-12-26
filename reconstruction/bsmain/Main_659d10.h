// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names except as labelled.
// UpdateTimeManager: CRASHLOGGER_PDB(59818@2026.10.24)
// Main_659d10: GUESS(low) STANDIN
// GameTimer_659d10, SetTickLimit_ce3b10, CurrentTicks_ce8430, Update_ce36b0, unk00, startTicks, unk10, delta, unk1C, paused: GUESS(low) STANDIN
// GameState_659d10, unk00, mode, SyncClock_ce39d0, AdvanceWorld_104ab70: GUESS(low) STANDIN
// g_unk_32755f0, g_unk_32755e0, g_unk_20b5ba8, g_unk_20b5830, g_unk_20b5848, g_unk_32303b3, g_unk_31a5720, g_unk_323042c, g_unk_20b6118, g_unk_20d1770, g_unk_3230524: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct GameTimer_659d10
{
    void SetTickLimit_ce3b10(std::uint32_t limit);
    std::int64_t CurrentTicks_ce8430();
    void Update_ce36b0(std::int64_t elapsed);

    std::uint8_t unk00[0x8];
    std::int64_t startTicks;   // 08
    std::uint8_t unk10[0x8];
    float delta;               // 18
    std::uint8_t unk1C[0x1E];
    bool paused;               // 3A
};
static_assert(offsetof(GameTimer_659d10, delta) == 0x18, "GameTimer_659d10::delta offset");
static_assert(offsetof(GameTimer_659d10, paused) == 0x3A, "GameTimer_659d10::paused offset");

struct GameState_659d10
{
    std::uint8_t unk00[0x20];
    std::int32_t mode;  // 20
};

void SyncClock_ce39d0();
void AdvanceWorld_104ab70(float delta, bool flagA, bool flagB);

extern GameTimer_659d10 g_unk_32755f0;
extern float g_unk_32755e0;
extern bool g_unk_20b5ba8;
extern bool g_unk_20b5830;
extern std::uint32_t g_unk_20b5848;
extern bool g_unk_32303b3;
extern GameState_659d10* g_unk_31a5720;
extern std::int32_t g_unk_323042c;
extern float g_unk_20b6118;
extern float g_unk_20d1770;
extern float g_unk_3230524;

struct Main_659d10
{
    static void UpdateTimeManager();  // compared: 0x659d10
};
