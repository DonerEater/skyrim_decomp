// Source exposure: mixed (community declarations; the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xceb0c0 BSSmallBlockAllocator::~BSSmallBlockAllocator
// CI hash: 0xceb0c0 ??_GBSSmallBlockAllocator@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSSmallBlockAllocator_ceb0c0.h"

// The reserved address space is given back to the system.
BSSmallBlockAllocator::~BSSmallBlockAllocator()
{
    if (allocBase) {
        VirtualFree(allocBase, 0, 0x8000);  // MEM_RELEASE
    }
}
