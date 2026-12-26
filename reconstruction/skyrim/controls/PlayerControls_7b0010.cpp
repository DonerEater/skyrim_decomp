// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read, the name is from the sibling; UI::GameIsPaused follows CommonLibSSE-NG and HasValidHandle a solved unit; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_4_o2.cpp:169 (the same checks; that copy has no real name)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_4_o2_mbstarrayheap.cpp:274 (PlayerControls::ShouldProcessPlayerInput, the name)
// 0x7b0010 PlayerControls::ShouldProcessPlayerInput
// HasValidHandle, a_handle, index, entry, kIndexMask, kAgeMask, kInUseBit, kIndexShift: GUESS(low); as in skyrim_shared/saveload/BGSSaveLoadManager_623310.cpp
// Adapted bodies: UI::GameIsPaused follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/U/UI.cpp (MIT); HasValidHandle follows the function of that name in skyrim_shared/saveload/BGSSaveLoadManager_623310.cpp (this project, MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "PlayerControls_7b0010.h"

namespace
{
    constexpr std::uint32_t kIndexMask = 0xFFFFF;
    constexpr std::uint32_t kAgeMask = 0x3F00000;
    constexpr std::uint32_t kInUseBit = 1 << 26;
    constexpr std::uint32_t kIndexShift = 11;

    // True when the handle still names a live table entry of the same age.
    inline bool HasValidHandle(std::uint32_t a_handle)
    {
        const std::uint32_t index = a_handle & kIndexMask;
        const HandleEntry&  entry = g_handleTable[index];
        if ((entry.flags & kInUseBit) == 0) {
            return false;
        }
        if (((entry.flags ^ a_handle) & kAgeMask) != 0) {
            return false;
        }
        return (static_cast<std::uint32_t>(entry.ptr->refCount) >> kIndexShift) == index;
    }
}

// True when nothing about the menus, the kill camera or the player's own state keeps the player's input from being processed.
bool PlayerControls::ShouldProcessPlayerInput() const
{
    if (g_menuManager219e5c0->GameIsPaused()) {
        return false;
    }
    if (g_menuManager219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->faderMenu) && !HasValidHandle(g_player3230778->handle1F0.handle)) {
        return false;
    }
    if (g_vats31a5720->VATSMode == VATS_MODE::kKillCam) {
        return false;
    }
    if (g_player3230778->Function756bf0() && !g_player3230778->IsOnFlyingMount()) {
        return false;
    }
    if (g_player3230778->Function756b80()) {
        return false;
    }

    if (g_refrDispatcher31df410->Function5503f0(GetPlayerHandle())) {
        return false;
    }
    if (g_player3230778->GetLifeState() != ACTOR_LIFE_STATE::kAlive || g_player3230778->GetKillQueued()) {
        return false;
    }
    if (data.remapMode) {
        return false;
    }
    return true;
}
