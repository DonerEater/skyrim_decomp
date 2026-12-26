// Source exposure: mixed (the pinned image listing; the fo4-private sibling, through the names of an included header; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original; written from the pinned image listing; the class comes from reconstruction/skyrim_shared/world/TESRegionNoiseFunction_256160.h.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/Shared/Regions/TESRegionNoiseFunction.cpp:184
// TESRegionNoiseFunction, TESRegionNoiseFunction::SmoothedNoise: STANDIN SIBLING(fo4-private@1b765c70, author-permission); as declared by the included header
// kCornerWeight, kSideWeight, kCenterWeight, corners, sides, center, x, y, noise: GUESS(low)
#pragma once

#include "TESRegionNoiseFunction_256160.h"

constexpr float kCornerWeight = 0.0625f;
constexpr float kSideWeight = 0.125f;
constexpr float kCenterWeight = 0.25f;
