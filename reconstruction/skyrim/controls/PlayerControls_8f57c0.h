// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: declarations follow the community classes; the offset comes from the pinned image listing of the including unit
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// PlayerControls, PlayerControls::data, PlayerControlsData, PlayerControlsData::moveInputVec, PlayerControlsData::lookInputVec, NiPoint2, NiPoint2::x, NiPoint2::y, DEFAULT_OBJECT: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// PlayerControls::DoAction, ActionInput, ActionInput::ACTIONPRIORITY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_a_f2.cpp:489
// PlayerControls::unk00, g_playerControls31a5698, a_action, a_priority: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum DEFAULT_OBJECT : std::uint32_t;

namespace ActionInput
{
    enum ACTIONPRIORITY : std::int32_t;
}

struct NiPoint2
{
    float x;  // 0
    float y;  // 4
};

// Partial view: the movement and look input of this frame.
struct PlayerControlsData
{
    NiPoint2 moveInputVec;  // 00
    NiPoint2 lookInputVec;  // 08
};

// The player's control handler. Partial view: the event bases stand as unnamed words.
class PlayerControls
{
public:
    bool DoAction(DEFAULT_OBJECT a_action, ActionInput::ACTIONPRIORITY a_priority);  // callee at 0x7ae440

    std::uint32_t      unk00[9];  // 00
    PlayerControlsData data;      // 24
};
static_assert(offsetof(PlayerControls, data) == 0x24, "PlayerControls::data offset");

extern PlayerControls* g_playerControls31a5698;  // data at 0x31a5698
