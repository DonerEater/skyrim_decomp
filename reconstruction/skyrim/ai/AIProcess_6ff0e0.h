// Source exposure: mixed (community headers; sibling symbol map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess, AIProcess::middleLow, AIProcess::middleHigh, AIProcess::high: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// HighProcessData, HighProcessData::headTracked: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// HEAD_TRACK_TYPE, kDefault, kAction, kScript, kCombat, kDialogue, kProcedure, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::GetCurrentHeadTrackType: SYMBOLS(tesv-2013-map)
// HighProcessData::unk000: GUESS(low)
#pragma once

#include <cstdint>

struct HighProcessData
{
    enum HEAD_TRACK_TYPE
    {
        kDefault = 0,
        kAction,
        kScript,
        kCombat,
        kDialogue,
        kProcedure,

        kTotal = 6
    };

    std::uint8_t unk000[0x158];        // 000
    bool         headTracked[kTotal];  // 158
};

class AIProcess
{
public:
    // The name is a candidate chosen for what the body does; it is not evidence of identity.
    std::int32_t GetCurrentHeadTrackType() const;  // compared: 0x6ff0e0

    void*            middleLow;   // 00
    void*            middleHigh;  // 08
    HighProcessData* high;        // 10
};
