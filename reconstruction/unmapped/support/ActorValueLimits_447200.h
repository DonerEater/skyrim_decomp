// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueInfo, ActorValueList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActorValueInfo::flags, ActorValueInfo::unk00, ActorValueList::actorValues, ActorValueList::unk00: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueLimits, Clamp, Limit, HasFlag, a_actorValue, a_bit, a_flags, a_value, a_maximum, a_minimum, capped, flags, g_actorValueList219dec8, kMaximumOneHundredBit, kMaximumTenBit, kMinimumOneBit, minimum: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ActorValueInfo
{
    std::uint8_t  unk00[0x60];  // 00
    std::uint32_t flags;        // 60
};
static_assert(offsetof(ActorValueInfo, flags) == 0x60, "ActorValueInfo::flags offset");

struct ActorValueList
{
    std::uint64_t   unk00;             // 00
    ActorValueInfo* actorValues[164];  // 08
};

extern ActorValueList* g_actorValueList219dec8;  // data at 0x219dec8

class ActorValueLimits
{
public:
    static constexpr std::uint32_t kMinimumOneBit = 2;
    static constexpr std::uint32_t kMaximumTenBit = 3;
    static constexpr std::uint32_t kMaximumOneHundredBit = 4;

    // Keeps a value inside the range that its actor value allows.
    float Limit(std::int32_t a_actorValue, float a_value);  // compared: 0x447200
};
