// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x158dc90 GetDefines158dc90
// CI hash: 0x158dc90 ?GetDefines158dc90@@YAPEAUShaderDefine158dc90@@IPEAU1@@Z
// Adapted bodies: none
#include "FreeFunction_158dc90.h"

constexpr std::uint32_t kRenderDepth = 1;
constexpr std::uint32_t kAlphaTest = 1 << 16;

// Lists what a shader technique defines; an entry without a name ends the list.
ShaderDefine158dc90* GetDefines158dc90(std::uint32_t a_technique, ShaderDefine158dc90* a_defines)
{
    const bool          isAlphaTested = (a_technique & kAlphaTest) != 0;
    const std::uint32_t mode = a_technique & ~kAlphaTest;
    std::uint32_t       count = 0;
    if (mode == kRenderDepth) {
        ShaderDefine158dc90& define = a_defines[count++];
        define.name = g_renderDepth1b3f4e8;
        define.definition = "";
    }
    if (isAlphaTested) {
        ShaderDefine158dc90& define = a_defines[count++];
        define.name = g_alphaTest1b3f4f8;
        define.definition = "";
    }
    a_defines[count].name = nullptr;
    a_defines[count].definition = nullptr;
    return a_defines;
}
