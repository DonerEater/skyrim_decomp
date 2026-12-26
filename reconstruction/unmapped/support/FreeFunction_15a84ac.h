// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15a84ac, g_imageBase_15a84ac, Helper_15a8c10, Helper_15a9c36, Helper_651300: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern const std::uint8_t g_imageBase_15a84ac;

std::uint16_t Helper_15a8c10();  // callee at 0x15a8c10
const void* Helper_15a9c36();  // callee at 0x15a9c36
std::uint64_t Helper_651300(const void* a_base, std::uint32_t a_flag, const void* a_cmdLine, std::uint32_t a_show);  // callee at 0x651300

std::uint64_t Function15a84ac();  // compared: 0x15a84ac
