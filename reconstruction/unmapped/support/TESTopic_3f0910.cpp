// Source exposure: mixed (community declarations and CrashLogger PDB names through the included header; the executable's run-time type information; the pinned image listing; declarations of skyrim_shared/forms/TESForm_2636c0.h, bscore/MemoryManager.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; class declarations from ConcreteFormFactory_3ed690.h, labelled there.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// CI hash: 0x3f0910 ??_GTESTopic@@UEAAPEAXI@Z
// 0x3f0910 TESTopic::~TESTopic (deleting destructor)
// compared: 0x3f0910
// ClearTopicInfos, a_topic: GUESS(low)
#include "TESTopic_3f0910.h"

// Gives an array back to the engine heap.
// noexcept: the target's exception data has a terminate state covering this call
inline void FreeLineArray(TESTopicInfo** a_array) noexcept
{
    MemoryManager::Instance().Deallocate(a_array, false);
}

// Deletes a topic's lines and releases their array. The topic is left with no lines.
inline void ClearTopicInfos(TESTopic& a_topic)
{
    // guess: stands for all entries of a line
    constexpr std::uint16_t kAllInfoIndices = 0xFFFF;

    for (std::uint32_t i = 0; i < a_topic.numTopicInfos; ++i) {
        TESTopicInfo* info = a_topic.topicInfos[i];
        if (info) {
            info->Function3f2620(kAllInfoIndices);
            delete info;
        }
    }
    FreeLineArray(a_topic.topicInfos);
    a_topic.topicInfos = nullptr;
    a_topic.numTopicInfos = 0;
}

// Gives up the topic's lines and clears the form's data.
TESTopic::~TESTopic()
{
    ClearTopicInfos(*this);
    TESForm::ClearData();
}
