// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing; the sources the included header names).
// Code origin: declarations only; the base classes are those of the image's run-time type information
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_1_f4.cpp:247 (names only; CC0-1.0)
// ShadowSceneNode, NiLight: STANDIN EXE_RTTI; partial views without their own members
// ShadowSceneNode::FindAndCullLight: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ShadowSceneNode::RemoveLightByNode: GUESS(low); as in the merged unit bsshader/ShadowSceneNode.h
// g_shadowSceneNode20d68b0: GUESS(low); as in the merged unit skyrim/magic/ActorMagicCaster_5c19f0.h
// a_light, a_node, a_flag1, a_flag2: GUESS(low)
// NiAVObject, NiNode: from gamebryo/nimain/NiAVObject_8fcd50.h; labelled there
#pragma once

#include "gamebryo/nimain/NiAVObject_8fcd50.h"

// A light of the scene. Partial view.
class NiLight : public NiAVObject
{
};

// The node that knows the lights of a scene. Partial view.
class ShadowSceneNode : public NiNode
{
public:
    void RemoveLightByNode(NiLight* a_light);                           // callee at 0x150cff0
    void FindAndCullLight(NiNode* a_node, bool a_flag1, bool a_flag2);  // callee at 0x1510070
};

extern ShadowSceneNode* g_shadowSceneNode20d68b0;  // rva: 0x20d68b0
