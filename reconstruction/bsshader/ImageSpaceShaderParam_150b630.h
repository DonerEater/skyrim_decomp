// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; sibling sources and sibling-build symbol names through the included headers).
// Code origin: written from the pinned image listing; the body follows the inline copy in bsshader/ImageSpaceEffectGetHit_1582c10.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ImageSpaceShaderParam::ResizeConstantGroup, from reconstruction/bsshader/ImageSpaceEffectGetHit_1582c10.h (MIT)
// ImageSpaceShaderParam, MemoryManager, AutoMemContext: from the included headers, labelled there
// ImageSpaceShaderParam::ResizeConstantGroup, a_vertexCount, a_pixelCount: GUESS(low); declared in the included ImageSpaceShaderParam_152ae10.h
// operator new[], operator delete[], a_size, a_block, context, kConstantGroupContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/MemoryManager.h"
#include "../unmapped/support/ImageSpaceShaderParam_152ae10.h"

// Arrays of these units come from the process allocator.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Hands an array back to the process allocator.
inline void operator delete[](void* a_block)
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// The allocation context of the shader constant groups.
constexpr std::uint32_t kConstantGroupContext = 0x21;
