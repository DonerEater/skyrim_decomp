// Near miss: 93.79% | register-schedule
// Source exposure: mixed (pinned-image analysis and community-generated names and layouts; the merged pass units).
// Code origin: original reconstruction from local observations; the render state setters and the shader release follow the merged units BSBatchRenderer_155ff40 and BSBatchRenderer_15614a0.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// 0x155f800 BSBatchRenderer::RenderActivePassRange
#include "include/155f800/BSBatchRenderer_155f800.h"

namespace {
constexpr std::uint32_t kLastPassKey = 0x5C006074u;
constexpr std::uint32_t kPreserveCullModeMask = 0x108u;
constexpr std::uint32_t kCullModeDirtyBit = 0x20u;
constexpr std::uint32_t kAlphaBlendDirtyBit = 0x80u;
constexpr std::uint32_t kAlphaTestDirtyBit = 0x100u;

// Sets the rasteriser cull mode and marks it dirty when it changes.
inline void SetCullMode(std::uint32_t mode)
{
    if (g_shadowState20cfc00.rasterCullMode != mode) {
        g_shadowState20cfc00.rasterCullMode = mode;
        g_shadowState20cfc00.dirtyFlags |= kCullModeDirtyBit;
    }
}

// Turns the alpha test on or off and marks it dirty when it changes.
inline void SetAlphaTest(bool enabled)
{
    if (g_shadowState20cfc00.alphaTest != enabled) {
        g_shadowState20cfc00.alphaTest = enabled;
        g_shadowState20cfc00.dirtyFlags |= kAlphaTestDirtyBit;
    }
}

// Sets the blend mode and marks it dirty when it changes.
inline void SetAlphaBlend(std::uint32_t mode)
{
    if (g_shadowState20cfc00.blendMode != mode) {
        g_shadowState20cfc00.blendMode = mode;
        g_shadowState20cfc00.dirtyFlags |= kAlphaBlendDirtyBit;
    }
}

// Lets the current shader restore its technique, then forgets the shader, technique and material.
inline void ReleaseActiveShader()
{
    if (g_currentShader36939d8) {
        g_currentShader36939d8->RestoreTechnique(g_currentTechnique36939d4);
    }
    g_currentShader36939d8 = nullptr;
    g_currentTechnique36939d4 = 0;
    g_currentMaterial36939e0 = nullptr;
}
}  // namespace

// Draws every pass group whose key lies in the requested range, slot by slot, then resets the render state.
void BSBatchRenderer::RenderActivePassRange(std::uint32_t passBegin, std::uint32_t passEnd, std::uint32_t drawFlags)
{
    passEnd = passBegin ? passEnd : kLastPassKey;
    passBegin = passBegin ? passBegin : 1;
    const std::uint32_t preserveCullMode = drawFlags & kPreserveCullModeMask;

    if (!activePassIndexList.IsEmpty()) {
        for (PassKeyNode* cursor = &activePassIndexList.head; cursor; cursor = cursor->next) {
            const std::uint32_t key = cursor->key;
            if (key > passEnd) {
                break;
            }
            if (key < passBegin) {
                continue;
            }

            std::uint32_t groupIndex = 0;
            if (entries) {
                Entry* entry = &entries[key & (capacity - 1)];
                if (entry->next) {
                    do {
                        if (entry->key == key) {
                            groupIndex = entry->index;
                            break;
                        }
                        entry = entry->next;
                    } while (entry != sentinel);
                }
            }

            if (BSShaderAccumulator::Function1521170(key) &&
                (BSShaderAccumulator::GetCurrentAccumulator()->firstPerson ||
                    BSShaderAccumulator::GetCurrentAccumulator()->unk129)) {
                renderPass[groupIndex].Clear();
                continue;
            }

            for (int slot = 0; slot < 5; ++slot) {
                BSRenderPass* pass = renderPass[groupIndex].passes[slot];
                if (!pass) {
                    continue;
                }
                bool alphaPass = false;
                if (slot == 0) {
                    if (!preserveCullMode) {
                        SetCullMode(1);
                    }
                    SetAlphaTest(false);
                    SetAlphaBlend(0);
                }
                if (slot == 2) {
                    if (!preserveCullMode) {
                        SetCullMode(0);
                    }
                    SetAlphaTest(false);
                    SetAlphaBlend(0);
                }
                if (slot == 3) {
                    if (!preserveCullMode) {
                        SetCullMode(0);
                    }
                    SetAlphaTest(true);
                    alphaPass = true;
                    if (g_alphaBlendEnabled33d3d17) {
                        SetAlphaBlend(1);
                    }
                }
                if (slot == 1) {
                    if (!preserveCullMode) {
                        SetCullMode(1);
                    }
                    SetAlphaTest(true);
                    alphaPass = true;
                    if (g_alphaBlendEnabled33d3d17) {
                        SetAlphaBlend(1);
                    }
                }
                if (slot == 4) {
                    if (!preserveCullMode) {
                        SetCullMode(1);
                    }
                    SetAlphaTest(true);
                    alphaPass = true;
                    SetAlphaBlend(0);
                }
                do {
                    SetupAndDrawPass(pass, key, alphaPass, drawFlags);
                    pass = pass->passGroupNext;
                } while (pass);
                ReleaseActiveShader();
            }
            if (autoClearPasses) {
                renderPass[groupIndex].Clear();
            }
        }
    }

    if (!preserveCullMode) {
        SetCullMode(1);
    }
    SetAlphaTest(false);
    SetAlphaBlend(0);
    ReleaseActiveShader();
}
