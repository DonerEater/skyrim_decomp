// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetDefines158dc90, ShaderDefine158dc90, a_defines, a_technique, count, define, definition, g_alphaTest1b3f4f8, g_renderDepth1b3f4e8, isAlphaTested, kAlphaTest, kRenderDepth, mode, name: GUESS(low)
#pragma once

#include <cstdint>

// A name and its value for the shader compiler.
struct ShaderDefine158dc90
{
    const char* name;        // 00
    const char* definition;  // 08
};

extern const char g_renderDepth1b3f4e8[];  // text at 0x1b3f4e8
extern const char g_alphaTest1b3f4f8[];    // text at 0x1b3f4f8

ShaderDefine158dc90* GetDefines158dc90(std::uint32_t a_technique, ShaderDefine158dc90* a_defines);
