// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FormatFloat15ec8c0, FormatUint15ec8c0, kUnitTB15ec8c0, kUnitGB15ec8c0, kUnitMB15ec8c0, kUnitKB15ec8c0, kUnitBytes15ec8c0, Function15ec8c0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <string>

extern const char kUnitTB15ec8c0[];
extern const char kUnitGB15ec8c0[];
extern const char kUnitMB15ec8c0[];
extern const char kUnitKB15ec8c0[];
extern const char kUnitBytes15ec8c0[];

void FormatFloat15ec8c0(std::string& a_text, float a_value, std::uint32_t a_precision);  // 0x15ecc20
void FormatUint15ec8c0(std::string& a_text, std::uint32_t a_value);                      // 0x15ec990

void Function15ec8c0(std::string& a_text, float a_kb, float a_mb, float a_gb, float a_tb, std::uint32_t a_bytes);  // compared: 0x15ec8c0
