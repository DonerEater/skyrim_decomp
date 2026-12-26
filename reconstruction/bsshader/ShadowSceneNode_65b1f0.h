// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its run-time type information; sibling sources through the shared headers).
// Code origin: declarations; one declaration for the units that share this class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLight, NiLight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShadowSceneNode, portalGraph, BSPortalGraph: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// FindQueuedAddLight, a_niLight, g_shadowSceneNode20d68b0: GUESS(low); the names merged units give this callee and this global
// unk128: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiAVObject_193770.h"

class BSPortalGraph;
class NiLight;

// The shader system's record of a light. Partial view: the members are left out.
class BSLight : public NiRefObject
{
};

// The root of the lit scene. Partial view: only the portal graph is declared.
class ShadowSceneNode : public NiNode
{
public:
    BSLight* FindQueuedAddLight(NiLight* a_niLight);  // callee at 0x150f7b0

    std::uint8_t   unk128[0x100];  // 128
    BSPortalGraph* portalGraph;    // 228
};
static_assert(offsetof(ShadowSceneNode, portalGraph) == 0x228, "ShadowSceneNode::portalGraph offset");

extern ShadowSceneNode* g_shadowSceneNode20d68b0;  // data at 0x20d68b0
