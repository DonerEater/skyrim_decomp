// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; CrashLogger PDB names, also through hkbModifierGenerator_b03a80.h; through hkBool.h, momusdigital sibling declarations).
// Code origin: original reconstruction from the pinned image listing; the node constructor follows the one in the merged hkbModifierGenerator_b03a80.h (project code, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbStateMachine_af1980: EXE_RTTI STANDIN; a view of hkbStateMachine with all its members, its constructor and its destructor; the merged views (hkbStateMachine_adf9e0.h, hkbStateMachine_ae6e30.h, hkbStateMachine_af3740.h, unmapped/support/hkbStateMachine_af47d0.h and hkbStateMachine_af8b90.h) keep the members as unknown bytes or leave them out
// hkReferencedObject_af1980, hkbBindable_af1980, hkbNode_af1980: EXE_RTTI STANDIN; the bases, built and destroyed inline; the members of the views in hkbModifierGenerator_b03a80.h release nothing, and the views in hkbBlenderGenerator_b01690.h have no constructors
// eventToSendWhenStateOrTransitionChanges, startStateChooser, startStateId, returnToPreviousStateEventId, randomTransitionEventId, transitionToNextHigherStateEventId, transitionToNextLowerStateEventId, syncVariableIndex, currentStateId, wrapAroundStateId, maxSimultaneousTransitions, startStateMode, selfTransitionMode, isActive, states, wildcardTransitions, stateIdToIndexMap, activeTransitions, transitionFlags, wildcardTransitionFlags, delayedTransitions, timeInState, lastLocalTime, previousStateId, nextStartStateIndexOverride, stateOrTransitionChanged, echoNextUpdate, sCurrentStateIndexAndEntered: OBSERVED; names and offsets from the image's reflection data
// transitionEffect, transitionEffectInternalStateInfo, transitionInfoReference, transitionInfoReferenceForTE, fromStateId, toStateId, isReturnToPreviousState, timeDelayed, isDelayedTransitionReturnToPreviousState, wasInAbutRangeLastFrame: OBSERVED; names and offsets from the image's reflection data
// hkbStateMachine::StartStateMode, hkbStateMachine::StateMachineSelfTransitionMode, kNoTransition, kDefault, hkbEvent::sender, hkbEventBase::payload: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// variableBindingSet, cachedBindables, areBindablesCached, userData, name, id, cloneState: CRASHLOGGER_PDB(59818@2026.10.24)
// hkReferencedObject::memSizeAndFlags, hkReferencedObject::referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveTransition_af1980, DelayedTransition_af1980, TransitionReference_af1980, Event_af1980, Bindable_af1980, StateIndexTable_af1980, StateIndexMap_af1980, StringPtr_af1980: GUESS(low) STANDIN; the element and member types, whose class names are not used here
// StateIndexTable_af1980 and StateIndexMap_af1980 repeat the two table classes of hkTrackerScanSnapshot_ab9340.h, which belong to another class and have no constructor and no allocation functions
// RefPtr_af1980, OwnedArray_af1980: GUESS(low) STANDIN; the pointer and the array of hkbModifierGenerator_b03a80.h with the destructors those lack
// Functionaa66b0, a_table, a_allocator: GUESS(low); declared again because the merged FreeFunction_aa66b0.h brings another view of hkMemoryAllocator
// ~ActiveTransition_af1980: GUESS(low); the callee at 0xaf37a0, which the merged skyrim/ai/Owneraf37a0.h declares as a placeholder method of an unidentified class; here it releases one element of activeTransitions
// kNoSize, kNoId, kDefaultMaxTransitions, unk00, unk02, unk04, unk08, unk0C, a_numBytes, a_block, router, index, bytes, DestroyElements, a_elements, a_count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbBehaviorGraph_acb240.h"
#include "../unmapped/support/Objaa6680.h"

// Empties a table and gives its slots back.
void Functionaa66b0(Objaa6680& a_table, hkMemoryAllocator& a_allocator);  // callee at 0xaa66b0

// A pointer that also gives its reference back.
template <class T>
class RefPtr_af1980 : public hkRefPtr_b03a80<T>
{
public:
    // Starts empty.
    RefPtr_af1980()
        : hkRefPtr_b03a80<T>(nullptr)
    {
    }

    // Gives the reference back, if there is one.
    ~RefPtr_af1980()
    {
        if (this->_ptr) {
            this->_ptr->RemoveReference();
        }
        this->_ptr = nullptr;
    }
};

// An array that destroys its elements, last one first, and frees storage that it owns.
template <class T>
struct OwnedArray_af1980 : public EmptyArray_b03a80<T>
{
    // Destroys a_count elements, last one first.
    static void DestroyElements(T* a_elements, std::int32_t a_count)
    {
        for (std::int32_t index = a_count - 1; index >= 0; --index) {
            a_elements[index].~T();
        }
    }

    // Destroys the elements, then frees the storage unless it belongs to someone else.
    ~OwnedArray_af1980()
    {
        DestroyElements(this->_data, this->_size);
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            const std::int32_t bytes = (this->_capacityAndFlags & hkArrayUtil::kCapacityMask) * static_cast<std::int32_t>(sizeof(T));
            hkContainerHeapAllocator::getAllocator().BufFree(this->_data, bytes);
        }
        this->_data = nullptr;
        this->_capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }
};

// A string pointer with its constructor and destructor out of line.
class StringPtr_af1980 : public hkStringPtr_b03a80
{
public:
    ~StringPtr_af1980();  // callee at 0xaa77d0
};

// A counted object with one reference and no known size.
class hkReferencedObject_af1980 : public hkBaseObject
{
public:
    static constexpr std::uint16_t kNoSize = 0xFFFF;

    // A new object is untagged and holds one reference.
    hkReferencedObject_af1980()
        : memSizeAndFlags(kNoSize)
        , referenceCount(1)
    {
    }

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
    std::uint32_t unk0C;            // 0C
};
static_assert(sizeof(hkReferencedObject_af1980) == 0x10, "hkReferencedObject_af1980 size");

// One cached bindable; only its size is known.
struct Bindable_af1980
{
    void* unk00;  // 00
    void* unk08;  // 08
};
static_assert(sizeof(Bindable_af1980) == 0x10, "Bindable_af1980 size");

// The bindable base of a behaviour node, as a new node starts it.
class hkbBindable_af1980 : public hkReferencedObject_af1980
{
public:
    // Starts with no bindings and nothing cached.
    hkbBindable_af1980()
        : areBindablesCached(false)
    {
    }

    RefPtr_af1980<hkReferencedObject>  variableBindingSet;  // 10
    OwnedArray_af1980<Bindable_af1980> cachedBindables;     // 18
    hkBool                             areBindablesCached;  // 28
};
static_assert(sizeof(hkbBindable_af1980) == 0x30, "hkbBindable_af1980 size");

// A behaviour node with no name and no id.
class hkbNode_af1980 : public hkbBindable_af1980
{
public:
    static constexpr std::int16_t kNoId = -1;

    // Starts as a node of its own, not a clone, without user data.
    hkbNode_af1980()
        : userData(0)
        , id(kNoId)
        , cloneState(hkbNode_b03a80::CloneState::kDefault)
    {
    }

    std::uint64_t                                           userData;    // 30
    StringPtr_af1980                                        name;        // 38
    std::int16_t                                            id;          // 40
    hkEnum_b03a80<hkbNode_b03a80::CloneState, std::uint8_t> cloneState;  // 42
};
static_assert(sizeof(hkbNode_af1980) == 0x48, "hkbNode_af1980 size");

// An event that nobody has filled in yet. The destructor of the state machine releases nothing here.
struct Event_af1980
{
    // Starts with no event id.
    Event_af1980()
        : id(-1)
        , payload(nullptr)
        , sender(nullptr)
    {
    }

    std::int32_t id;       // 00
    void*        payload;  // 08
    void*        sender;   // 10
};
static_assert(sizeof(Event_af1980) == 0x18, "Event_af1980 size");

// Where a transition is stored. guess: three 16-bit numbers, from the six bytes the reflection data leaves for it.
struct TransitionReference_af1980
{
    std::int16_t unk00;  // 00
    std::int16_t unk02;  // 02
    std::int16_t unk04;  // 04
};
static_assert(sizeof(TransitionReference_af1980) == 0x6, "TransitionReference_af1980 size");

// A transition that is running.
struct ActiveTransition_af1980
{
    ~ActiveTransition_af1980();  // callee at 0xaf37a0

    hkReferencedObject*        transitionEffect;                   // 00
    hkReferencedObject*        transitionEffectInternalStateInfo;  // 08
    TransitionReference_af1980 transitionInfoReference;            // 10
    TransitionReference_af1980 transitionInfoReferenceForTE;       // 16
    std::int32_t               fromStateId;                        // 1C
    std::int32_t               toStateId;                          // 20
    bool                       isReturnToPreviousState;            // 24
};
static_assert(offsetof(ActiveTransition_af1980, fromStateId) == 0x1C, "fromStateId offset");
static_assert(sizeof(ActiveTransition_af1980) == 0x28, "ActiveTransition_af1980 size");

// A transition that waits for its time.
struct DelayedTransition_af1980
{
    TransitionReference_af1980 transitionInfoReference;                   // 00
    TransitionReference_af1980 transitionInfoReferenceForTE;              // 06
    std::int32_t               toStateId;                                 // 0C
    float                      timeDelayed;                               // 10
    bool                       isDelayedTransitionReturnToPreviousState;  // 14
    bool                       wasInAbutRangeLastFrame;                   // 15
};
static_assert(offsetof(DelayedTransition_af1980, timeDelayed) == 0x10, "timeDelayed offset");
static_assert(sizeof(DelayedTransition_af1980) == 0x18, "DelayedTransition_af1980 size");

// The table under the map, whose own destructor is out of line.
class StateIndexTable_af1980 : public Objaa6680
{
public:
    ~StateIndexTable_af1980();  // callee at 0xaa6510
};

// The table from a state id to the index of the state.
class StateIndexMap_af1980 : public StateIndexTable_af1980
{
public:
    // An empty table without storage.
    StateIndexMap_af1980()
    {
        entries = nullptr;
        count = 0;
        mask = -1;
    }
    // Gives the slots back.
    ~StateIndexMap_af1980() { Functionaa66b0(*this, hkContainerHeapAllocator::getAllocator()); }

    // Takes the storage from the calling thread's heap.
    static void* operator new(std::size_t a_numBytes) { return RouterHeap_acb240::Allocate(a_numBytes); }
    // Gives the storage back to the calling thread's heap.
    static void operator delete(void* a_block, std::size_t a_numBytes)
    {
        auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        router->allocator58->BlockFree(a_block, static_cast<int>(a_numBytes));
    }
};
static_assert(sizeof(StateIndexMap_af1980) == 0x10, "StateIndexMap_af1980 size");

// A node that runs one of its states at a time and moves between them by transitions.
class hkbStateMachine_af1980 : public hkbNode_af1980
{
public:
    enum class StartStateMode : std::int32_t
    {
        kDefault = 0
    };
    enum class StateMachineSelfTransitionMode : std::int32_t
    {
        kNoTransition = 0
    };
    static constexpr std::int8_t kDefaultMaxTransitions = 32;

    hkbStateMachine_af1980();            // compared: 0xaf1980
    ~hkbStateMachine_af1980() override;  // compared: 0xaf1fb0

    Event_af1980                                                eventToSendWhenStateOrTransitionChanges;  // 048
    RefPtr_af1980<hkReferencedObject>                           startStateChooser;                        // 060
    std::int32_t                                                startStateId;                             // 068
    std::int32_t                                                returnToPreviousStateEventId;             // 06C
    std::int32_t                                                randomTransitionEventId;                  // 070
    std::int32_t                                                transitionToNextHigherStateEventId;       // 074
    std::int32_t                                                transitionToNextLowerStateEventId;        // 078
    std::int32_t                                                syncVariableIndex;                        // 07C
    std::int32_t                                                currentStateId;                           // 080
    bool                                                        wrapAroundStateId;                        // 084
    std::int8_t                                                 maxSimultaneousTransitions;               // 085
    hkEnum_b03a80<StartStateMode, std::uint8_t>                 startStateMode;                           // 086
    hkEnum_b03a80<StateMachineSelfTransitionMode, std::uint8_t> selfTransitionMode;                       // 087
    bool                                                        isActive;                                 // 088
    OwnedArray_af1980<hkReferencedObject*>                      states;                                   // 090
    hkReferencedObject*                                         wildcardTransitions;                      // 0A0
    StateIndexMap_af1980*                                       stateIdToIndexMap;                        // 0A8
    OwnedArray_af1980<ActiveTransition_af1980>                  activeTransitions;                        // 0B0
    OwnedArray_af1980<std::uint8_t>                             transitionFlags;                          // 0C0
    OwnedArray_af1980<std::uint8_t>                             wildcardTransitionFlags;                  // 0D0
    OwnedArray_af1980<DelayedTransition_af1980>                 delayedTransitions;                       // 0E0
    float                                                       timeInState;                              // 0F0
    float                                                       lastLocalTime;                            // 0F4
    std::int32_t                                                previousStateId;                          // 0F8
    std::int32_t                                                nextStartStateIndexOverride;              // 0FC
    bool                                                        stateOrTransitionChanged;                 // 100
    bool                                                        echoNextUpdate;                           // 101
    std::uint16_t                                               sCurrentStateIndexAndEntered;             // 102
};
static_assert(offsetof(hkbStateMachine_af1980, startStateChooser) == 0x60, "startStateChooser offset");
static_assert(offsetof(hkbStateMachine_af1980, wrapAroundStateId) == 0x84, "wrapAroundStateId offset");
static_assert(offsetof(hkbStateMachine_af1980, states) == 0x90, "states offset");
static_assert(offsetof(hkbStateMachine_af1980, stateIdToIndexMap) == 0xA8, "stateIdToIndexMap offset");
static_assert(offsetof(hkbStateMachine_af1980, activeTransitions) == 0xB0, "activeTransitions offset");
static_assert(offsetof(hkbStateMachine_af1980, delayedTransitions) == 0xE0, "delayedTransitions offset");
static_assert(offsetof(hkbStateMachine_af1980, sCurrentStateIndexAndEntered) == 0x102, "sCurrentStateIndexAndEntered offset");
static_assert(sizeof(hkbStateMachine_af1980) == 0x108, "hkbStateMachine_af1980 size");
