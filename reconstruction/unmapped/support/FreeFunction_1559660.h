// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function1559660, g_bool3336405, kFirstTechnique, kSecondTechnique, kFlagBit, a_technique: GUESS(low); the function lies among those of BSDistantTreeShader
#pragma once

#include <cstdint>

constexpr std::uint32_t kFirstTechnique = 0x5C00002E;
constexpr std::uint32_t kSecondTechnique = 0x5C00002F;
// Set in the number while the global flag is on.
constexpr std::uint32_t kFlagBit = 0x10000;

extern bool g_bool3336405;  // data at 0x3336405

std::uint32_t Function1559660(std::uint32_t a_technique);  // compared: 0x1559660
