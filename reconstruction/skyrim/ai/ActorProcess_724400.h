// Source exposure: mixed (class names from the run-time type information of the image; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess, MiddleHighProcessData: STANDIN EXE_RTTI; only the members the compared function uses are declared
// MiddleHighProcessData::unk000, MiddleHighProcessData::unk2A0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG has an event source at unk000
// middleHigh: GUESS(low); NG declares a member of this name and offset in AIProcess, its name for this class
// ActorProcess::Function724400, a_degrees, kRadiansPerDegree, ActorProcess::unk00: GUESS(low)
// Both classes are declared again because the merged headers, such as skyrim/ai/ActorProcess_724450.h, lack unk2A0.
#pragma once

#include <cstddef>
#include <cstdint>

class MiddleHighProcessData
{
public:
    std::uint8_t unk000[0x2A0];  // 000
    float        unk2A0;         // 2A0
};
static_assert(offsetof(MiddleHighProcessData, unk2A0) == 0x2A0, "unk2A0 offset");

class ActorProcess
{
public:
    void Function724400(float a_degrees);  // compared: 0x724400

    std::uint64_t          unk00;       // 00
    MiddleHighProcessData* middleHigh;  // 08
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x08, "middleHigh offset");
