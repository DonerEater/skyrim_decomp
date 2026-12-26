// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names, Fallout 4 symbol names and sibling names, one of them of the anonymous Fallout 4 sibling, through the included headers).
// Code origin: declarations adapted from the cited sibling; offsets checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412c0000_a_f4.cpp:796
// AnimCallbackMgr9af0d0, AnimEvent9af0d0: GUESS(low) STANDIN; partial views of the AnimCallbackMgr and its AnimEvent in the cited sibling
// AnimCallbackMgr::AddLatent, AnimEvent::uiFormID, AnimEvent::sEventName: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AutoMemContext: declared in bscore/AutoMemContext.h
// kAnimationEvents, EventName9af0d0, a_other, EventArray9af0d0, Add, a_item, a_event, a_events, a_vm, a_stackID, VirtualMachine9af0d0: GUESS(low) STANDIN
// HeapStorage9af0d0, ArrayCount9af0d0, AllocatorFunctor9af0d0: declared in unmapped/support/ArrayCount9af0d0.h
// BSFixedString: declared in bscore/BSFixedString.h
#pragma once

#include <cstdint>
#include <new>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSFixedString.h"
#include "ArrayCount9af0d0.h"

class VirtualMachine9af0d0;

// The name of an event, kept in the string pool.
class EventName9af0d0 : public BSFixedString
{
public:
    EventName9af0d0(const EventName9af0d0& a_other) :
        BSFixedString(a_other)  // callee at 0xeb1040
    {
    }
};

// An animation event of one form.
struct AnimEvent9af0d0
{
    std::uint32_t   uiFormID;    // 00
    EventName9af0d0 sEventName;  // 08
};
static_assert(sizeof(AnimEvent9af0d0) == 0x10, "AnimEvent9af0d0 size");

// A growable list of events.
class EventArray9af0d0 : public HeapStorage9af0d0, public ArrayCount9af0d0
{
public:
    EventArray9af0d0() {}
    ~EventArray9af0d0()
    {
        if (data) {
            AnimEvent9af0d0*    item = static_cast<AnimEvent9af0d0*>(data);
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~AnimEvent9af0d0();
                ++item;
            }
            Free();
            size = 0;
        }
    }

    // Appends a copy of the event when there is room for it.
    void Add(const AnimEvent9af0d0& a_item)
    {
        const std::uint32_t index = AddUninitialized(AllocatorFunctor9af0d0<HeapStorage9af0d0>(this), GetCapacity(), sizeof(AnimEvent9af0d0));
        if (index != 0xFFFFFFFF) {
            new (static_cast<AnimEvent9af0d0*>(GetData()) + index) AnimEvent9af0d0(a_item);
        }
    }
};

// Lets scripts wait for animation events.
class AnimCallbackMgr9af0d0
{
public:
    // The memory context of the lists of events.
    static constexpr std::uint32_t kAnimationEvents = 0x14;

    bool AddLatent(const AnimEvent9af0d0& a_event, VirtualMachine9af0d0* a_vm, std::uint32_t a_stackID);
    bool AddLatent(const EventArray9af0d0& a_events, VirtualMachine9af0d0* a_vm, std::uint32_t a_stackID);  // callee at 0x9af230
};
