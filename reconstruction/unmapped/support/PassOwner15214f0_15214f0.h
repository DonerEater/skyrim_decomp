// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018faf0.cpp:32 resembles NiNode::operator new (operatornew in the origin check) (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// PassOwner15214f0, PassOwner15214f0::Function15214f0, FixedString15214f0, UpdateData15214f0, kRenderPassesName1b3f228, SetName, UpdateUpwards, data, time, childrenVtable, a_name, a_text, a_data, a_size, a_childCount: GUESS(low) STANDIN
// NiNode, NiTransform: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of the node are written into one class
// refCount, name, controllers, extra, extraDataSize, maxSize, parent, parentIndex, collisionObject, local, world, previousWorld, worldBound, flags, userData, fadeAmount, lastUpdatedFrameCounter, unk108, children, capacity, freeIdx, size, growthSize, rotate, translate, scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of its NiNode and the bases
// MemoryManager: declared in bscore/MemoryManager.h
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class FixedString15214f0
{
public:
    FixedString15214f0(const char* a_text);  // callee at 0xeb0f90
    ~FixedString15214f0();                   // callee at 0xeb1100

    const char* data;  // 00
};

struct UpdateData15214f0
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};

// Where a node is: three rows of a rotation, a place and a scale.
struct NiTransform
{
    float rotate[3][3];  // 00
    float translate[3];  // 24
    float scale;         // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// A scene node with children.
class NiNode
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    explicit NiNode(std::uint16_t a_childCount);  // callee at 0xee1940
    virtual ~NiNode();                            // 00

    void SetName(const FixedString15214f0& a_name);  // callee at 0xeeac80
    void UpdateUpwards(UpdateData15214f0& a_data);   // callee at 0xee0930

    std::uint32_t     refCount;                 // 008
    const char*       name;                     // 010
    void*             controllers;              // 018
    void**            extra;                    // 020
    std::uint16_t     extraDataSize;            // 028
    std::uint16_t     maxSize;                  // 02A
    NiNode*      parent;                   // 030
    std::uint32_t     parentIndex;              // 038
    void*             collisionObject;          // 040
    NiTransform  local;                    // 048
    NiTransform  world;                    // 07C
    NiTransform  previousWorld;            // 0B0
    float             worldBound[4];            // 0E4
    std::uint32_t     flags;                    // 0F4
    void*             userData;                 // 0F8
    float             fadeAmount;               // 100
    std::uint32_t     lastUpdatedFrameCounter;  // 104
    std::uint64_t     unk108;                   // 108
    void*             childrenVtable;           // 110
    NiNode**     children;                 // 118
    std::uint16_t     capacity;                 // 120
    std::uint16_t     freeIdx;                  // 122
    std::uint16_t     size;                     // 124
    std::uint16_t     growthSize;               // 126
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

extern const char kRenderPassesName1b3f228[];  // data at 0x1b3f228

// The node is not kept in the object that makes it.
class PassOwner15214f0
{
public:
    NiNode* Function15214f0();  // compared: 0x15214f0
};
