// Source exposure: mixed (the image's run-time type information; one name of the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; declarations of unmapped/support/List6b7650.h, bscore/BSTArray_3aa130.h, gamebryo/nimain/NiPointer.h, labelled there; two partial views follow skyrim/magic/DisguiseEffect_5c5d70.h and skyrim_shared/actors/ActorKnowledge_7c3a80.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Append and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// DetectionCollector: EXE_RTTI STANDIN; partial view beside the one of skyrim/magic/DisguiseEffect_5c5d70.h, whose array holds plain pointers; the listener base between it and NiRefObject is left out
// DetectionUpdated: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name only, which the accepted view of the class has too
// DetectionCollector::~DetectionCollector: EXE_RTTI
// Check7c4e70: GUESS(low) STANDIN; partial view of ActorKnowledge (skyrim_shared/actors/ActorKnowledge_7c3a80.h), which that declaration takes
// Values7c4e70, Flags7c4e70: GUESS(low) STANDIN; what the collector is given and its own word of flags, of which only what the code uses is named; the other members keep the places
// Unk_03, Unk_04, Finish, IsSet, HasAll, Set, checks, expectedCount, flags, values, count, bits, unk00, unk10, a_check, a_bit, a_mask, kAllAskedBit, kFinishedBit, kFinished, kFound, kUnkBit3: GUESS(low)
// List6b7650, Append: GUESS(low); from unmapped/support/List6b7650.h, labelled there
// BSTArrayHeapAllocator, iSize: EXE_RTTI; from bscore/BSTArray_3aa130.h, labelled there
// NiRefObject, NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "List6b7650.h"

// Values of a check, of which one count is read.
struct Values7c4e70
{
    std::uint32_t unk00[4];  // 00
    std::int32_t  count;     // 10
};
static_assert(offsetof(Values7c4e70, count) == 0x10, "Values7c4e70::count offset");

// A check that the collector is given.
class Check7c4e70 : public NiRefObject
{
public:
    std::uint32_t unk10[4];  // 10
    Values7c4e70* values;    // 20
};
static_assert(offsetof(Check7c4e70, values) == 0x20, "Check7c4e70::values offset");

// A word of flags.
class Flags7c4e70
{
public:
    // True when the bit numbered a_bit is set.
    bool IsSet(std::uint32_t a_bit) const { return (bits >> a_bit) & 1; }

    // True when all bits of a_mask are set.
    bool HasAll(std::uint32_t a_mask) const { return (bits & a_mask) == a_mask; }

    // Sets the bits of a_mask.
    void Set(std::uint32_t a_mask) { bits |= a_mask; }

    std::uint32_t bits;  // 00
};

// Collects checks until it is finished.
class DetectionCollector : public NiRefObject
{
public:
    ~DetectionCollector() override;  // 00; not reconstructed here

    // Unless the collector is finished, keeps a_check, remembers that something was found when the count of its values
    // is above zero, and, once the bit kAllAskedBit is set, finishes when the expected number of checks is there or when both
    // kFound and kUnkBit3 are set. Returns 0 in every case.
    virtual std::int32_t DetectionUpdated(Check7c4e70* a_check);  // 02; compared: 0x7c4e70

    virtual void Unk_03();      // 03; not reconstructed here
    virtual void Unk_04();      // 04; not reconstructed here
    virtual void Finish() = 0;  // 05; guess: makes use of the collected checks

    // The numbers of two bits of flags.
    static constexpr std::uint32_t kAllAskedBit = 0;
    static constexpr std::uint32_t kFinishedBit = 1;

    // Masks of flags.
    static constexpr std::uint32_t kFinished = 0x2;
    static constexpr std::uint32_t kFound = 0x4;
    static constexpr std::uint32_t kUnkBit3 = 0x8;

    List6b7650<NiPointer<Check7c4e70>, BSTArrayHeapAllocator> checks;         // 10
    std::uint32_t                                             expectedCount;  // 28
    Flags7c4e70                                               flags;          // 2C
};
static_assert(offsetof(DetectionCollector, checks) == 0x10, "DetectionCollector::checks offset");
static_assert(offsetof(DetectionCollector, expectedCount) == 0x28, "DetectionCollector::expectedCount offset");
static_assert(offsetof(DetectionCollector, flags) == 0x2C, "DetectionCollector::flags offset");
