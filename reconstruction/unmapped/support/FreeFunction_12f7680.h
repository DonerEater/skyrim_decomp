// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function12f7680, Kind12f7680, kKind2, kKind3, kKind4, a_kind: GUESS(low)
#pragma once

#include <cstdint>

enum class Kind12f7680 : std::uint64_t
{
    kKind2 = 2,
    kKind3 = 3,
    kKind4 = 4
};

std::int32_t Function12f7680(Kind12f7680 a_kind);  // compared: 0x12f7680
