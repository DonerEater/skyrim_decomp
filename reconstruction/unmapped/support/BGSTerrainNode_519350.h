// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; skyrim_shared/world/BGSTerrainBlock.h, labelled there; unmapped/support/FreeFunction_51a3f0.h, labelled there; skyrim_shared/world/BGSTerrainManager.h, labelled there; unmapped/support/BGSTerrainBlock_5111e0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// BGSTerrainNode_519350: STANDIN GUESS(low); partial view of BGSTerrainNode (skyrim_shared/world/BGSTerrainNode.h), which lacks the handle types
// IsLoaded, GetData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// manager, chunk, block, mapChunk, mapBlock, children, nodeState, baseCellX, baseCellY, minimumLevel, GetLevel, IsLandRequested, AreObjectsRequested, GetChild, Attach, Detach, attached, node, isLoaded: GUESS(low)
// EntryHandle51a180, Database51a180: from unmapped/support/FreeFunction_51a180.h, labelled there
// Database51a3f0: from unmapped/support/FreeFunction_51a3f0.h, labelled there
// TerrainBlockNode, BGSTerrainBlock, ClearTerrainBlockHidden, SetTerrainBlockHidden, flags, kHidden: from skyrim_shared/world/BGSTerrainBlock.h, labelled there
// BGSTerrainNode: from skyrim_shared/world/BGSTerrainManager.h, labelled there
// TerrainManager_519350, EntryData_519350, TerrainChunk_519350, DistantBlock_519350, data, unk00, unk10, unk18, unk38, unk44, index, a_handle, a_index, a_node, a_level, a_x, a_y, g_level3203584, g_level3203588, Function510a10, Function504f90, Database, T, state, child, entry: GUESS(low)
#pragma once

#include "../../skyrim_shared/world/BGSTerrainBlock.h"
#include "FreeFunction_51a3f0.h"
#include <cstddef>
#include <cstdint>

// Partial view of a database entry: the data it holds.
struct EntryData_519350
{
    std::uint8_t unk00[0x28];  // 00
    void*        data;         // 28
};

// Partial view of the chunk an entry holds.
struct TerrainChunk_519350
{
    // main's BGSTerrainBlock::Attach (in the support unit of 0x5111e0), which cannot be included beside BGSTerrainBlock.h.
    void Attach();
    void Detach();  // Not reconstructed here; guess: detaches the chunk

    std::uint8_t unk00[0x21];  // 00
    bool         attached;     // 21
};

// Partial view of the distant object block an entry holds.
struct DistantBlock_519350
{
    void Attach();  // Not reconstructed here; guess: attaches the block
    void Detach();  // Not reconstructed here; guess: detaches the block

    std::uint64_t     unk00;     // 00
    TerrainBlockNode* node;      // 08
    std::uint8_t      unk10;     // 10
    bool              attached;  // 11
};

// Partial view of the terrain manager: the level below which nodes have no children.
struct TerrainManager_519350
{
    std::uint8_t  unk00[0x20];   // 00
    std::uint32_t minimumLevel;  // 20
};

// Tells whether there is an entry and its state is one of the two loaded states.
template <class Database>
inline bool IsLoaded(const EntryHandle51a180<Database>& a_handle)
{
    bool isLoaded = false;
    if (a_handle.entry) {
        const std::uint32_t state = a_handle.entry->state & 0x70000000;
        isLoaded = state == 0x30000000 || state == 0x40000000;
    }
    return isLoaded;
}

// Returns the data of the handle's entry as the named type.
template <class T, class Database>
inline T* GetData(const EntryHandle51a180<Database>& a_handle)
{
    EntryData_519350* entry = reinterpret_cast<EntryData_519350*>(a_handle.entry);
    return static_cast<T*>(entry->data);
}

// Partial view of BGSTerrainNode: the members the code uses.
struct BGSTerrainNode_519350
{
    // Returns the level number held in the state word.
    std::uint32_t GetLevel() const
    {
        return (nodeState >> 21) & 0x3fc;
    }
    // Tests state bit 4.
    bool IsLandRequested() const
    {
        return (nodeState >> 4) & 1;
    }
    // Tests state bit 8.
    bool AreObjectsRequested() const
    {
        return (nodeState >> 8) & 1;
    }
    // Returns one child, or null without children.
    BGSTerrainNode_519350* GetChild(std::uint32_t a_index)
    {
        return children ? &children[a_index] : nullptr;
    }

    TerrainManager_519350*            manager;    // 00
    EntryHandle51a180<Database51a3f0> chunk;      // 08
    EntryHandle51a180<Database51a180> block;      // 10
    std::uint64_t                     unk18;      // 18
    EntryHandle51a180<Database51a3f0> mapChunk;   // 20
    EntryHandle51a180<Database51a180> mapBlock;   // 28
    BGSTerrainNode_519350*            children;   // 30
    std::uint64_t                     unk38;      // 38
    std::uint32_t                     nodeState;  // 40
    std::uint32_t                     unk44;      // 44
    std::int16_t                      baseCellX;  // 48
    std::int16_t                      baseCellY;  // 4A
};
static_assert(sizeof(BGSTerrainNode_519350) == 0x50, "BGSTerrainNode_519350 size");

// The two level numbers the map mode uses, one for land and one for objects; not yet defined in this repository.
extern std::uint32_t g_level3203584;
extern std::uint32_t g_level3203588;

// Not reconstructed here; guess: requests the land entry of a node and returns 1 when it was requested.
int Function510a10(EntryHandle51a180<Database51a3f0>& a_handle, BGSTerrainNode_519350* a_node, std::uint32_t a_level,
                   std::int16_t a_x, std::int16_t a_y);
// Not reconstructed here; guess: requests the object entry of a node and returns 1 when it was requested.
int Function504f90(EntryHandle51a180<Database51a180>& a_handle, BGSTerrainNode_519350* a_node, std::uint32_t a_level,
                   std::int16_t a_x, std::int16_t a_y);
