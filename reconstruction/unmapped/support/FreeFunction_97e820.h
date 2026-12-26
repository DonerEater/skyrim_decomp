// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x97e820 Function97e820
// Adapted bodies: none
// Function97e820, StatEntry_97e820, PlayerState_97e820, g_useStatMode_97e820, g_player_97e820, LookupStat_97e820: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct StatEntry_97e820 {
    std::uint8_t unk00[0x34];
    float value;
};

struct PlayerState_97e820 {
    std::uint8_t unk00[0x1F8];
    void* currentRace;
    std::uint8_t unk200[0x911];
    std::uint8_t counter;
};

extern std::uint8_t g_useStatMode_97e820;
extern PlayerState_97e820* g_player_97e820;
StatEntry_97e820* LookupStat_97e820(std::uint32_t id);

void Function97e820(void* unused, std::int32_t delta);
