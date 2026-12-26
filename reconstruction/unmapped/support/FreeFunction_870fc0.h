// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function870fc0, Timer_870fc0, State_870fc0, Thread_870fc0, g_gameTime_870fc0, g_thread_870fc0_tls_0x6a0: GUESS(low)
// Finish_870fc0, Ascend_870fc0, Start_870fc0, HasFlagBit_870fc0, a_self, a_thread, a_arg, a_flags, a_bit, a_time: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern float g_gameTime_870fc0;  // rva: 0x324430c

struct Timer_870fc0
{
    void Start(float a_time)
    {
        startTime = g_gameTime_870fc0;
        duration = a_time;
    }

    bool IsSet() const { return 0.0f != duration; }
    bool IsElapsed() const { return g_gameTime_870fc0 - startTime > duration; }

    float startTime;  // 00
    float duration;   // 04
};
static_assert(sizeof(Timer_870fc0) == 0x08, "Timer_870fc0 size");

struct State_870fc0
{
    union
    {
        std::uint32_t flags00;      // 00
        std::uint8_t  flagsByte00;  // 00
    };
    float        duration04;  // 04
    Timer_870fc0 timer08;     // 08
};
static_assert(offsetof(State_870fc0, duration04) == 0x04, "duration04 offset");
static_assert(offsetof(State_870fc0, timer08) == 0x08, "timer08 offset");

struct Thread_870fc0
{
    std::uint8_t  unk00[0x148];  // 000
    std::uint32_t state148;      // 148
};
static_assert(offsetof(Thread_870fc0, state148) == 0x148, "state148 offset");

extern __declspec(thread) Thread_870fc0* g_thread_870fc0_tls_0x6a0;

void Finish_870fc0(Thread_870fc0* a_thread, std::uint32_t a_arg);  // rva: 0x872ff0
void Ascend_870fc0(Thread_870fc0* a_thread);                       // rva: 0x872fa0
void Start_870fc0(Thread_870fc0* a_thread, std::uint32_t a_arg);   // rva: 0x8732d0

inline bool HasFlagBit_870fc0(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

void Function870fc0(State_870fc0* a_self);  // compared: 0x870fc0
