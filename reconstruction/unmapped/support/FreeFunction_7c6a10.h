// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Meter_7c6a10, Sink_7c6a10, Actor_7c6a10, g_threshold_7c6a10, IsFrozen_7c6a10, GetValue_7c6a10, CheckFlag_7c6a10, SendEvent_7c6a10, Function7c6a10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Meter_7c6a10
{
    float current;
    float maxVal;
};
static_assert(offsetof(Meter_7c6a10, current) == 0x00, "Meter_7c6a10::current offset");
static_assert(offsetof(Meter_7c6a10, maxVal) == 0x04, "Meter_7c6a10::maxVal offset");

struct Sink_7c6a10;

struct Actor_7c6a10
{
    std::uint8_t unk00[0xF8];
    Sink_7c6a10* sinkF8;
};
static_assert(offsetof(Actor_7c6a10, sinkF8) == 0xF8, "Actor_7c6a10::sinkF8 offset");

extern const float g_threshold_7c6a10;

bool IsFrozen_7c6a10(Actor_7c6a10* actor);
float GetValue_7c6a10(Actor_7c6a10* actor);
bool CheckFlag_7c6a10(Actor_7c6a10* actor);
void SendEvent_7c6a10(Sink_7c6a10* sink, const std::uint32_t* eventId);

void Function7c6a10(Meter_7c6a10* meter, std::uint64_t unusedArg, bool notify, Actor_7c6a10* actor, float* outRatio);
