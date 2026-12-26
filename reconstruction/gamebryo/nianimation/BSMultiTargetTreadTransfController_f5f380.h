// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BSMultiTargetTreadTransfController_f5f380::SetUpStorage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body only, the sibling names it otherwise
// BSBlendTreadTransfInterpolator_f5f380, LinkAVObj_f5f380, interpIndex, target, transforms, blendInterps, interpCount, links, linkCount, count, i, bytes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// BSMultiTargetTreadTransfController_f5f380, SetUpStorage, refCount, IncRefCount, unk08, unk10, NiMallocEac790, a_size, NiAVObject, NiQuatTransform: GUESS(low); names chosen for what the code does
// MemoryManager: from bscore/MemoryManager.h, labelled there
// newCount, newLinkCount: GUESS(low); the wanted counts
// _InterlockedIncrement, memset: declared in the included headers intrin.h and cstring
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "bscore/MemoryManager.h"

// Takes the memory of every array from the engine heap.
inline void* operator new[](std::size_t bytes) { return MemoryManager::Instance().Allocate(bytes, 0, false); }

void* NiMallocEac790(std::size_t a_size);  // external: 0xeac790

class NiAVObject;
class NiQuatTransform;

// The blend of the movements of one target.
class BSBlendTreadTransfInterpolator_f5f380
{
public:
    BSBlendTreadTransfInterpolator_f5f380();           // external: 0xf6d010
    virtual ~BSBlendTreadTransfInterpolator_f5f380();  // external: 0xf6d040

    // Adds an owner.
    // intrinsic: the count is changed with a locked instruction
    void IncRefCount() { _InterlockedIncrement(&refCount); }

    long refCount;           // 08
    std::uint64_t unk10[8];  // 10
};
static_assert(sizeof(BSBlendTreadTransfInterpolator_f5f380) == 0x50, "BSBlendTreadTransfInterpolator size");

// An object of the scene and its movements.
struct LinkAVObj_f5f380
{
    // Starts without a target.
    LinkAVObj_f5f380() : interpIndex(0), target(nullptr), transforms(nullptr) {}

    // Takes the memory from the engine heap.
    static void* operator new(std::size_t bytes) { return MemoryManager::Instance().Allocate(bytes, 0, false); }

    std::uint16_t interpIndex;    // 00
    NiAVObject* target;           // 08
    NiQuatTransform* transforms;  // 10
};

// Moves the parts of a tread, each with a blend of its own.
class BSMultiTargetTreadTransfController_f5f380
{
public:
    virtual ~BSMultiTargetTreadTransfController_f5f380();

    void SetUpStorage(std::uint16_t newCount, std::uint16_t newLinkCount);  // compared: 0xf5f380

    std::uint64_t unk08[8];                               // 08
    BSBlendTreadTransfInterpolator_f5f380* blendInterps;  // 48
    std::uint16_t interpCount;                            // 50
    LinkAVObj_f5f380** links;                             // 58
    std::uint16_t linkCount;                              // 60
};
static_assert(offsetof(BSMultiTargetTreadTransfController_f5f380, linkCount) == 0x60, "BSMultiTargetTreadTransfController::linkCount offset");
