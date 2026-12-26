// Source exposure: mixed (CrashLogger PDB names; community declarations, sibling sources and Fallout 4 symbol file names through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator, BSTArrayFindAppend_645480, Find, Append, kNotFound, MemoryManager, NiPoint3, BSIOStreamTraits, Read: declared and labelled in the included shared headers
// GroupLockGuard, g_groupLock332e210, BSMultiBoundAABB, VertexBuffer: declared and labelled in the included gamebryo/nimain/BSMultiStreamInstanceTriShape_fe37a0.h
// instanceGroups, activeGroupCount, worldBound, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiStreamInstanceTriShape_fe2ff0, InstanceGroup_fe2ff0, InstanceStream_fe2ff0, GroupData_fe2ff0, Bound_fe2ff0: GUESS(low) STANDIN
// AddGroup, traits, center, extent, radius, bound, vertexBuffer, unk00, unk08, unk18, unk1C, unk20, unk48, unkF8, unk178, a_stream, a_center, a_extent, a_flag, a_arg4, a_arg5, a_arg7, data, index, guard: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArrayFindAppend_645480.h"
#include "bscore/MemoryManager.h"
#include "bssystem/BSIOStreamTraits.h"
#include "gamebryo/nimain/BSMultiStreamInstanceTriShape_fe37a0.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"

// The stream a group is read from.
struct InstanceStream_fe2ff0
{
    std::uint64_t    unk00;   // 00
    BSIOStreamTraits traits;  // 08
};

// What the stream holds for one group: its bounds and three counts.
struct GroupData_fe2ff0
{
    GroupData_fe2ff0() : center(0.0f, 0.0f, 0.0f), extent(0.0f, 0.0f, 0.0f) {}

    NiPoint3      center;  // 00
    NiPoint3      extent;  // 0C
    std::uint32_t unk18;   // 18
    std::uint32_t unk1C;   // 1C
    std::uint32_t unk20;   // 20
};
static_assert(sizeof(GroupData_fe2ff0) == 0x24, "GroupData_fe2ff0 size");

// One batch of instances.
struct InstanceGroup_fe2ff0
{
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    InstanceGroup_fe2ff0(const NiPoint3& a_center, const NiPoint3& a_extent, bool a_flag, std::uint32_t a_arg4, std::uint32_t a_arg5, InstanceStream_fe2ff0* a_stream, std::uint32_t a_arg7);  // callee at 0xfe4070

    BSMultiBoundAABB bound;         // 00
    VertexBuffer*    vertexBuffer;  // 40
    std::uint8_t     unk48[0x10];   // 48
};
static_assert(sizeof(InstanceGroup_fe2ff0) == 0x58, "InstanceGroup_fe2ff0 size");

// A bounding sphere.
struct Bound_fe2ff0
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};

class BSMultiStreamInstanceTriShape_fe2ff0
{
public:
    virtual ~BSMultiStreamInstanceTriShape_fe2ff0();  // 00

    std::uint32_t AddGroup(InstanceStream_fe2ff0* a_stream);  // compared: 0xfe2ff0

    std::uint8_t                                            unk08[0xDC];     // 008
    Bound_fe2ff0                                            worldBound;      // 0E4
    std::uint32_t                                           flags;           // 0F4
    std::uint8_t                                            unkF8[0x68];     // 0F8
    BSTArray<InstanceGroup_fe2ff0*, BSTArrayHeapAllocator>  instanceGroups;  // 160
    std::uint8_t                                            unk178[0x20];    // 178
    std::uint32_t                                           activeGroupCount;  // 198
};
static_assert(offsetof(BSMultiStreamInstanceTriShape_fe2ff0, instanceGroups) == 0x160, "instanceGroups offset");
static_assert(offsetof(BSMultiStreamInstanceTriShape_fe2ff0, activeGroupCount) == 0x198, "activeGroupCount offset");
