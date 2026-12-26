// Source exposure: mixed (pinned-image analysis and community-generated names and layouts; the merged pass units).
// Code origin: original reconstruction from local observations; the render state setters and the shader release follow the merged units BSBatchRenderer_155ff40 and BSBatchRenderer_15614a0.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BSBatchRenderer, BSShader, BSShaderMaterial, BSShaderAccumulator: EXE_RTTI
// RenderActivePassRange, BSRenderPass, SetupAndDrawPass, renderPass, activePassIndexList, autoClearPasses, BSShaderAccumulator::GetCurrentAccumulator, BSShaderAccumulator::firstPerson, BSShaderAccumulator::unk129: CRASHLOGGER_PDB(59818@2026.10.24)
// PassGroup: CRASHLOGGER_PDB(59818@2026.10.24); the nested pass group type the CrashLogger layout names
// BSShaderAccumulator::Function1521170, PassKeyList, PassKeyNode, key, next, cursor, IsEmpty, Entry, index, capacity, sentinel, entries, passes, validPassBits, Clear, passGroupNext: GUESS(low)
// RendererShadowState, dirtyFlags, rasterCullMode, blendMode, alphaTest, RestoreTechnique, BSShader::Slot01, BSShader::Slot02: GUESS(low)
// BSRenderPass::unk00, BSShaderAccumulator::unk00, BSBatchRenderer::unk00, BSBatchRenderer::unk10, BSBatchRenderer::unk30, BSBatchRenderer::unk40, BSBatchRenderer::unk50, BSBatchRenderer::unk68, RendererShadowState::unk04, RendererShadowState::unkA0, RendererShadowState::unkB0: GUESS(low)
// kLastPassKey, kPreserveCullModeMask, kCullModeDirtyBit, kAlphaBlendDirtyBit, kAlphaTestDirtyBit, SetCullMode, SetAlphaTest, SetAlphaBlend, ReleaseActiveShader, passBegin, passEnd, drawFlags, preserveCullMode, groupIndex, slot, pass, alphaPass, entry, technique, enabled, mode: GUESS(low)
// g_shadowState20cfc00, g_alphaBlendEnabled33d3d17, g_currentShader36939d8, g_currentTechnique36939d4, g_currentMaterial36939e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSShaderMaterial;

class BSShader
{
public:
    virtual ~BSShader();
    virtual void Slot01();
    virtual void Slot02();
    virtual void RestoreTechnique(std::uint32_t technique);
};

struct BSRenderPass
{
    std::uint8_t unk00[0x30];
    // 30
    BSRenderPass* passGroupNext;
};
static_assert(offsetof(BSRenderPass, passGroupNext) == 0x30, "the group link of a pass sits at 0x30");

class BSShaderAccumulator
{
public:
    static BSShaderAccumulator* GetCurrentAccumulator();
    static bool Function1521170(std::uint32_t pass);

    std::uint8_t unk00[0x128];
    // 128
    bool firstPerson;
    bool unk129;
};
static_assert(offsetof(BSShaderAccumulator, unk129) == 0x129, "the second accumulator flag sits at 0x129");

// One node of the list of active pass keys; the first node is held inside the owner.
struct PassKeyNode
{
    std::uint32_t key;
    PassKeyNode* next;
};

struct PassKeyList
{
    bool IsEmpty() const { return !head.next && !head.key; }

    PassKeyNode head;
};

class BSBatchRenderer
{
public:
    struct PassGroup
    {
        void Clear()
        {
            passes[0] = nullptr;
            passes[1] = nullptr;
            passes[2] = nullptr;
            passes[3] = nullptr;
            passes[4] = nullptr;
            validPassBits = 0;
        }

        BSRenderPass* passes[5];
        std::uint32_t validPassBits;
    };

    struct Entry
    {
        std::uint32_t key;
        std::uint32_t index;
        Entry* next;
    };

    static void SetupAndDrawPass(BSRenderPass* pass, std::uint32_t technique, bool alpha, std::uint32_t flags);
    void RenderActivePassRange(std::uint32_t passBegin, std::uint32_t passEnd, std::uint32_t drawFlags);

    std::uint8_t unk00[0x8];
    // 08
    PassGroup* renderPass;
    std::uint8_t unk10[0x1C];
    // 2C
    std::uint32_t capacity;
    std::uint8_t unk30[0x8];
    // 38
    Entry* sentinel;
    std::uint8_t unk40[0x8];
    // 48
    Entry* entries;
    std::uint8_t unk50[0x8];
    // 58
    PassKeyList activePassIndexList;
    std::uint8_t unk68[0x4];
    // 6C
    bool autoClearPasses;
};
static_assert(sizeof(BSBatchRenderer::PassGroup) == 0x30, "a pass group is 0x30 bytes");
static_assert(offsetof(BSBatchRenderer, renderPass) == 0x08, "renderPass at 0x08");
static_assert(offsetof(BSBatchRenderer, capacity) == 0x2C, "capacity at 0x2C");
static_assert(offsetof(BSBatchRenderer, sentinel) == 0x38, "sentinel at 0x38");
static_assert(offsetof(BSBatchRenderer, entries) == 0x48, "entries at 0x48");
static_assert(offsetof(BSBatchRenderer, activePassIndexList) == 0x58, "activePassIndexList at 0x58");
static_assert(offsetof(BSBatchRenderer, autoClearPasses) == 0x6C, "autoClearPasses at 0x6C");

struct RendererShadowState
{
    std::uint32_t dirtyFlags;
    std::uint8_t unk04[0x98];
    // 9C
    std::uint32_t rasterCullMode;
    std::uint8_t unkA0[0xC];
    // AC
    std::uint32_t blendMode;
    std::uint8_t unkB0[0x4];
    // B4
    bool alphaTest;
};
static_assert(offsetof(RendererShadowState, rasterCullMode) == 0x9C, "cull mode at 0x9C");
static_assert(offsetof(RendererShadowState, blendMode) == 0xAC, "blend mode at 0xAC");
static_assert(offsetof(RendererShadowState, alphaTest) == 0xB4, "alpha test at 0xB4");

extern RendererShadowState g_shadowState20cfc00;
extern bool g_alphaBlendEnabled33d3d17;
extern BSShader* g_currentShader36939d8;
extern std::uint32_t g_currentTechnique36939d4;
extern BSShaderMaterial* g_currentMaterial36939e0;
