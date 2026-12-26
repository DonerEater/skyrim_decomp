// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body; the deferred release, slots and offsets come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tes_ob1_variant.cpp:3574
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00aa0000_o2.cpp:5991
// Adapted bodies: BSTempNodeManager::RemoveExpired, BSTempNodeManager::UpdateTime, BSTempNode::SetTime, BSTempNode::Expired, CastNode
// BSTempNodeManager::RemoveExpired, afTime, BSTempNode::UpdateTime, BSTempNode::GetChild, BSTempNode::SetTime, BSTempNode::Expired, BSTempNode::time, CastNode: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); UpdateTime and GetChild stand here on the manager and on the node; CrashLogger calls the function UpdateTempNodeTimers
// BSTempNodeManager::time: GUESS(low); named after BSTempNode::time
// BSTempNode, BSTempNodeManager, QueueNiRefObjectForDeferredRelease: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRTTI_BSTempNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_object: GUESS(low)
// NiObject, NiAVObject, NiNode, NiRTTI: from gamebryo/nimain/NiAVObject_fd90b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_fd90b0.h"

extern const NiRTTI NiRTTI_BSTempNode;  // data at 0x332de30; the image's GetRTTI of that class returns it

// A node that stays in the scene for a limited time.
class BSTempNode : public NiNode
{
public:
    // Sets the time that is left, which never falls below zero.
    void SetTime(float afTime)
    {
        time = afTime;
        if (time < 0.0f) {
            time = 0.0f;
        }
    }

    bool Expired() const { return time == 0.0f; }

    float time;  // 128
};
static_assert(offsetof(BSTempNode, time) == 0x128, "BSTempNode::time offset");

// Returns the object as a temporary node, or null when it is none.
inline BSTempNode* CastNode(NiAVObject* a_object)
{
    if (!a_object) {
        return nullptr;
    }
    return a_object->IsKindOf(&NiRTTI_BSTempNode) ? static_cast<BSTempNode*>(a_object) : nullptr;
}

class BSTempNodeManager : public NiNode
{
public:
    void RemoveExpired(float afTime);  // compared: 0xfd90b0

    // Notes the current time and returns how much has passed since the last call; on the first call, when the noted time is still zero, that zero, as in the cited tes_ob1_variant.cpp.
    float UpdateTime(float afTime)
    {
        const float delta = time != 0.0f ? afTime - time : time;
        time = afTime;
        return delta;
    }

    float time;  // 128
};
static_assert(offsetof(BSTempNodeManager, time) == 0x128, "BSTempNodeManager::time offset");

// Puts an object on the list whose references are given back later.
void QueueNiRefObjectForDeferredRelease(const NiPointer<NiRefObject>& a_object);  // callee at 0xeec430
