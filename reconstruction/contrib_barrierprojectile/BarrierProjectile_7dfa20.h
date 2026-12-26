// Source exposure: mixed (sibling sources; community declarations; the image's run-time type information; sibling symbol map; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body; offsets, slots and widths come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_3_f4.cpp:269
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00600000_o2.cpp:40497 resembles BSMIN (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:48 resembles BSMIN (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: RemoveFast and BSMIN follow the merged leaves/BSTEventSource.h
// BarrierProjectile: EXE_RTTI
// BarrierProjectile::OnLeaveBarrier, aiArrayIndex, spref, pTarget, pEffect, pActive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// width, collisionData, CollisionData, CollisionData::ref, CollisionData::count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMIN, RemoveFast, MoveItems, imoveCount: SYMBOLS(fo4-pdb)
// arLeft, arRight, aiIndex, aiCount, a_array, apBuffer, aiTo, aiFrom, aiElementSize: GUESS(low)
// Projectile: from skyrim_shared/refs/Projectile_864600.h; ActiveEffect: from skyrim_shared/magic/ActiveEffect_5e4540.h; MagicItem, Effect, EffectSetting: from skyrim_shared/magic/MagicItem_6d63e0.h; ArrayItem: from bscore/BSTArrayIterator_1daec0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArrayIterator_1daec0.h"
#include "skyrim_shared/magic/ActiveEffect_5e4540.h"
#include "skyrim_shared/magic/MagicItem_6d63e0.h"
#include "skyrim_shared/refs/Projectile_864600.h"

// The smaller of two numbers.
inline std::uint32_t BSMIN(std::uint32_t arLeft, std::uint32_t arRight)
{
    return arLeft < arRight ? arLeft : arRight;
}

// Moves elements inside the storage of an array.
void MoveItems(BSTArrayBase* a_array, void* apBuffer, std::uint32_t aiTo, std::uint32_t aiFrom, std::uint32_t aiCount, std::uint32_t aiElementSize);  // callee at 0xce0980

// Removes elements by moving elements from the end into the gap.
template <class T>
inline void RemoveFast(BSTArray<T>& a_array, std::uint32_t aiIndex, std::uint32_t aiCount = 1)
{
    const std::uint32_t imoveCount = BSMIN(ArraySize(a_array) - aiIndex - aiCount, aiCount);
    MoveItems(&a_array, ArrayData(a_array), aiIndex, ArraySize(a_array) - imoveCount, imoveCount, sizeof(T));
    a_array.size -= aiCount;
}

// A wall of magic that stays for a while.
class BarrierProjectile : public Projectile
{
public:
    // One object inside the barrier.
    struct CollisionData
    {
        ObjectRefHandle ref;    // 00
        std::uint32_t   count;  // 04
    };
    static_assert(sizeof(CollisionData) == 0x8, "CollisionData size");

    // Marks the effects the leaving object got from the barrier's spell, then forgets the object.
    void OnLeaveBarrier(std::uint32_t aiArrayIndex);  // compared: 0x7dfa20

    float                   width;          // 1E0
    BSTArray<CollisionData> collisionData;  // 1E8
};
static_assert(offsetof(BarrierProjectile, collisionData) == 0x1E8, "BarrierProjectile::collisionData offset");
