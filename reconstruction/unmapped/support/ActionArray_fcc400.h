// Source exposure: mixed (a sibling decompilation; this project's unit for 0xfcc2f0; the pinned image listing).
// Code origin: adapted from the cited sibling body by way of that unit; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_9_o2.cpp:404 (BSCurrent::ActionArray::ActionArray, CC0-1.0)
// Adapted bodies: the constructor, from the cited sibling body (CC0-1.0)
// ActionArray_fcc400: GUESS(low) STANDIN
// StoreW, a_out, __m128, a_vector, _mm_store_ss, _mm_shuffle_ps, _MM_SHUFFLE, Objfcc5a0, a_source, a_usedVectors, NextAction, a_entry, kind, next, gObjfcc5a0EntrySizes, unk00, unk0C, unk08, kFunctionfcb910KindEnd, unk10, capacityBytes, usedBytes, MemoryManager, Instance, Allocate, alignof, Function10c240, entry: GUESS(low)
#pragma once

#include "unmapped/support/Objfcc5a0_fcc8a0.h"
#include "bscore/MemoryManager.h"
#include "unmapped/support/FreeFunction_10c240.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// guess: stores the w lane of a vector.
inline void StoreW(float* a_out, __m128 a_vector)
{
    _mm_store_ss(a_out, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(3, 3, 3, 3)));  // vector unit: stores one lane
}

// guess: the packed list of water current actions. Objfcc5a0 has its members, but no constructor.
class ActionArray_fcc400 : public Objfcc5a0
{
public:
    // guess: copies the packed actions into a buffer of its own and counts them.
    ActionArray_fcc400(const __m128* a_source, std::uint32_t a_usedVectors);

private:
    // guess: returns the action after a_entry, or null when a_entry is the last one.
    __m128* NextAction(__m128* a_entry) const
    {
        int kind;
        StoreW(reinterpret_cast<float*>(&kind), a_entry[2]);
        __m128* next = a_entry + gObjfcc5a0EntrySizes[kind];
        return next < unk00 + unk0C ? next : nullptr;
    }
};
