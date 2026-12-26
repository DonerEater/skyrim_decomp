// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Checker_1244e70, Pair_1244e70, Owner_1244e70, g_checker_1244e70, Function1244e70, Slot00, Slot01, Slot02, Slot03, Check, first, second, items, flags, a_context, a_id, a_rhs, a_owner, a_threshold, a_candidate: GUESS(low) STANDIN
// SmallUintArray12453e0, Function12453e0: declared and labelled in FreeFunction_12453e0.h
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_12453e0.h"

// Abstract predicate singleton queried before evaluating owner flags.
struct Checker_1244e70
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual bool Check(void* a_context, std::uint32_t a_id);
};

extern Checker_1244e70* g_checker_1244e70;  // global at 0x324f0a8

// Two-component unsigned key compared lexicographically.
struct Pair_1244e70
{
    bool operator>(const Pair_1244e70& a_rhs) const
    {
        return first > a_rhs.first || (first == a_rhs.first && second > a_rhs.second);
    }

    std::uint32_t first;   // 00
    std::uint32_t second;  // 04
};

// Object combining a small uint array with mode bits controlling comparison behavior.
struct Owner_1244e70
{
    SmallUintArray12453e0 items;  // 00
    std::uint32_t         flags;  // 18
};
static_assert(offsetof(Owner_1244e70, flags) == 0x18, "Owner_1244e70::flags offset");

// Evaluates whether a_candidate exceeds a_threshold under the checker and mode bits.
bool Function1244e70(const Owner_1244e70* a_owner, void* a_context, const Pair_1244e70* a_threshold, std::uint32_t a_id, const Pair_1244e70* a_candidate);  // compared: 0x1244e70
