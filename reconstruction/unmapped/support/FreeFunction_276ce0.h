// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function_276ce0, Visit_276ce0, Bounds_276ce0, Context_276ce0, Function_276ce0 parameter and member names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Context_276ce0;

// Three coordinates of a box corner.
struct Bounds_276ce0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

void Visit_276ce0(Context_276ce0* context, Bounds_276ce0* low, Bounds_276ce0* high, bool* stopped, bool* visited,
                  void* first, void* second, void* third, bool lastPass);

bool Function_276ce0(Context_276ce0* context, Bounds_276ce0* low, Bounds_276ce0* high, void* first, void* second, void* third);
