// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioneb3a20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

std::uint32_t ResolvePath_eb3a20(void* a_self, char* a_buf, std::uint32_t a_flags, std::uint32_t a_limit);

std::uint32_t Functioneb3a20(void* a_self, const char* a_path, char* a_outPath, std::uint32_t a_flags, std::int32_t a_limit);  // compared: 0xeb3a20
