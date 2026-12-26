// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body; layout, slots, order and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_6_o2.cpp:296 resembles TESObjectREFR::RemoveAddonNodes (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_8_o2.cpp:1214 resembles NiNode::DetachAllChildren (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:33692
// BGSAddonNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetAddonNode: CRASHLOGGER_PDB(59818@2026.10.24)
// a_index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler, NiRTTI_BSValueNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_dataHandler219ded8: GUESS(low); the spelling of the matched units
// a_node: GUESS(low)
// From the included headers, labelled there: TESForm, TESObject, TESBoundObject, TESObjectREFR (skyrim_shared/refs/TESObjectREFR_6b2000.h); NiObject, NiAVObject, NiNode, NiTArray, BSValueNode, NiRTTI (gamebryo/nimain/NiAVObject_fd90b0.h); TESModel (skyrim_shared/forms/TESModel_1939e0.h)
// TESModelTextureSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_fd90b0.h"
#include "skyrim_shared/forms/TESModel_1939e0.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

// The type record of BSValueNode; the image's GetRTTI of that class returns it.
extern const NiRTTI NiRTTI_BSValueNode;  // data at 0x3327880

// Partial view: its own members are left out.
class TESModelTextureSwap : public TESModel
{
};

class BGSAddonNode : public TESBoundObject, public TESModelTextureSwap
{
};

class TESDataHandler
{
public:
    BGSAddonNode* GetAddonNode(std::uint32_t a_index);  // callee at 0x1ba9d0
};

extern TESDataHandler* g_dataHandler219ded8;

// Lets go of every child.
inline void NiNode::DetachAllChildren()
{
    for (std::uint32_t i = 0; i < children.GetArrayCount(); ++i) {
        NiAVObject* child = children._data[i];
        if (child) {
            child->parentIndex = kNoParentIndex;
        }
    }
    children.RemoveAll();
}
