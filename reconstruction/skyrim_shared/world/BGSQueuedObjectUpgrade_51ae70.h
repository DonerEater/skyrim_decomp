// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: BGSQueuedObjectUpgrade::BGSQueuedObjectUpgrade is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_8_o2.cpp:701
// Adapted bodies: BGSQueuedObjectUpgrade::BGSQueuedObjectUpgrade from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_8_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BGSQueuedObjectUpgrade, BGSQueuedTerrainUpdate: EXE_RTTI
// BGSTerrainNode, BGSTerrainNode::children, BGSTerrainNode::parent, BGSTerrainNode::nodeState, BGSTerrainNode::nodeNumber, BGSTerrainNode::baseCellX, BGSTerrainNode::baseCellY: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0) STANDIN
// ObjectBlockHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a typedef there
// BGSQueuedTerrainUpdate::node, BGSQueuedTerrainUpdate::type, BGSQueuedTerrainUpdate::invalid, BGSQueuedObjectUpgrade::newBlocks: GUESS(low); the Fallout 4 counterparts are pNode, uiType, bInvalid and NewBlocks
// RequestObjectBlock_504da0, BGSQueuedObjectUpgrade::requestFailed, ObjectBlockHandle::entry, BGSTerrainNode::kContentMask, BGSTerrainNode::kObjectRequestedShift, BGSTerrainNode::kLevelShift, BGSTerrainNode::kLevelMask, BGSTerrainNode::IsObjectRequested, BGSTerrainNode::GetLevel, kObjectUpgrade, kRequested, Slot01 to Slot05, unk00, unk4C: GUESS(low); local names after what the code does
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_5_f4.cpp:174 resembles BGSTerrainNode::GetLevel (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSTerrainNode
{
public:
    // The parts of nodeState.
    static constexpr std::uint32_t kContentMask = 0xE0;
    static constexpr std::uint32_t kObjectRequestedShift = 8;
    static constexpr std::uint32_t kLevelShift = 23;
    static constexpr std::uint32_t kLevelMask = 0xFF;

    bool          IsObjectRequested() const { return (nodeState >> kObjectRequestedShift) & 1; }
    std::uint32_t GetLevel() const { return ((nodeState >> kLevelShift) & kLevelMask) << 2; }

    std::uint8_t    unk00[0x30];         // 00
    BGSTerrainNode* children;            // 30
    BGSTerrainNode* parent;              // 38
    std::uint32_t   nodeState;  // 40
    std::uint32_t   nodeNumber;          // 44
    std::int16_t    baseCellX;           // 48
    std::int16_t    baseCellY;           // 4A
    float           unk4C;               // 4C
};
static_assert(offsetof(BGSTerrainNode, children) == 0x30, "BGSTerrainNode::children offset");
static_assert(offsetof(BGSTerrainNode, baseCellX) == 0x48, "BGSTerrainNode::baseCellX offset");
static_assert(sizeof(BGSTerrainNode) == 0x50, "BGSTerrainNode size");

// Holds the request for the objects of one terrain node.
class ObjectBlockHandle
{
public:
    ObjectBlockHandle();   // callee at 0x51c170, declared only
    ~ObjectBlockHandle();  // callee at 0x506dd0, declared only

    void* entry;  // 00
};

std::uint32_t RequestObjectBlock_504da0(ObjectBlockHandle& a_handle, BGSTerrainNode* a_node, std::uint32_t a_level, std::int16_t a_cellX, std::int16_t a_cellY);  // callee at 0x504da0, declared only

// A change of the terrain that waits for its files.
class BGSQueuedTerrainUpdate
{
public:
    BGSQueuedTerrainUpdate() : invalid(false) {}

    virtual ~BGSQueuedTerrainUpdate();  // 00; callee at 0x51c190, declared only
    virtual void Slot01() = 0;          // 01
    virtual void Slot02() = 0;          // 02
    virtual void Slot03() = 0;          // 03
    virtual void Slot04() = 0;          // 04
    virtual void Slot05() = 0;          // 05

    BGSTerrainNode* node;     // 08
    std::uint32_t   type;     // 10
    bool            invalid;  // 14
};
static_assert(offsetof(BGSQueuedTerrainUpdate, invalid) == 0x14, "BGSQueuedTerrainUpdate::invalid offset");

// Puts the objects of the four children of a node in place of the objects of the node.
class BGSQueuedObjectUpgrade : public BGSQueuedTerrainUpdate
{
public:
    explicit BGSQueuedObjectUpgrade(BGSTerrainNode* a_node);  // compared: 0x51ae70

    ~BGSQueuedObjectUpgrade() override;  // 00
    void Slot01() override;              // 01
    void Slot02() override;              // 02
    void Slot03() override;              // 03
    void Slot04() override;              // 04
    void Slot05() override;              // 05

    ObjectBlockHandle newBlocks[4];     // 18
    bool              requestFailed[4];  // 38
};
static_assert(offsetof(BGSQueuedObjectUpgrade, newBlocks) == 0x18, "BGSQueuedObjectUpgrade::newBlocks offset");
static_assert(offsetof(BGSQueuedObjectUpgrade, requestFailed) == 0x38, "BGSQueuedObjectUpgrade::requestFailed offset");
