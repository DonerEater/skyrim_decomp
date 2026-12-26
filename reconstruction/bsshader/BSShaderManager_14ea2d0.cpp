// Source exposure: mixed (the pinned image listing and its run-time type information; through the header, CrashLogger PDB names, community declarations, sibling sources and 2013 linker map names; and what is labelled there in bscore/AutoMemContext.h, bsshader/BSBatchRenderer_15606b0.h, unmapped/support/FreeFunction_14ecf20.h and the headers that the header includes, among it Fallout 4 (FO4) PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14ea2d0 BSShaderManager::Initialize
// CI hash: 0x14ea2d0 ?Initialize@BSShaderManager@@SAXXZ
// kRenderContext, kImageSpaceContext, kPathLength, kSwitchedEffect, kReservedEntries, kMaxBatchCount: GUESS(low)
// LoadTexture, InitModeFunctions, a_target, a_path, a_size, texture, renderData, context, imagespaceContext, path, stream, i: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h; Allocate, Instance, MemoryManager: from bscore/MemoryManager.h; BSBatchRenderer, InitSDM: from bsshader/BSBatchRenderer_15606b0.h; UpdateVolumetricLightingRenderData, VolumetricLightingRenderData: from bsshader/FreeFunction_15308a0.h; g_nextEntry_14ecf20: from unmapped/support/FreeFunction_14ecf20.h; Registry1562410, g_registry1562410: from unmapped/support/Registry1562410.h, labelled there
#include "BSShaderManager_14ea2d0.h"

#include "bscore/AutoMemContext.h"
#include "bsshader/BSBatchRenderer_15606b0.h"
#include "unmapped/support/FreeFunction_14ecf20.h"

namespace
{
    constexpr std::uint32_t kRenderContext = 0x1A;      // memory context of the whole start-up
    constexpr std::uint32_t kImageSpaceContext = 0x21;  // memory context of the image space manager
    constexpr std::size_t kPathLength = 0x104;          // the longest Windows path
    constexpr std::uint32_t kSwitchedEffect = 2;        // Initialize sets its `active` from g_setting20d6a88
    constexpr std::uint32_t kReservedEntries = 4;
    constexpr unsigned int kMaxBatchCount = 0x63;
}

// 0x14ea2d0 operator new[]: inlined into BSShaderManager::Initialize
// The engine's array allocator, as in bsmain/TES_1a7e90.cpp: the accumulators come from the game heap.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// 0x14ea2d0 LoadTexture: inlined into BSShaderManager::Initialize
inline void LoadTexture(NiPointer<NiTexture>& a_target, const char* a_path)
{
    NiPointer<NiTexture> texture;
    BSShaderManager::GetTexture(a_path, true, texture, false);
    a_target = texture;
}

// 0x14ea2d0 InitModeFunctions: inlined into BSShaderManager::Initialize
// Every mode first gets the common pair: the function that adds the lit passes, and none to finish with. The lines after
// that replace one or both for the modes that need their own. Half of the sixty entries keep what the first calls gave
// them; the modes 1 to 11, 27 and 29 keep both.
// NOTE: original gives the common pair in thirty calls, one for each mode, and not in a loop.
inline void InitModeFunctions()
{
    BSShaderAccumulator::SetModeFunctions(0, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(1, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(2, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(3, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(4, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(5, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(6, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(7, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(8, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(9, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(10, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(11, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(12, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(13, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(14, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(15, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(16, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(17, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(18, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(19, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(20, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(21, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(22, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(23, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(24, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(25, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(26, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(27, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(28, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);
    BSShaderAccumulator::SetModeFunctions(29, &BSShaderAccumulator::FinishAccumulatingAppendLitPasses, nullptr);

    // NOTE: original gives mode 0 its function a second time here.
    BSShaderAccumulator::registerFunctions[0] = &BSShaderAccumulator::FinishAccumulatingAppendLitPasses;
    BSShaderAccumulator::registerFunctions[20] = &BSShaderAccumulator::FinishAccumulatingCollectGeometry;
    BSShaderAccumulator::registerFunctions[21] = &BSShaderAccumulator::Function151e930;
    BSShaderAccumulator::registerFunctions[23] = &BSShaderAccumulator::FinishAccumulatingAppendLitPassesUngrouped;
    BSShaderAccumulator::registerFunctions[18] = &BSShaderAccumulator::FinishAccumulatingAppendLocalMapPasses;
    BSShaderAccumulator::registerFunctions[19] = &BSShaderAccumulator::FinishAccumulatingAppendLocalMapPasses;
    BSShaderAccumulator::registerFunctions[24] = &BSShaderAccumulator::FinishAccumulatingAppendWaterFogPasses;
    BSShaderAccumulator::registerFunctions[12] = &BSShaderAccumulator::FinishAccumulatingAppendPasses;
    BSShaderAccumulator::registerFunctions[13] = &BSShaderAccumulator::FinishAccumulatingAppendPasses;
    BSShaderAccumulator::registerFunctions[14] = &BSShaderAccumulator::FinishAccumulatingAppendPasses;
    BSShaderAccumulator::registerFunctions[15] = &BSShaderAccumulator::FinishAccumulatingAppendPasses;
    BSShaderAccumulator::registerFunctions[16] = &BSShaderAccumulator::FinishAccumulatingAppendPasses;
    BSShaderAccumulator::registerFunctions[17] = &BSShaderAccumulator::FinishAccumulatingAppendPasses;
    BSShaderAccumulator::registerFunctions[25] = &BSShaderAccumulator::FinishAccumulatingAppendLitPassesGroupsOnly;
    BSShaderAccumulator::registerFunctions[26] = &BSShaderAccumulator::FinishAccumulatingAppendLitPassesGroupsOnly;
    BSShaderAccumulator::registerFunctions[28] = &BSShaderAccumulator::FinishAccumulatingAppendOcclusionPasses;

    BSShaderAccumulator::finishFunctions[0] = &BSShaderAccumulator::sub;
    BSShaderAccumulator::finishFunctions[22] = &BSShaderAccumulator::FinishAccumulatingMode22_BloodDecalPass;
    BSShaderAccumulator::finishFunctions[20] = &BSShaderAccumulator::Function15205c0;
    BSShaderAccumulator::finishFunctions[23] = &BSShaderAccumulator::Function1520600;
    BSShaderAccumulator::finishFunctions[24] = &BSShaderAccumulator::FinishAccumulatingMode24;
    BSShaderAccumulator::finishFunctions[12] = &BSShaderAccumulator::FinishAccumulatingSharedModes;
    BSShaderAccumulator::finishFunctions[13] = &BSShaderAccumulator::FinishAccumulatingSharedModes;
    BSShaderAccumulator::finishFunctions[14] = &BSShaderAccumulator::FinishAccumulatingSharedModes;
    BSShaderAccumulator::finishFunctions[15] = &BSShaderAccumulator::FinishAccumulatingSharedModes;
    BSShaderAccumulator::finishFunctions[16] = &BSShaderAccumulator::FinishAccumulatingSharedModes;
    BSShaderAccumulator::finishFunctions[17] = &BSShaderAccumulator::FinishAccumulatingSharedModes;
    BSShaderAccumulator::finishFunctions[25] = &BSShaderAccumulator::FinishAccumulatingMode25_VolumetricOrOcclusion;
    BSShaderAccumulator::finishFunctions[26] = &BSShaderAccumulator::FinishAccumulatingMode25_VolumetricOrOcclusion;
    BSShaderAccumulator::finishFunctions[28] = &BSShaderAccumulator::Function1520900;

    BSShaderAccumulator::defaultRegister = &BSShaderAccumulator::FinishAccumulatingAppendLitPasses;
    BSShaderAccumulator::defaultFinish = &BSShaderAccumulator::sub;
}

// Builds the shaders, the render modes and the accumulators, and loads four textures.
void BSShaderManager::Initialize()
{
    AutoMemContext context(kRenderContext);
    if (!initialized) {
        if (!g_registry1562410) {
            g_registry1562410 = new (g_registryStorage) Registry1562410();
        }
        g_shaderResourceManager = &g_defaultShaderResourceManager;

        char path[kPathLength];
        sprintf_s(path, sizeof(path), kText_1b30700, g_shaderPackage);
        BSIStream stream(path, nullptr);

        bloodSplatterShader = new BSBloodSplatterShader();
        distantTreeShader = new BSDistantTreeShader();
        grassShader = new BSGrassShader();
        particleShader = new BSParticleShader();
        skyShader = new BSSkyShader();
        effectShader = new BSEffectShader();
        lightingShader = new BSLightingShader();
        utilityShader = new BSUtilityShader();
        waterShader = new BSWaterShader();

        bloodSplatterShader->LoadShaders(&stream);
        distantTreeShader->LoadShaders(&stream);
        grassShader->LoadShaders(&stream);
        particleShader->LoadShaders(&stream);
        skyShader->LoadShaders(&stream);
        effectShader->LoadShaders(&stream);
        lightingShader->LoadShaders(&stream);
        utilityShader->LoadShaders(&stream);
        waterShader->LoadShaders(&stream);

        {
            AutoMemContext imagespaceContext(kImageSpaceContext);
            g_shaderStream = &stream;
            g_imagespaceManager = new TESImagespaceManager();
        }
        Singleton1530c50::GetSingleton()->LoadShaders(&stream);

        NiStream::RegisterLoader(kText_1b30768, &Owner15187c0::Function15187c0);
        NiStream::RegisterLoader(kText_1b30788, &Owner152d3c0::Function152d3c0);
        NiStream::RegisterLoader(kText_1b307a0, &Owner1529900::Function1529900);
        NiStream::RegisterLoader(kText_1b307b8, &Owner15537b0::Function15537b0);
        NiStream::RegisterLoader(kText_1b307d0, &Owner151d6e0::Function151d6e0);
        NiStream::RegisterLoader(kText_1b307e8, &BSShaderTextureSet::CreateStreamObject);
        NiStream::RegisterLoader(kText_1b2ea38, &BSFadeNode::Create);
        NiStream::RegisterLoader(kText_1b2f7d0, &BSTreeNode::Create14e98d0);
        NiStream::RegisterLoader(kText_1b30800, &BSLightingShaderPropertyFloatController::CreateStreamObject);
        NiStream::RegisterLoader(kText_1b30828, &BSLightingShaderPropertyUShortController::CreateStreamObject);
        NiStream::RegisterLoader(kText_1b30858, &BSLightingShaderPropertyColorController::CreateStreamObject);
        NiStream::RegisterLoader(kText_1b30880, &BSEffectShaderPropertyFloatController::CreateStreamObject);
        NiStream::RegisterLoader(kText_1b308a8, &BSEffectShaderPropertyColorController::CreateStreamObject);
        NiStream::RegisterLoader(kText_1b308d0, &BSNiAlphaPropertyTestRefController::CreateStreamObject);
        NiStream::RegisterLoader(kText_1b308f8, &BSPSysSimpleColorModifier::CreateStreamObject);
        NiStream::RegisterLoader(kText_1b30918, &BSPSysLODModifier::CreateStreamObject);
        NiStream::RegisterLoader(kText_1b30930, &Owner1570910::Function1570910);
        NiStream::RegisterLoader(kText_1b2f4f0, &BSLeafAnimNode::Create14e8a90);

        g_imagespaceManager->effects[kSwitchedEffect]->active = g_setting20d6a88.data.b;
        g_flag20d6812 = g_setting20d6a70.data.b;
        VolumetricLightingRenderData renderData;
        g_volumetricLightingData.Function1530940(UpdateVolumetricLightingRenderData(&renderData));
        g_count20d6814 = g_setting20d9060.data.u;
        ReserveElements(g_array33d3e80, kReservedEntries);
        initialized = true;
    }

    InitModeFunctions();
    BSBatchRenderer::InitSDM();
    Function14e6ec0();
    BSLightingShaderProperty::InitINISettings();
    Function15769d0();

    accumulators = new NiPointer<BSShaderAccumulator>[accumulatorCount];
    for (std::uint32_t i = 0; i < accumulatorCount; ++i) {
        accumulators[i] = new BSShaderAccumulator(kMaxBatchCount);
    }
    g_nextEntry_14ecf20 = 0;

    g_float34869a8 = g_setting20d9450.data.f;
    g_float34869ac = g_float34869a8 * g_float34869a8;
    g_float34869b0 = 1.0f;
    g_float20d8ffc = 1.0f;
    g_value20d6840 = g_setting20d6b60.data.u;
    g_value20d6844 = g_setting20d6b60.data.u;
    g_float20d6950 = g_setting20d67a8.data.f;
    g_float20d6954 = g_setting20d67c0.data.f;
    g_callback331f118 = &Function14ec060;

    LoadTexture(g_texture33363a0, kText_1842720);
    LoadTexture(g_texture33363a8, kText_1842750);
    LoadTexture(g_texture33363b0, kText_1842780);
    LoadTexture(g_texture33363b8, kText_18427b0);
}
