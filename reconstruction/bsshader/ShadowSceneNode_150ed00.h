// Source exposure: mixed (pinned-image listing, community headers, CrashLogger PDB names, sibling sources, the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// Adapted bodies: NiSwitchNode::GetActiveChild from NiSwitchNode_GetActiveChild, at line 425 of the first file below (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:903
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142810dd0.cpp:159
// ShadowSceneNode, NiSwitchNode: EXE_RTTI
// UpdateQueuedObjectLighting, GetActiveChild: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); there with the name of the class in front
// BSMultiBoundRoom, BSPortalSharedNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); only their names are used
// a_root, a_scene, a_option, a_roomNode, a_sharedNode: GUESS(low)
// BSGeometry::AttachNearbyLights: CRASHLOGGER_PDB(59818@2026.10.24); at 0x150ee90
// NiSwitchNode::flags, NiSwitchNode::index: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); partial view
// NiAVObject, NiNode: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../gamebryo/nimain/NiPointer_194880.h"

class BSMultiBoundRoom;
class BSPortalSharedNode;
class ShadowSceneNode;

class NiSwitchNode : public NiNode
{
public:
    // Finds the child that is switched on.
    NiAVObject* GetActiveChild() const
    {
        if (index >= 0 && index < children._freeIdx) {
            return children.GetAt(index).get();
        }
        return nullptr;
    }

    std::uint16_t flags;  // 128
    std::int32_t  index;  // 12C
};
static_assert(offsetof(NiSwitchNode, index) == 0x12C, "NiSwitchNode::index offset");

class BSGeometry : public NiAVObject
{
public:
    static bool AttachNearbyLights(NiAVObject* a_root, ShadowSceneNode* a_scene, bool a_option, const BSMultiBoundRoom* a_roomNode, const BSPortalSharedNode* a_sharedNode);  // 0x150ee90
};

class ShadowSceneNode : public NiNode
{
public:
    static bool UpdateQueuedObjectLighting(NiAVObject* a_root, ShadowSceneNode* a_scene, bool a_option, const BSMultiBoundRoom* a_roomNode, const BSPortalSharedNode* a_sharedNode);  // compared: 0x150ed00
};
