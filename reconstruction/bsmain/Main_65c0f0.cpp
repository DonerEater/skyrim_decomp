// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x65c0f0 Main::InitSky
// CI hash: 0x65c0f0 ?InitSky@Main@@SAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d30000_c_f4.cpp:7 Main::InitSky (CC0-1.0)
// Adapted bodies: Main::InitSky from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "Main_65c0f0.h"

// Builds the sky, shows the sun's glare with the weather and lights the scene with the sun.
void Main::InitSky()
{
    MemoryContextScope context(kSkyMemoryContext);
    g_sky->Function411970(g_skyRoot, g_skyFog);
    BSMultiBoundNode* const weatherRoot = g_weatherRoot;
    weatherRoot->AttachChild(g_sky->sun->sunGlareNode, true);
    g_shadowSceneNode->SetSunLight(g_sky->sun ? g_sky->sun->light : NiPointer<NiLight>());
    g_shadowSceneNode->SetCloudLight(g_sky->sun ? g_sky->sun->cloudLight : NiPointer<NiLight>());
    NiUpdateData skyUpdate;
    g_skyRoot->UpdateObjectUpwards(skyUpdate);
    NiUpdateData weatherUpdate;
    g_weatherRoot->UpdateObjectUpwards(weatherUpdate);
}
