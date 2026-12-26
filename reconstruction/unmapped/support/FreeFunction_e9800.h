// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe9800 Functione9800
// Adapted bodies: none
// Functione9800, Vec3_e9800, State_e9800, g_zeroVec_e9800, g_state_e9800, ResetState_e9800: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Vec3_e9800 {
    float x;
    float y;
    float z;
};

struct State_e9800 {
    std::uint8_t unk00[0x35C];
    Vec3_e9800 first;
    Vec3_e9800 second;
};

extern Vec3_e9800 g_zeroVec_e9800;
extern State_e9800 g_state_e9800;
void ResetState_e9800(State_e9800* state);

void Functione9800();
