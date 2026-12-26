// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the merged units bsmain/TES_1a4c20.h, bsshader/ImageSpaceEffect.h, skyrim_shared/sky/Sky_4181d0.h, skyrim_shared/world/TESWaterSystem_52cf60.h, unmapped/leaves/Unk14eeb00_14eeb00.h, unmapped/support/FreeFunction_505920.h, unmapped/support/FreeFunction_511630.h and unmapped/support/Obj9a0360.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9a0600 Callee9a0600
// CI hash: 0x9a0600 ?Callee9a0600@@YAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_0_o2.cpp:1103
// Adapted bodies: Callee9a0600, from WorldCameraMode::UndoCameraMoveTransition in src/f4staging/f4blk_140840000_0_o2.cpp (0x140840fa0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_9a0600.h"

// guess: ends the camera move of the world map. While the move is under way it leaves map mode, puts the saved weather, lighting and water state
// back, brings the sky up to date and notes that the move is undone. The sibling calls it WorldCameraMode::UndoCameraMoveTransition.
void Callee9a0600()
{
    if (g_unk9a0360_6 != 0) {
        g_unk9a0360_4 = 1;
        if (g_unk9a0360_0 == 0) {
            Callee9a0ba0(nullptr);
        }
        g_global333d40a0->effectData[0]->active = false;
        g_flag332e440 = false;
        g_flag20b3369 = true;
        if (g_waterAttached3258d20) {
            BGSTerrainChunk_9a0600::AttachWater(false);
        }
        Function511630(0);
        Function505920(0);
        Sky* sky = g_tes32303b8->sky;
        if (sky) {
            sky->PerformWeatherStateOp(Sky::WSO_LOAD);
            TESWeather* weather = g_savedWeather3258d28;
            g_weatherWatcher21a36f0->watchedWeather = weather;
            bool flag = g_savedFlag3258d25;
            g_waterSystem21a05e8->unkB8 = flag;
            g_global333d40a0->Function14eeb00(0);
            g_global333d40a0->ResetToBaseData();
            sky->extLightingOverride = g_savedLighting3258d30;
            g_savedLighting3258d30 = nullptr;
            sky->clouds->forceUpdate = true;
            sky->Update(0.0f);
            sky->ClearStoredCloudTextures();
        }
        g_savedWeather3258d28 = nullptr;
        WaterItem* item = g_waterSystem21a05e8->Function52cf60(false);
        if (item) {
            item->flags &= 0xEFFF;
        }
        g_waterSystem21a05e8->unkA8 = 0;
        g_unk9a0360_1 = 1;
    }
}
