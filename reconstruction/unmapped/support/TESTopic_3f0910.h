// Source exposure: mixed (community declarations and CrashLogger PDB names through the included header; the executable's run-time type information; the pinned image listing; skyrim_shared/forms/ConcreteFormFactory_3ed690.h labelled there; declarations of skyrim_shared/forms/TESForm_2636c0.h, bscore/MemoryManager.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; class declarations from ConcreteFormFactory_3ed690.h, labelled there.
// SPDX-License-Identifier: CC0-1.0
// TESTopic: EXE_RTTI
// TESTopicInfo, TESTopicInfo::Function3f2620, kAllInfoIndices, a_index, info, i, FreeLineArray, a_array: GUESS(low) STANDIN
// numTopicInfos, topicInfos: from skyrim_shared/forms/ConcreteFormFactory_3ed690.h, labelled there
// ClearData, TESForm: from skyrim_shared/forms/TESForm_2636c0.h, labelled there
// Deallocate, Instance, MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstdint>

#include "../../skyrim_shared/forms/ConcreteFormFactory_3ed690.h"

// A partial view of one line of a topic.
class TESTopicInfo : public TESForm
{
public:
    // What it does with the index is not known; declared only.
    void Function3f2620(std::uint16_t a_index);
};
