// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// NiControllerManager_f52850, FindSequenceUsing, sequences, sequenceCount: GUESS(low) STANDIN
// Sequence_f52850, SequenceItem_f52850, interpolator, itemCount, items, state: GUESS(low) STANDIN
// a_interpolator, a_activeOnly: GUESS(low)
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

// One animated target of a sequence; only the interpolator is read.
struct SequenceItem_f52850
{
    NiRefObject* interpolator;  // 00
    std::uint8_t unk08[0x18];
};
static_assert(sizeof(SequenceItem_f52850) == 0x20, "SequenceItem_f52850 size");

// A controller sequence; only the members read here.
class Sequence_f52850 : public NiRefObject
{
public:
    std::uint8_t unk10[0x8];
    std::uint32_t itemCount;     // 18
    std::uint32_t unk1C;
    SequenceItem_f52850* items;  // 20
    std::uint8_t unk28[0x40];
    std::uint32_t state;         // 68
};

// The manager that owns a list of controller sequences.
struct NiControllerManager_f52850
{
    Sequence_f52850* FindSequenceUsing(NiRefObject* a_interpolator, bool a_activeOnly);  // compared: 0xf52850

    std::uint8_t unk00[0x50];
    NiPointer<Sequence_f52850>* sequences;  // 50
    std::uint8_t unk58[0x2];
    std::uint16_t sequenceCount;  // 5A
};
