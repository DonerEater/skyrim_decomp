// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; a sibling body named below, found by the origin check after drafting; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b20000_8_o2.cpp:403 ControlMap::IsEventDefined (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142040000_2_f4.cpp:64 (similar body: BSTArrayReverseIterator::operator*, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142040000_2_f4.cpp:60 (similar body: BSTArrayReverseIterator::operator++, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Adapted bodies: ControlMap::FindMapping
// ControlMap, UserEventMapping, inputKey, indexInContext, remappable, linked, userEventGroupFlag, eventID, LinkedMapping, InputContext, deviceMappings, contextPriorityStack, controlMap, linkedMappings: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsEventDefined, FindMapping, mappings, mapping: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArrayReverseIterator, a_item, a_other, MappingArray, ContextArray, ContextIterator, a_result, LastContext, BeforeFirstContext, unk00, a_eventID, a_context, a_device, pItem: GUESS(low)
#pragma once

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray_ce0a20.h"

#include <cstddef>
#include <cstdint>

// A place in an array that is walked from its last element to its first. It has a
// destructor of its own, as BSTArrayIterator in BSTArray_ce0a20.h.
template <class T>
class BSTArrayReverseIterator
{
public:
    explicit BSTArrayReverseIterator(const T* a_item) : pItem(a_item) {}
    ~BSTArrayReverseIterator() {}

    const T& operator*() const { return *pItem; }

    BSTArrayReverseIterator& operator++()
    {
        --pItem;
        return *this;
    }

    bool operator!=(const BSTArrayReverseIterator& a_other) const { return pItem != a_other.pItem; }

    const T* pItem;  // 00
};

// Which keys raise which user events, for every input context.
class ControlMap
{
public:
    // One key and the event it raises.
    struct UserEventMapping
    {
        UserEventMapping() : inputKey(0xFFFFFFFF), indexInContext(0), remappable(false), linked(false), userEventGroupFlag(-1) {}

        BSFixedString eventID;             // 00
        std::uint32_t inputKey;            // 08
        std::int8_t   indexInContext;      // 0C
        bool          remappable;          // 0D
        bool          linked;              // 0E
        std::int32_t  userEventGroupFlag;  // 10
    };
    static_assert(sizeof(UserEventMapping) == 0x18, "ControlMap::UserEventMapping size");

    struct LinkedMapping;

    using MappingArray = BSTArray<UserEventMapping, BSTArrayHeapAllocator>;

    // The mappings of one context, a list for each input device.
    struct InputContext
    {
        MappingArray deviceMappings[4];  // 00
    };
    static_assert(sizeof(InputContext) == 0x60, "ControlMap::InputContext size");

    using ContextArray = BSTArray<std::int32_t, BSTArrayHeapAllocator>;
    using ContextIterator = BSTArrayReverseIterator<std::int32_t>;

    // Tells whether an active input context has a key for the event.
    bool IsEventDefined(const BSFixedString& a_eventID);  // compared: 0xcefbe0

    // Looks up the mapping of an event for one device of a context.
    static bool FindMapping(const InputContext* a_context, std::int32_t a_device, const BSFixedString& a_eventID, UserEventMapping& a_result)
    {
        if (a_context) {
            const MappingArray& mappings = a_context->deviceMappings[a_device];
            for (MappingArray::ConstIterator mapping = mappings.Begin(); mapping != mappings.End(); ++mapping) {
                if ((*mapping).eventID.value == a_eventID.value) {
                    a_result = *mapping;
                    return true;
                }
            }
        }
        return false;
    }

    // The context on top of the stack, and the place in front of the one at the bottom.
    ContextIterator LastContext() const
    {
        return ContextIterator(contextPriorityStack.QSize() == 0 ? nullptr : contextPriorityStack.QItems() + (contextPriorityStack.QSize() - 1));
    }
    ContextIterator BeforeFirstContext() const
    {
        return ContextIterator(contextPriorityStack.QSize() == 0 ? nullptr : contextPriorityStack.QItems() - 1);
    }

    std::uint8_t  unk00[0x60];           // 000
    InputContext* controlMap[18];        // 060
    BSTArray<LinkedMapping, BSTArrayHeapAllocator> linkedMappings;  // 0F0
    ContextArray  contextPriorityStack;  // 108
};
static_assert(offsetof(ControlMap, contextPriorityStack) == 0x108, "ControlMap::contextPriorityStack offset");
