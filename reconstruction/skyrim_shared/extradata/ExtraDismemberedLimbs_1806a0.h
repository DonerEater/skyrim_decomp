// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below, some of them from the sibling body that the .cpp cites.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSExtraData, DismemberedLimb, limb, ExtraDismemberedLimbs, limbs, dismemberedLimbs, PlayerCharacter, next, objects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// exploded, hidden, Dismember: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DismemberedObjectArray, Free, Function_18d680, a_lhs, a_reference, a_limb, a_exploded, unk12, g_player3230778, a_rhs, a_size, removed, HideIfAlreadyShown, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/actors/Actor_6b3bf0.h"

// The worn objects that a lost limb took along. BSTArray_ce0a20.h has no default constructor for its array and no
// function that frees the block, so the two bases are used directly.
class DismemberedObjectArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    void Clear()
    {
        if (pBuffer) {
            Free();
            iSize = 0;
        }
    }

private:
    void Free();  // callee at 0xce0ed0
};
static_assert(sizeof(DismemberedObjectArray) == 0x18, "DismemberedObjectArray size");

// Whether the two arrays hold the same objects in the same order.
bool Function_18d680(const DismemberedObjectArray& a_lhs, const DismemberedObjectArray& a_rhs);  // callee at 0x18d680

class BSExtraData
{
public:
    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};

// One lost limb and what it wore.
struct DismemberedLimb
{
    DismemberedLimb() : limb(0), exploded(false), hidden(false), removed(false) {}

    // Comes from the game heap.
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    DismemberedObjectArray objects;   // 00
    std::uint8_t           limb;      // 18
    bool                   exploded;  // 19
    bool                   hidden;    // 1A
    bool                   removed;   // 1B
};
static_assert(sizeof(DismemberedLimb) == 0x20, "DismemberedLimb size");

class ExtraDismemberedLimbs : public BSExtraData
{
public:
    // Records that a_reference lost a limb and what it wore there.
    void Dismember(TESObjectREFR* a_reference, std::int32_t a_limb, bool a_exploded);  // compared: 0x1806a0

    // Hides a limb that took the same objects as the last limb before it that still shows.
    void HideIfAlreadyShown(DismemberedLimb* a_limb, std::uint32_t a_index);

    std::uint16_t                                     limbs;             // 10
    std::uint8_t                                      unk12[0xE];        // 12
    BSTArray<DismemberedLimb*, BSTArrayHeapAllocator> dismemberedLimbs;  // 20
};
static_assert(offsetof(ExtraDismemberedLimbs, dismemberedLimbs) == 0x20, "ExtraDismemberedLimbs::dismemberedLimbs offset");

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;
