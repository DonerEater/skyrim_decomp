// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community headers and the sibling parts of the included NiPointer.h).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSDistantObjectBlock, BGSDistantObjectBlock::GetMesh: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, NiRefObject: from the included NiPointer.h, labelled there
// DistantObjectNode, DistantObjectNode::unk10, DistantObjectNode::children, DistantObjectNode::unk120, DistantObjectNode::childCount, DistantObjectChild, BGSDistantObjectBlock::unk00, BGSDistantObjectBlock::rootNode, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"

class DistantObjectNode;

class DistantObjectChild
{
public:
    virtual ~DistantObjectChild();
    virtual void Slot1();
    virtual void Slot2();
    virtual DistantObjectNode* AsNode();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void* AsGeometry();
};

class DistantObjectNode : public NiRefObject
{
public:
    std::uint8_t unk10[0x108];
    DistantObjectChild** children;
    std::uint32_t unk120;
    std::uint16_t childCount;
};

class BGSDistantObjectBlock
{
public:
    void* GetMesh(const std::uint32_t& a_index) const;

    std::uint64_t unk00;                  // 00
    NiPointer<DistantObjectNode> rootNode;  // 08
};
static_assert(offsetof(DistantObjectNode, children) == 0x118, "children offset");
