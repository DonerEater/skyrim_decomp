// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess, ActorProcess::Function724370: GUESS(low)
// MiddleHighProcessData, g_decayRate3275608, g_decayScale20b70f8: GUESS(low)
// unk2A0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class MiddleHighProcessData
{
public:
    std::uint8_t gap000[0x2A0];
    float unk2A0;
};
static_assert(offsetof(MiddleHighProcessData, unk2A0) == 0x2A0, "unk2A0 offset");

extern float g_decayRate3275608;
extern float g_decayScale20b70f8;

class ActorProcess
{
public:
    void Function724370();

    std::uint64_t gap00;
    MiddleHighProcessData* middleHigh;
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x08, "middleHigh offset");
