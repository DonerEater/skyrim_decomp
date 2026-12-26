// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x532820 BGSStoryEvent::BGSStoryEvent
// CI hash: 0x532820 ??0BGSStoryEvent@@QEAA@IPEBX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_c_f4.cpp:120
// Adapted bodies: the steps of the constructor, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_c_f4.cpp:120 (CC0-1.0)
#include "BGSStoryEvent_532820.h"

#include <cstring>

// Copies the values of an event out of a plain structure. The kind of the event tells how large each value is.
BGSStoryEvent::BGSStoryEvent(std::uint32_t a_index, const void* a_eventData) : id(0xFFFFFFFF), index(a_index)
{
    constexpr std::uint32_t kStoryEventContext = 0x6F;
    constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    const AutoMemContext context(kStoryEventContext);
    std::memset(members, 0, sizeof(members));
    const std::uint32_t eventIndex = index;
    if (eventIndex != kNoIndex && a_eventData) {
        const auto* const types =
            static_cast<const BSTArray<StoryEventMember532820>*>(BGSStoryEventManager::GetSingleton()->GetEventMemberArray(eventIndex));
        if (types) {
            const char* data = static_cast<const char*>(a_eventData);
            for (std::uint32_t i = 0; i < types->size(); ++i) {
                if (GetSize((*types)[i].type) == sizeof(std::uint64_t)) {
                    members[i] = *reinterpret_cast<const std::uint64_t*>(data);
                    data += sizeof(std::uint64_t);
                } else {
                    members[i] = *reinterpret_cast<const std::uint32_t*>(data);
                    data += sizeof(std::uint32_t);
                    // A wide value that follows starts at a multiple of its size.
                    if (i + 1 < types->size() && GetSize((*types)[i + 1].type) == sizeof(std::uint64_t) &&
                        (reinterpret_cast<std::uintptr_t>(data) & (sizeof(std::uint64_t) - 1))) {
                        data += sizeof(std::uint32_t);
                    }
                }
            }
        }
    }
}
