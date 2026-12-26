// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// PlayerControls_7b06a0, DampenTurn, Update_7aeba0, turn, unk00: GUESS(low) STANDIN
// Camera_7b06a0, currentState, stateB8, unk30, g_unk_31a5478, Reader_74a350, g_unk_3230778: GUESS(low) STANDIN
// g_unk_20b8670, g_unk_20b8688, g_unk_20b86a0, g_unk_20b86b8, g_unk_20b86d0: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>

struct Camera_7b06a0
{
    std::uint8_t unk00[0x28];
    void* currentState;        // 28
    std::uint8_t unk30[0x88];
    void* stateB8;             // B8
};

extern Camera_7b06a0* g_unk_31a5478;
extern void* g_unk_3230778;
float Reader_74a350(void* source);

// guess: angle limits in degrees, for the matching camera state and for every other state.
extern float g_unk_20b8670;
extern float g_unk_20b8688;
extern float g_unk_20b86a0;
extern float g_unk_20b86b8;

// guess: share of the turn kept between the limits.
extern float g_unk_20b86d0;

struct PlayerControls_7b06a0
{
    void DampenTurn();  // compared: 0x7b06a0
    void Update_7aeba0(float* value);

    std::uint8_t unk00[0x2C];
    float turn;                // 2C
};
