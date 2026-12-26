// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7c6be0, Source_7c6be0, Listener_7c6be0, Actor_7c6be0, Value_7c6be0, IsSkipped_7c6be0, Notify_7c6be0, kNegativeRadToDeg_7c6be0, kDegToRad_7c6be0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <cmath>

struct Source_7c6be0 {
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual float Value();
};

struct Listener_7c6be0;

struct Actor_7c6be0 {
    std::uint8_t unk00[0xC0];
    Source_7c6be0 source;
    std::uint8_t unkC8[0x30];
    Listener_7c6be0* listener;
};

constexpr float kNegativeRadToDeg_7c6be0 = -57.2957763671875f;
constexpr float kDegToRad_7c6be0 = 0.01745329238474369f;

union Value_7c6be0 {
    float real;
    std::uint32_t bits;
};

bool IsSkipped_7c6be0(Actor_7c6be0* actor);
void Notify_7c6be0(Listener_7c6be0* listener, const std::int32_t* code);

void Function7c6be0(Value_7c6be0* current, void* unused, bool notify, Actor_7c6be0* actor, Value_7c6be0* result);
