// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the native is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14140c1b0.cpp:119
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference::PlaySyncedAnimationAndWaitSS: CRASHLOGGER_PDB(59818@2026.10.24)
// IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::NotifyAnimationGraph: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the base of TESObjectREFR at 38
// AnimationEvent, AnimationEvent::formID, AnimationEvent::name, EventAllocator, EventAllocator::Free, EventAllocator::data, EventAllocator::capacity, EventCount, EventCount::size, EventCount::unk04, AnimationEventArray, AnimationEventArray::Append, AnimationCallbackMgr, AnimationCallbackMgr::AddLatent, g_animationCallbackMgr3258ee8, GetGraphHolder, kText19ab740, kText19ab780, kText19ab7c8, kText19ab800, local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DelayFunctor_a48340.h"
#include "../../bscore/PooledString_9c42c0.h"

extern const char kText19ab740[];
extern const char kText19ab780[];
extern const char kText19ab7c8[];
extern const char kText19ab800[];

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();                           // 00
    virtual bool NotifyAnimationGraph(const PooledString& a_eventName);  // 01
};

inline IAnimationGraphManagerHolder* GetGraphHolder(TESObjectREFR* a_ref)
{
    return reinterpret_cast<IAnimationGraphManagerHolder*>(&a_ref->unk30[8]);
}

// An animation event that a reference will send.
struct AnimationEvent
{
    std::uint32_t formID;  // 00
    PooledString  name;    // 08
};
static_assert(sizeof(AnimationEvent) == 0x10, "AnimationEvent size");

// The heap half of the array.
class EventAllocator
{
public:
    EventAllocator();   // compared callee: 0xce0cb0
    ~EventAllocator();  // compared callee: 0xce0f30
    void Free();        // compared callee: 0xce0ed0

    AnimationEvent* data;      // 00
    std::uint64_t   capacity;  // 08
};

class EventCount
{
public:
    EventCount();   // compared callee: 0xce0970
    ~EventCount();  // compared callee: 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

class AnimationEventArray : public EventAllocator, public EventCount
{
public:
    AnimationEventArray() {}

    ~AnimationEventArray()
    {
        if (data) {
            AnimationEvent* const events = data;
            const std::uint32_t   count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                events[i].~AnimationEvent();
            }
            Free();
            size = 0;
        }
    }

    void Append(const AnimationEvent& a_event);  // compared callee: 0xa56190
};
static_assert(sizeof(AnimationEventArray) == 0x18, "AnimationEventArray size");

class AnimationCallbackMgr
{
public:
    bool AddLatent(const AnimationEventArray& a_events, VM* a_vm, std::uint32_t a_stackID);  // compared callee: 0x9af230
};

extern AnimationCallbackMgr* g_animationCallbackMgr3258ee8;

namespace papyrus
{
    class ObjectReference
    {
    public:
        static bool PlaySyncedAnimationAndWaitSS(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, const PooledString& a_animation, const PooledString& a_event, TESObjectREFR* a_other, const PooledString& a_otherAnimation, const PooledString& a_otherEvent);
    };
}
