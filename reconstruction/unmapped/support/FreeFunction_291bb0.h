// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x291bb0 Function291bb0
// Adapted bodies: none
// Function291bb0, Grid_291bb0, g_grid_291bb0, g_grid_size_291bb0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Grid_291bb0
{
    std::uint8_t unk_00[0xb0];
    std::int32_t center_x_b0;
    std::int32_t center_y_b4;
};

extern Grid_291bb0* g_grid_291bb0;
extern std::int32_t g_grid_size_291bb0;

bool Function291bb0(std::int32_t x, std::int32_t y);
