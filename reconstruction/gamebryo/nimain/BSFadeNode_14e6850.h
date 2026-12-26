// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through NiNode_ee1330.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFadeNode, a_data, a_arg2, unk128, unk138, unk13C, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_flag20d663c, g_callback33d3c20, a_node, g_rtti331dd58, DynamicCast2163f0, a_type: GUESS(low)
// DynamicCast2163f0: CrashLogger and the merged GameFunctions_350bc0.h have it as NiObject::DynamicCast; the included NiObject does not declare it
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_ee1330.h"

class BSFadeNode : public NiNode
{
public:
    void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override;  // 2D

    std::uint8_t unk128[0x10];  // 128
    float        unk138;        // 138, time of the last update
    std::uint8_t unk13C[0x1C];  // 13C
};
static_assert(sizeof(BSFadeNode) == 0x158, "BSFadeNode size");
static_assert(offsetof(BSFadeNode, unk138) == 0x138, "BSFadeNode::unk138 offset");

extern bool g_flag20d663c;  // 0x20d663c

// Asked before a fade node is updated; anything but zero skips the look at its first child.
extern std::int32_t (*g_callback33d3c20)(BSFadeNode* a_node);  // 0x33d3c20

extern const NiRTTI g_rtti331dd58;  // 0x331dd58

// Returns the object when its type descends from the given type, otherwise null.
NiObject* DynamicCast2163f0(const NiRTTI* a_type, NiObject* a_object);  // 0x2163f0
