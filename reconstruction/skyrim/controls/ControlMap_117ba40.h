// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 map names; the pinned image listing).
// Code origin: written from the pinned image listing; the step for one binding follows KeyMappingCollector::Function9a8880 of skyrim/interface/KeyMappingCollector_9a8880.h; names as labelled below
// Adapted bodies: ControlMap::Function117ba40 follows KeyMappingCollector::Function9a8880 of skyrim/interface/KeyMappingCollector_9a8880.cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ControlMap, ControlMap::InputContext, ControlMap::UserEventMapping: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; declared again because the merged skyrim/controls/ControlMap_cf1770.h ends the binding at its key and the merged unmapped/support/ControlMap_cefed0.h keeps the contexts private
// controlMap, deviceMappings, eventID, inputKey, indexInContext, remappable, linked, userEventGroupFlag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kGameplay, kContextCount: GUESS(low); the first follows the context list of CommonLibSSE-NG; the count is that of the merged unmapped/support/ControlMap_cefed0.h, where CommonLibSSE-NG has one context less
// ControlMap::Function117ba40, ControlMap::unk00, UserEventMapping::unk14, a_collector, g_string1a9c3d0: GUESS(low); the callers pass the object that the merged units call the control map
// BSTArray, BSTArrayHeapAllocator, KeyMappingCollector: from skyrim_shared/forms/BGSListForm_3202f0.h and skyrim/interface/KeyMappingCollector_9a8880.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/BGSListForm_3202f0.h"
#include "../interface/KeyMappingCollector_9a8880.h"

extern const char g_string1a9c3d0[];  // external: 0x1a9c3d0

// The key bindings of the game.
class ControlMap
{
public:
    // One binding of an event to a key.
    struct UserEventMapping
    {
        const char*   eventID;             // 00
        std::uint32_t inputKey;            // 08
        std::int8_t   indexInContext;      // 0C
        bool          remappable;          // 0D
        bool          linked;              // 0E
        std::uint32_t userEventGroupFlag;  // 10
        std::uint32_t unk14;               // 14
    };
    static_assert(offsetof(UserEventMapping, remappable) == 0x0D, "UserEventMapping::remappable offset");
    static_assert(sizeof(UserEventMapping) == 0x18, "UserEventMapping size");

    // The bindings of one input context, by device.
    struct InputContext
    {
        BSTArray<UserEventMapping, BSTArrayHeapAllocator> deviceMappings[4];  // 00
    };
    static_assert(sizeof(InputContext) == 0x60, "InputContext size");

    // The context of normal play.
    static constexpr std::uint32_t kGameplay = 0;
    static constexpr std::uint32_t kContextCount = 18;

    // Lists the bindings of normal play that the player can change, for the device of a_collector.
    void Function117ba40(const KeyMappingCollector& a_collector) const;  // compared: 0x117ba40

    std::uint8_t  unk00[0x60];                // 00
    InputContext* controlMap[kContextCount];  // 60
};
static_assert(offsetof(ControlMap, controlMap) == 0x60, "ControlMap::controlMap offset");
