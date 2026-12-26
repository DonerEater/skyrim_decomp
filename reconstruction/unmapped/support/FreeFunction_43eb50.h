// Source exposure: mixed (community headers through bscore/BSSpinLockGuard_199fa0.h and bscore/BSTArray_3aa130.h; FO4 PDB names through bscore/AutoMemContext.h; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb); through bscore/AutoMemContext.h
// BSSpinLock, BSSpinLockGuard, BSTArray, BSTArrayHeapAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through included headers
// Function43eb50: GUESS(low)
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTArray_3aa130.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct FadeParams_43eb50
{
    // Returns the first fade parameter.
    inline float GetValB0() const { return valB0; }
    // Returns the second fade parameter.
    inline float GetValB4() const { return valB4; }

    std::uint32_t unk00[44];  // 00
    float         valB0;      // B0
    float         valB4;      // B4
};
static_assert(offsetof(FadeParams_43eb50, valB0) == 0xB0, "FadeParams_43eb50::valB0 offset");

struct FadeHolder_43eb50
{
    std::uint64_t      unk00[8];  // 00
    FadeParams_43eb50* params40;  // 40
};
static_assert(offsetof(FadeHolder_43eb50, params40) == 0x40, "FadeHolder_43eb50::params40 offset");

struct FadeNode_43eb50
{
    void SetMode14e6a10(std::uint32_t a_mode);  // callee: 0x14e6a10

    // Stores the first fade distance parameter on the node.
    inline void SetVal15C(float a_value) { val15C = a_value; }
    // Stores the second fade distance parameter on the node.
    inline void SetVal160(float a_value) { val160 = a_value; }

    std::uint64_t      unk00;       // 000
    long               refCount08;  // 008
    std::uint32_t      unk0C;       // 00C
    std::uint64_t      unk10[29];   // 010
    FadeHolder_43eb50* holderF8;    // 0F8
    std::uint64_t      unk100[11];  // 100
    std::uint32_t      unk158;      // 158
    float              val15C;      // 15C
    float              val160;      // 160
};
static_assert(offsetof(FadeNode_43eb50, refCount08) == 0x008, "FadeNode_43eb50::refCount08 offset");
static_assert(offsetof(FadeNode_43eb50, holderF8) == 0x0F8, "FadeNode_43eb50::holderF8 offset");
static_assert(offsetof(FadeNode_43eb50, val15C) == 0x15C, "FadeNode_43eb50::val15C offset");

struct NodePtr_43eb50
{
    // Stores a_node and increments its intrusive reference count.
    explicit inline NodePtr_43eb50(FadeNode_43eb50* a_node) : ptr00(a_node)
    {
        if (ptr00) {
            // Atomically increments the intrusive reference count of the fade node.
            _InterlockedIncrement(&ptr00->refCount08);
        }
    }

    FadeNode_43eb50* ptr00;  // 00
};
static_assert(sizeof(NodePtr_43eb50) == 0x08, "NodePtr_43eb50 size");

struct FadeManager_43eb50
{
    std::uint8_t                                       unk00;      // 00
    bool                                               enabled01;  // 01
    std::uint16_t                                      unk02;      // 02
    std::uint32_t                                      unk04;      // 04
    std::uint64_t                                      unk08[2];   // 08
    BSSpinLock                                         lock18;     // 18
    std::uint64_t                                      unk20[6];   // 20
    BSTArray<NodePtr_43eb50, BSTArrayHeapAllocator>    nodes50;    // 50
};
static_assert(offsetof(FadeManager_43eb50, lock18) == 0x18, "FadeManager_43eb50::lock18 offset");
static_assert(offsetof(FadeManager_43eb50, nodes50) == 0x50, "FadeManager_43eb50::nodes50 offset");

void Function43eb50(FadeManager_43eb50* a_self, FadeNode_43eb50* a_node);  // compared: 0x43eb50
