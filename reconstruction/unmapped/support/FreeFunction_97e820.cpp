// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x97e820 Function97e820
// Adapted bodies: none
// Function97e820, StatEntry_97e820, PlayerState_97e820, g_useStatMode_97e820, g_player_97e820, LookupStat_97e820: GUESS(low) STANDIN
#include "FreeFunction_97e820.h"

// Adjusts either a global stat entry or the player counter byte by delta depending on g_useStatMode_97e820.
void Function97e820(void* unused, std::int32_t delta) {
    (void)unused;
    if (g_useStatMode_97e820 != 0u) {
        void* race = g_player_97e820->currentRace;
        const std::uint32_t id = (race != LookupStat_97e820(0x159u)) ? 0x147u : 0x146u;
        StatEntry_97e820* entry = LookupStat_97e820(id);
        if (entry != nullptr) {
            entry->value += static_cast<float>(delta);
        }
        return;
    }

    PlayerState_97e820* player = g_player_97e820;
    const std::uint8_t cur = player->counter;
    if (static_cast<std::int32_t>(cur) + delta >= 0) {
        player->counter += static_cast<std::uint8_t>(delta);
    }
}
