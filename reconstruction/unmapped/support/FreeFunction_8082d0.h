// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8082d0, Object_8082d0, Child_8082d0, IsReady_8082d0, g_fallbackScale_8082d0, g_numerator_8082d0, g_denominator_8082d0: GUESS(low)
// BSSpinLock, BSSpinLockGuard: the shared headers carry their own labels.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"

struct Child_8082d0
{
    bool IsReady_8082d0();

    std::uint8_t unk00[0x68];  // 00
    float value68;             // 68
};
static_assert(offsetof(Child_8082d0, value68) == 0x68, "Child_8082d0::value68 offset");

struct Object_8082d0
{
    std::uint8_t unk00[0x20];   // 00
    std::uint32_t state20;      // 20
    std::uint8_t unk24[0x0c];   // 24
    Child_8082d0* child30;      // 30
    std::uint8_t unk38[0x48];   // 38
    float total80;              // 80
    float current84;            // 84
    std::uint8_t unk88[0x30];   // 88
    BSSpinLock lockB8;          // B8
};
static_assert(offsetof(Object_8082d0, state20) == 0x20, "Object_8082d0::state20 offset");
static_assert(offsetof(Object_8082d0, child30) == 0x30, "Object_8082d0::child30 offset");
static_assert(offsetof(Object_8082d0, total80) == 0x80, "Object_8082d0::total80 offset");
static_assert(offsetof(Object_8082d0, lockB8) == 0xb8, "Object_8082d0::lockB8 offset");

extern float g_fallbackScale_8082d0;
extern float g_numerator_8082d0;
extern float g_denominator_8082d0;

float Function8082d0(Object_8082d0* a_object);  // compared: 0x8082d0
