// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd7d300 GFxMovieDefImpl_d7d300::`scalar deleting destructor'
// CI hash: 0xd7d300 ??_GGFxMovieDefImpl_d7d300@@UEAAPEAXI@Z
// Adapted bodies: none
#include "GFxMovieDefImpl_d7d300.h"

// Emission helper, not compared: constructs GFxMovieDefImpl_d7d300 so the compiler emits its deleting destructor.
GFxMovieDefImpl_d7d300::GFxMovieDefImpl_d7d300() {}
