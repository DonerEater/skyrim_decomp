// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB declarations; community declarations; the pinned image listing).
// Code origin: declarations after the cited sibling and the CrashLogger PDB; offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d30000_c_f4.cpp:7 Main::InitSky (CC0-1.0)
// Main, Sky, Sun, SkyObject, NiBillboardNode, NiUpdateData, BSTriShape, BSMultiBoundNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFogProperty: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Main::InitSky: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sun::sunBaseNode, Sun::sunGlareNode, Sun::sunBase, Sun::sunQuery, Sun::sunGlare, Sun::light, Sun::cloudLight, Sky::sun: CRASHLOGGER_PDB(59818@2026.10.24)
// Sun::light and Sun::cloudLight are NiDirectionalLight in the PDB; declared with its base NiLight, which the shared SetSunLight and SetCloudLight take
// Sky::Function411970, Sky::unk00, g_sky, g_skyRoot, g_weatherRoot, g_skyFog, g_shadowSceneNode, kSkyMemoryContext, a_root, a_fog, a_data: GUESS(low)
// SkyObject::~SkyObject, SkyObject::root, NiUpdateData::time, NiUpdateData::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundNode::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24); NiAVObject::UpdateObjectUpwards there
// NiNode, NiLight, NiPointer, ShadowSceneNode: declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/ShadowSceneNode_Light.h"

class BSFogProperty;
class BSTriShape;

class NiBillboardNode : public NiNode
{
};

class BSMultiBoundNode : public NiNode
{
public:
    // A member of NiAVObject; declared here because the shared declaration of that class does not have it.
    void UpdateObjectUpwards(NiUpdateData& a_data);  // compared callee: 0xee0930
};

// What an update of a node knows: the time and what to refresh.
class NiUpdateData
{
public:
    NiUpdateData() : time(0.0f), flags(0) {}

    float         time;   // 00
    std::uint32_t flags;  // 04
};
static_assert(sizeof(NiUpdateData) == 0x8, "NiUpdateData size");

class SkyObject
{
public:
    virtual ~SkyObject();  // 00

    NiPointer<NiNode> root;  // 08
};

// The sun: its nodes and the two lights it gives.
class Sun : public SkyObject
{
public:
    NiPointer<NiBillboardNode> sunBaseNode;   // 10
    NiPointer<NiBillboardNode> sunGlareNode;  // 18
    NiPointer<BSTriShape>      sunBase;       // 20
    NiPointer<BSTriShape>      sunQuery;      // 28
    NiPointer<BSTriShape>      sunGlare;      // 30
    NiPointer<NiLight>         light;         // 38
    NiPointer<NiLight>         cloudLight;    // 40
};
static_assert(offsetof(Sun, sunGlareNode) == 0x18, "Sun::sunGlareNode offset");
static_assert(offsetof(Sun, light) == 0x38, "Sun::light offset");

class Sky
{
public:
    void Function411970(BSMultiBoundNode* a_root, BSFogProperty* a_fog);  // callee at 0x411970; builds the sky below the node

    std::uint8_t unk00[0x80];  // 00
    Sun*         sun;          // 80
};
static_assert(offsetof(Sky, sun) == 0x80, "Sky::sun offset");

// The memory pool the sky is built from.
constexpr std::uint32_t kSkyMemoryContext = 0x5D;

extern Sky*              g_sky;              // data at 0x3230518
extern BSMultiBoundNode* g_skyRoot;          // data at 0x3230758
extern BSMultiBoundNode* g_weatherRoot;      // data at 0x3230760
extern BSFogProperty*    g_skyFog;           // data at 0x3230768
extern ShadowSceneNode*  g_shadowSceneNode;  // data at 0x20d68b0

class Main
{
public:
    // Builds the sky and gives its lights to the shadow scene.
    static void InitSky();  // compared: 0x65c0f0
};
