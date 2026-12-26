// Near miss: 95.33% | register-schedule
// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community headers; the pinned image listing; an FO4 PDB name via the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1a8650 TES::PreloadBloodEffects
// Adapted bodies: none known. TES::CreateTextureImage is the same body as this project's merged unit bsmain/TES_1a4170 (its out-of-line copy at 0x1a44d0). The shared NiPointer and AutoMemContext headers carry their own credits.
#include "include/1a8650/TES_1a8650.h"

// Once per game: queues the blood spray and water splash models under one parent task, then loads the blood
// decal texture when one is named.
void TES::PreloadBloodEffects()
{
    if (queuedBloodSprayWaterSplashHandle) {
        return;
    }

    AutoMemContext context(kBloodEffectsMemoryContext);
    static const char* const models[] = { g_bloodSprayModel20a66b0, g_waterSplashModel20a94e8 };

    queuedBloodSprayWaterSplashHandle = new QueuedFile(kBloodEffectsPriority, nullptr);
    BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles> handles(queuedBloodSprayWaterSplashHandle.get(), kBloodEffectsPriority);
    for (std::uint32_t i = 0; i < 2; ++i) {
        BSModelDB::DBTraits::ArgsType args;
        handles.Queue(models[i], args);
    }

    if (*g_bloodDecalTexture20a66f8) {
        char path[0x104];
        sprintf_s(path, sizeof(path), g_texturePathFormat17f41f0, g_dataFolder17f41e4, g_texturesFolder17f41d8, g_bloodDecalTexture20a66f8);
        CreateTextureImage(path, bloodDecalTexture, false, false);
    }
}
