// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BGSQueuedObjectInitialLoad_51b4f0::CheckValid.
// ObjectsMapOnly, ObjectsUnloaded, ObjectsAttached, i, child: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// BGSQueuedObjectInitialLoad_51b4f0::CheckValid, HasState, GetChild, NodeState, node, children, parent, state, flag, index: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// BGSQueuedObjectInitialLoad_51b4f0: STANDIN GUESS(low); partial view of BGSQueuedObjectInitialLoad (skyrim_shared/world/BGSQueuedObjectInitialLoad.h): what the code uses, at the places it uses
// BGSQueuedTerrainUpdate_51b4f0: STANDIN GUESS(low); partial view of BGSQueuedTerrainUpdate (skyrim_shared/world/BGSQueuedObjectUpgrade_51c2e0.h): what the code uses, at the places it uses
// BGSTerrainNode_51b4f0: STANDIN GUESS(low); partial view of BGSTerrainNode (skyrim_shared/world/BGSTerrainNode.h): what the code uses, at the places it uses
// unk00, unk44, unk48, unk10, unk14, Unk_00: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

#include <cstdint>

// Partial view of BGSTerrainNode: children, parent and state; the unknown members only keep the places.
struct BGSTerrainNode_51b4f0
{
    enum NodeState
    {
        ObjectsUnloaded = 0x20,
        ObjectsAttached = 0x80,
        ObjectsMapOnly = 0x100
    };

    // Returns the child at the index, or 0 when the node has no children.
    BGSTerrainNode_51b4f0* GetChild(std::uint32_t index) const
    {
        return children ? &children[index] : 0;
    }
    // Tells whether a bit of flag is set in state.
    bool HasState(NodeState flag) const
    {
        return (state & flag) != 0;
    }

    std::uint64_t          unk00[6];  // 00
    BGSTerrainNode_51b4f0* children;  // 30
    BGSTerrainNode_51b4f0* parent;    // 38
    std::uint32_t          state;     // 40
    std::uint32_t          unk44;     // 44
    std::uint64_t          unk48;     // 48
};
static_assert(sizeof(BGSTerrainNode_51b4f0) == 0x50, "BGSTerrainNode_51b4f0 size");

// Partial view of BGSQueuedTerrainUpdate: node; the one virtual only gives the class its table pointer, the unknown members only keep the places.
class BGSQueuedTerrainUpdate_51b4f0
{
public:
    virtual void Unk_00();  // 00

    BGSTerrainNode_51b4f0* node;   // 08
    std::uint32_t          unk10;  // 10
    std::uint8_t           unk14;  // 14
};
static_assert(sizeof(BGSQueuedTerrainUpdate_51b4f0) == 0x18, "BGSQueuedTerrainUpdate_51b4f0 size");

// Partial view of BGSQueuedObjectInitialLoad: the compared member. Not declared virtual: no table of the image that was searched holds its address.
class BGSQueuedObjectInitialLoad_51b4f0 : public BGSQueuedTerrainUpdate_51b4f0
{
public:
    bool CheckValid();
};
