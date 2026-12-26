// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Function158d2d0, ShaderMacro158d2d0, name, definition, a_technique, a_macros, count: GUESS(low) STANDIN
// kStr_1b50440_158d2d0, kStr_1b5044c_158d2d0, kStr_1b50450_158d2d0, kStr_1b50458_158d2d0, kStr_1b50468_158d2d0, kStr_1b50474_158d2d0, kStr_1b50480_158d2d0, kStr_1b50488_158d2d0, kStr_1b58020_158d2d0: GUESS(low); texts of the image, named by address
#pragma once

#include <cstdint>

extern const char kStr_1b50440_158d2d0[];  // text at 0x1b50440
extern const char kStr_1b5044c_158d2d0[];  // text at 0x1b5044c
extern const char kStr_1b50450_158d2d0[];  // text at 0x1b50450
extern const char kStr_1b50458_158d2d0[];  // text at 0x1b50458
extern const char kStr_1b50468_158d2d0[];  // text at 0x1b50468
extern const char kStr_1b50474_158d2d0[];  // text at 0x1b50474
extern const char kStr_1b50480_158d2d0[];  // text at 0x1b50480
extern const char kStr_1b50488_158d2d0[];  // text at 0x1b50488
extern const char kStr_1b58020_158d2d0[];  // text at 0x1b58020

// A shader preprocessor macro name-value pair.
struct ShaderMacro158d2d0
{
    const char* name;        // 00
    const char* definition;  // 08
};

// Populates a null-terminated list of shader macros for the given technique index and returns a_macros.
ShaderMacro158d2d0* Function158d2d0(std::uint32_t a_technique, ShaderMacro158d2d0* a_macros);  // compared: 0x158d2d0
