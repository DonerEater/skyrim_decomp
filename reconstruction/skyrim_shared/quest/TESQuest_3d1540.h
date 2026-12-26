// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest, BGSScene: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::Function3d1540, BGSScene::Function3a76b0, BGSScene::Function3a7970, GlobalState, g_globalState, flagB0, count160, data, count: GUESS(low)
#pragma once

#include <cstdint>

struct GlobalState
{
    std::uint8_t unk00[0x160];
    std::uint32_t count160;  // 160
};

extern GlobalState* g_globalState;

class BGSScene
{
public:
    void Function3a76b0();
    void Function3a7970();

    std::uint8_t unk00[0xB0];
    std::uint8_t flagB0;  // B0
};

class TESQuest
{
public:
    void Function3d1540();  // compared: 0x3d1540

    std::uint8_t unk00[0x208];
    BGSScene** data;  // 208
    std::uint8_t unk210[0x08];
    std::uint32_t count;  // 218
};
