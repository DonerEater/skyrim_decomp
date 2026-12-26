// Source exposure: mixed (sibling decompilation code; community headers through FreeFunction_5e8720.h; CrashLogger PDB names and layouts through BSTArray_ce0a20.h; names from a sibling symbol file through AutoMemContext.h; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5e8720 TESAudio::KillSDM
// CI hash: 0x5e8720 ?KillSDM@TESAudio@@YAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_c_f4.cpp:67 TESAudio::KillSDM (CC0-1.0)
// Adapted bodies: TESAudio::KillSDM
// DeleteRegionSound, a_sound, kAudioContext, context: GUESS(low)
#include "FreeFunction_5e8720.h"

namespace TESAudio
{
    // Lets one sound of the region table go.
    inline void DeleteRegionSound(RegionSound5e8720* a_sound) { delete a_sound; }

    // Lets go of what the game's sounds hold: the listeners and the sounds of the current region.
    void KillSDM()
    {
        constexpr std::uint32_t kAudioContext = 44;

        AutoMemContext context(kAudioContext);
        g_playerCellSource32119e8->RemoveEventSink(&g_cellAcousticSpaceListener20b4be0);
        g_regionSounds20b4a00.ClearEach(DeleteRegionSound, false);
        g_current32119d8 = nullptr;
        g_ui219e5c0->menuModeChangeSource.RemoveEventSink(&g_menuModeChangeListener20b4be8);
        g_ui219e5c0->menuOpenCloseSource.RemoveEventSink(&g_loadMenuOpenCloseListener20b4bf8);
        if (g_object31dfd80) {
            g_object31dfd80->~Object31dfd80();
            g_object31dfd80 = nullptr;
        }
    }
}
