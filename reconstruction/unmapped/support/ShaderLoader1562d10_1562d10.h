// Source exposure: mixed (the pinned image listing; Fallout 4 PDB names and sibling sources through AutoMemContext.h and ScatterTableTraits_15634d0.h; CrashLogger PDB names, 2013 map names and community headers through the latter).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShaderLoader1562d10, ShaderLoader1562d10::Function1562d10, ShaderFile1562d10, ShaderSet1562d10, Renderer1562d10, Function100fc10, g_renderer3331f40, kShaderContext, unk00, shaders, a_file, a_set, a_unk: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

#include "ScatterTableTraits_15634d0.h"

struct ShaderFile1562d10;

// The renderer, as far as it makes shaders from a file.
class Renderer1562d10
{
public:
    Object_15634d0* Function100fc10(ShaderFile1562d10* a_file, void* a_unk);  // callee at 0x100fc10

    std::uint8_t unk00;  // 00
};

extern Renderer1562d10 g_renderer3331f40;  // data at 0x3331f40

// The shaders of one kind by their numbers.
struct ShaderSet1562d10
{
    std::uint64_t                               unk00;    // 00
    BSTScatterTable<ScatterTableTraits_15634d0> shaders;  // 08
};
static_assert(offsetof(ShaderSet1562d10, shaders) == 0x08, "ShaderSet1562d10::shaders offset");

class ShaderLoader1562d10
{
public:
    void Function1562d10(ShaderFile1562d10* a_file, ShaderSet1562d10* a_set);  // compared: 0x1562d10
};
