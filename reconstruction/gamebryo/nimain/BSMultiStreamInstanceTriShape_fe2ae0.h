// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout; the group header and the members' names from the Fallout 4 sibling (f4_decomp); through the included headers, community declarations, 2013 map names and sibling names).
// Code origin: declarations follow the CrashLogger layout and the opened Fallout 4 sibling, and GroupPointerArray::Find follows that sibling; the rest original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_3_f4.cpp:493 BSMultiStreamInstanceTriShape::AddGroup (the group header, the constructor's parameters and the members; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_3_f4.cpp:387 BSTArray::Find (the search; CC0-1.0)
// BSMultiStreamInstanceTriShape_fe2ae0, InstanceGroup_fe2ae0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; views of BSMultiStreamInstanceTriShape and its InstanceGroup, whose merged headers leave out what is used here
// instanceGroups, meshTriCount, maxInstancesPerGroup, renderDistance, groupAlloc, instanceCount, instanceSize, activeGroupCount: CRASHLOGGER_PDB(59818@2026.10.24)
// AddGroup: CrashLogger names the function at this address AddGroupGIDBuffer; the name here is the one of the same body in the sibling
// AddGroup, GroupHeader, boundCenter, boundExtent, triangleCount, floatsPerInstance, Find, flags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GroupPointerArray, kNoIndex, worldBoundRadius, kGroupsChanged, unk000, unk0F8, unk184, unk19C: GUESS(low)
// a_size, a_center, a_extent, a_visible, a_triangleCount, a_instanceCount, a_instanceData, a_floatsPerInstance, a_group, a_index, a_header, count, found, i: GUESS(low)
// GroupLockGuard, g_groupLock332e210: from BSMultiStreamInstanceTriShape_fe37a0.h, labelled there
// bound, vertexBuffer, unk48: GUESS(low)
// Adapted bodies: GroupPointerArray::Find
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../bscore/UniqueArray789d30.h"
#include "BSMultiStreamInstanceTriShape_fe37a0.h"

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// One batch of instances with its own vertex buffer.
class InstanceGroup_fe2ae0
{
public:
    // Groups come from the general heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // callee at 0xfe3fc0
    InstanceGroup_fe2ae0(const NiPoint3& a_center, const NiPoint3& a_extent, bool a_visible, std::uint32_t a_triangleCount,
                         std::uint32_t a_instanceCount, const void* a_instanceData, std::uint32_t a_floatsPerInstance);

    BSMultiBoundAABB bound;         // 00
    VertexBuffer*    vertexBuffer;  // 40
    std::uint8_t     unk48[0x10];   // 48
};
static_assert(sizeof(InstanceGroup_fe2ae0) == 0x58, "the size allocated for a group");

// The groups of a shape. The place of a removed group is null until another group takes it.
class GroupPointerArray : public UniqueArray789d30<InstanceGroup_fe2ae0*, BSTArrayHeapAllocator>
{
public:
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    InstanceGroup_fe2ae0*& operator[](std::uint32_t a_index)
    {
        return static_cast<InstanceGroup_fe2ae0**>(QBuffer())[a_index];
    }

    // Returns the first index of a_group, or kNoIndex.
    std::uint32_t Find(const InstanceGroup_fe2ae0* a_group)
    {
        std::uint32_t       found = kNoIndex;
        const std::uint32_t count = iSize;
        for (std::uint32_t i = 0; i < count && found == kNoIndex; ++i) {
            if ((*this)[i] == a_group) {
                found = i;
            }
        }
        return found;
    }
};
static_assert(sizeof(GroupPointerArray) == 0x18, "GroupPointerArray size");

// A shape that is drawn many times over, from several groups of instances.
class BSMultiStreamInstanceTriShape_fe2ae0
{
public:
    // What a new group covers.
    struct GroupHeader
    {
        NiPoint3      boundCenter;        // 00
        NiPoint3      boundExtent;        // 0C
        std::uint32_t triangleCount;      // 18
        std::uint32_t instanceCount;      // 1C
        std::uint32_t floatsPerInstance;  // 20
    };
    static_assert(sizeof(GroupHeader) == 0x24, "GroupHeader size");

    // Adds a group and returns its index.
    std::uint32_t AddGroup(const GroupHeader& a_header, const void* a_instanceData);  // compared: 0xfe2ae0

    static constexpr std::uint32_t kGroupsChanged = 0x800;  // guess: a flag that is set with every new group

    std::uint8_t      unk000[0xF0];          // 000
    float             worldBoundRadius;      // 0F0
    std::uint32_t     flags;                 // 0F4
    std::uint8_t      unk0F8[0x68];          // 0F8
    GroupPointerArray instanceGroups;        // 160
    std::uint32_t     meshTriCount;          // 178
    std::uint32_t     maxInstancesPerGroup;  // 17C
    float             renderDistance;        // 180
    std::uint32_t     unk184;                // 184
    void*             groupAlloc;            // 188
    std::uint32_t     instanceCount;         // 190
    std::uint32_t     instanceSize;          // 194
    std::uint32_t     activeGroupCount;      // 198
    std::uint32_t     unk19C;                // 19C
};
static_assert(offsetof(BSMultiStreamInstanceTriShape_fe2ae0, worldBoundRadius) == 0xF0, "worldBoundRadius offset");
static_assert(offsetof(BSMultiStreamInstanceTriShape_fe2ae0, instanceGroups) == 0x160, "instanceGroups offset");
static_assert(sizeof(BSMultiStreamInstanceTriShape_fe2ae0) == 0x1A0, "BSMultiStreamInstanceTriShape size");
