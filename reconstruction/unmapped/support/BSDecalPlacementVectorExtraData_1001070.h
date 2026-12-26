// Source exposure: mixed (FNV sibling names; community headers; the executable's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiExtraData comes from the included header, labelled there.
// BSDecalPlacementVectorExtraData: EXE_RTTI SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSDecalPlacementVectorExtraData::BSDecalPlacementVectorExtraData: CRASHLOGGER_PDB(59818@2026.10.24); the PDB calls it ctor
// NiIntegerExtraData, value, a_value: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiIntegerExtraData::NiIntegerExtraData: GUESS(low)
// DecalVectorBlock, kMaxBlocks, DecalListNode, DecalNodeList, numBlocks, blocks, list, head, tail, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiExtraData_ef9a70.h"

// Base of the decal placement vector data; the value is set while the base is constructed.
class NiIntegerExtraData : public NiExtraData
{
public:
    NiIntegerExtraData(std::int32_t a_value) : value(a_value) {}

    std::int32_t value;  // 18
};
static_assert(sizeof(NiIntegerExtraData) == 0x20, "NiIntegerExtraData size");

struct DecalListNode;

// The linked list of decal nodes the object owns.
struct DecalNodeList
{
    DecalListNode* head;   // 00
    DecalListNode* tail;   // 08
    std::uint32_t count;   // 10
};
static_assert(sizeof(DecalNodeList) == 0x18, "DecalNodeList size");

struct DecalVectorBlock;

// Placement vector extra data: a block count, the blocks and the node list.
class BSDecalPlacementVectorExtraData : public NiIntegerExtraData
{
public:
    static constexpr std::size_t kMaxBlocks = 8;

    BSDecalPlacementVectorExtraData(std::int32_t a_value);  // compared: 0x1001070

    std::uint16_t numBlocks;         // 20
    DecalVectorBlock* blocks[kMaxBlocks];  // 28
    DecalNodeList list;              // 68
};
static_assert(offsetof(BSDecalPlacementVectorExtraData, numBlocks) == 0x20, "BSDecalPlacementVectorExtraData::numBlocks offset");
static_assert(offsetof(BSDecalPlacementVectorExtraData, blocks) == 0x28, "BSDecalPlacementVectorExtraData::blocks offset");
static_assert(offsetof(BSDecalPlacementVectorExtraData, list) == 0x68, "BSDecalPlacementVectorExtraData::list offset");
static_assert(sizeof(BSDecalPlacementVectorExtraData) == 0x80, "BSDecalPlacementVectorExtraData size");
