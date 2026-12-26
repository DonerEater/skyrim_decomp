// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing; community declarations; the sibling parts of the included NiPointer.h).
// Code origin: original reconstruction from the pinned image listing; the walk follows Member110::ForEach5061d0 of reconstruction/unmapped/support/Member110_5061d0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TerrainTable, ForEach511fd0, FlagVisitor511fd0, SetChunkFlag511fd0, TerrainEntry511fd0, TerrainMesh511fd0, table, tableSize, ctrl, value, unk00, unk0C, unk10, chunk, kReaderMask, kStateMask, kLoaded, kFailed, kShaderFlag55, HasFinishedEntry, g_tombstone20b3360, a_visitor, a_index, TerrainHandle511fd0, Chunk, Hold, a_entry, a_other, a_handle: GUESS(low)
// BGSTerrainChunk, mesh, shaderProperty: GUESS(low) STANDIN; the merged BGSTerrainChunk_5113c0.h leaves out the member at 0x08
// BSShaderProperty, SetFlags, a_flag, a_set: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueuedTaskEntry51c340, QueuedTaskHandle51c340: from BGSQueuedTerrainDowngrade_51c340.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../gamebryo/nimain/NiPointer.h"
#include "../../skyrim_shared/world/BGSQueuedTerrainDowngrade_51c340.h"

// The flag of a shader property that the walk changes; what it means is not known.
constexpr std::uint32_t kShaderFlag55 = 0x37;

class BSShaderProperty
{
public:
    void SetFlags(std::uint32_t a_flag, bool a_set);  // callee at 0x14e7ef0
};

// A shape of the terrain; only its shader property is declared.
class TerrainMesh511fd0 : public NiRefObject
{
public:
    std::uint64_t     unk10[35];       // 010
    BSShaderProperty* shaderProperty;  // 128
};
static_assert(offsetof(TerrainMesh511fd0, shaderProperty) == 0x128, "TerrainMesh511fd0::shaderProperty offset");

class BGSTerrainChunk
{
public:
    void*                        unk00;  // 00
    NiPointer<TerrainMesh511fd0> mesh;   // 08
};

// A database entry whose resource is a terrain chunk.
class TerrainEntry511fd0 : public QueuedTaskEntry51c340
{
public:
    std::uint64_t    unk10[3];  // 10
    BGSTerrainChunk* chunk;     // 28
};
static_assert(offsetof(TerrainEntry511fd0, chunk) == 0x28, "TerrainEntry511fd0::chunk offset");

// Marks a slot of the table whose entry was removed; g_removedEntry20b3360 in the merged BGSTerrainManager_511680.h.
extern std::uint32_t g_tombstone20b3360;


// Holds one reference to an entry, as the merged handle does, and can hand it over.
class TerrainHandle511fd0 : public QueuedTaskHandle51c340
{
public:
    explicit TerrainHandle511fd0(TerrainEntry511fd0* a_entry) { entry = a_entry; }
    TerrainHandle511fd0(TerrainHandle511fd0&& a_other)
    {
        entry = a_other.entry;
        a_other.entry = nullptr;
    }

    BGSTerrainChunk* Chunk() const { return static_cast<const TerrainEntry511fd0*>(entry)->chunk; }
};

// Sets or clears the flag in the shader property of the mesh of the held entry's chunk.
inline void SetChunkFlag511fd0(const TerrainHandle511fd0& a_handle, const bool& a_set)
{
    BGSTerrainChunk* chunk = a_handle.Chunk();
    if (chunk) {
        BSShaderProperty* property = chunk->mesh->shaderProperty;
        if (property) {
            property->SetFlags(kShaderFlag55, a_set);
        }
    }
}

// What the walk gets: a reference to the new value of the flag.
struct FlagVisitor511fd0
{
    void operator()(const TerrainHandle511fd0& a_handle) const { SetChunkFlag511fd0(a_handle, value); }

    const bool& value;  // 00
};

// The hash table of the terrain's entries, behind a reader count. The merged skyrim_shared/world/BGSTerrainManager_511680.h has the same table
// at 0x110 of its database, as entries, size and lock; its walk holds the entry in a local handle, and this one hands the handle to the visitor. FreeFunction_511630.h names it Sub_511630 and the function Push.
class TerrainTable
{
public:
    static constexpr long          kReaderMask = 0x7FFFFFFF;
    static constexpr std::uint32_t kStateMask = 0x70000000;
    static constexpr std::uint32_t kLoaded = 0x30000000;
    static constexpr std::uint32_t kFailed = 0x40000000;

    void ForEach511fd0(FlagVisitor511fd0& a_visitor);  // compared: 0x511fd0

    // Tells whether a slot holds an entry that is loaded or failed; an empty slot and one whose entry was removed do not.
    bool HasFinishedEntry(std::uint32_t a_index) const
    {
        const TerrainEntry511fd0* entry = table[a_index];
        if (!entry || entry == reinterpret_cast<const TerrainEntry511fd0*>(&g_tombstone20b3360)) {
            return false;
        }
        const std::uint32_t state = entry->state & kStateMask;
        return state == kLoaded || state == kFailed;
    }

    // Gives a new reference to the entry of a slot.
    TerrainHandle511fd0 Hold(std::uint32_t a_index) const
    {
        TerrainEntry511fd0* entry = table[a_index];
        // the holder count is shared between threads
        _InterlockedIncrement(&entry->state);
        return TerrainHandle511fd0(entry);
    }

    TerrainEntry511fd0** table;      // 00
    std::uint32_t        tableSize;  // 08
    std::uint32_t        unk0C[4];   // 0C
    long                 ctrl;       // 1C
};
static_assert(offsetof(TerrainTable, ctrl) == 0x1C, "TerrainTable::ctrl offset");
