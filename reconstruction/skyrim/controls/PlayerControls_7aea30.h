// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing and community declarations; the declaration of PlayerControls::DoAction in the shared header follows the cited sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_2_f4_mbsfixedstring-bsintrusiverefcounted.cpp:248
// PlayerControls, BSInputDeviceManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSInputDeviceManager::Functioncf97b0: GUESS(low); as in the merged unit bsinput/BSInputDeviceManager_cf97b0.h
// DEFAULT_OBJECT::kActionLeftRelease, DEFAULT_OBJECT::kActionRightInterrupt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicSystem::CastingSource, MagicSystem::CastingSource::kLeftHand, MagicSystem::CastingSource::kRightHand, MagicSystem::CastingSource::kOther: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UI, UI::IsMenuOpen, a_menuName, InterfaceStrings, InterfaceStrings::dialogueMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerControls::Function7aea30, PlayerControls::Function7afb40, ActionInput::kPriority2, g_ui219e5c0, g_interfaceStrings21a05c8, g_inputDeviceManager3204b30, leftCaster, rightCaster, otherCaster: GUESS(low)
// unk00: GUESS(low); neutral names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../camera/PlayerCamera_66fca0.h"
#include "../magic/MagicCaster_5c08e0.h"
#include "PlayerControls_8f95b0.h"
#include "../../bscore/BSFixedString.h"

class UI
{
public:
    bool IsMenuOpen(const BSFixedString& a_menuName) const;  // callee at 0x1169530
};

// Partial view: the name of the dialogue menu.
class InterfaceStrings
{
public:
    std::uint8_t  unk00[0x98];   // 00
    BSFixedString dialogueMenu;  // 98
};
static_assert(offsetof(InterfaceStrings, dialogueMenu) == 0x98, "dialogue menu name offset");

class BSInputDeviceManager
{
public:
    // Whether the game runs on a Steam Deck or its gamepad is enabled, as the merged unit bsinput/BSInputDeviceManager_cf97b0.cpp reads it.
    bool Functioncf97b0();  // callee at 0xcf97b0
};

extern UI*                   g_ui219e5c0;                   // data at 0x219e5c0
extern InterfaceStrings*     g_interfaceStrings21a05c8;     // data at 0x21a05c8
extern BSInputDeviceManager* g_inputDeviceManager3204b30;   // data at 0x3204b30
