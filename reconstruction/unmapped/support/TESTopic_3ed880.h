// Source exposure: mixed (this project's unit for 0x3f0910; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// TESTopicInfo: GUESS(low) STANDIN
// TESForm, Function3f2620, a_index, FreeLineArray, a_array, MemoryManager, Instance, Deallocate, kAllInfoIndices, i, numTopicInfos, info, topicInfos, ClearData: GUESS(low)
// TESTopic: EXE_RTTI
#pragma once

#include "skyrim_shared/forms/ConcreteFormFactory_3ed690.h"

#include <cstdint>

// guess: a partial view of one line of a topic.
class TESTopicInfo : public TESForm
{
public:
    // guess: marks the line's entry at the given index; declared only.
    void Function3f2620(std::uint16_t a_index);
};

// guess: gives an array back to the engine heap.
// noexcept: the target's exception data has a terminate state covering this call
inline void FreeLineArray(TESTopicInfo** a_array) noexcept
{
    MemoryManager::Instance().Deallocate(a_array, false);
}
