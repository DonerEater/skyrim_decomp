// Source exposure: mixed (community headers; sibling sources; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the community headers and the sources labelled below, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ec0000_0_f2.cpp:158
// PlayerControlsData, PlayerControlsData::moveInputVec, PlayerControlsData::lookInputVec, PlayerControlsData::prevMoveVec, PlayerControlsData::prevLookVec, PlayerControls::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerControls: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// PlayerControls::DoAction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerControls::unk*, g_playerControls31a5698, a_action, a_priority: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPoint3_7ab700.h"
#include "../../skyrim_shared/forms/BGSDefaultObjectManager_6a4840.h"
#include "../ai/ActionInput_6a4840.h"

// What the movement and look controls ask for. Partial view.
struct PlayerControlsData
{
    NiPoint2 moveInputVec;  // 00
    NiPoint2 lookInputVec;  // 08
    NiPoint2 prevMoveVec;   // 10
    NiPoint2 prevLookVec;   // 18
};

// The player's control handler. Partial view: the bases, four event sinks and a singleton, are left out; unk00 covers them.
class PlayerControls
{
public:
    bool DoAction(DEFAULT_OBJECT a_action, ActionInput::ACTIONPRIORITY a_priority);  // callee at 0x7ae440

    std::uint32_t      unk00[9];  // 00
    PlayerControlsData data;      // 24
};
static_assert(offsetof(PlayerControls, data) == 0x24, "PlayerControls::data offset");

extern PlayerControls* g_playerControls31a5698;  // rva: 0x31a5698
