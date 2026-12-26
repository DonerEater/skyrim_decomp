// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x291bb0 Function291bb0
// Adapted bodies: none
// Function291bb0, Grid_291bb0, g_grid_291bb0, g_grid_size_291bb0: GUESS(low) STANDIN
#include "FreeFunction_291bb0.h"

#include <cstdlib>

// Returns true if (x, y) is within half of g_grid_size_291bb0 of g_grid_291bb0's center on both axes.
bool Function291bb0(std::int32_t x, std::int32_t y)
{
    Grid_291bb0* grid = g_grid_291bb0;
    std::int32_t half = g_grid_size_291bb0 >> 1;
    if (std::abs(x - grid->center_x_b0) > half) {
        return false;
    }
    if (std::abs(y - grid->center_y_b4) > half) {
        return false;
    }
    return true;
}
