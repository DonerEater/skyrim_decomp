// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing, its run-time type information and its reflection data; sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the message stream and the error reporter come from bshavok/hkgpConvexHull_10f36d0.h, whose CheckIndices reports its error in the same way.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorClient_1105bd0: STANDIN EXE_RTTI; a view of hkbBehaviorClient with the two arrays that the merged view in hkbBehaviorClient_11047b0.h lacks; that the functions belong to this class is inferred from their caller 0x1105490
// hkbClientCharacterState: STANDIN EXE_RTTI; the members up to the last one used here
// deformableSkinIds, rigidSkinIds, externalEventIds, auxiliaryInfo, activeEventIds, activeVariableIds, characterId, instanceName, templateName, fullPathToProject, behaviorData, behaviorInternalState, nodeIdToInternalStateMap, visible, elapsedSimulationTime, data: OBSERVED; names and offsets from the image's reflection data
// hkbBehaviorInfo_1105bd0, hkbBehaviorEventsInfo_1105bd0: STANDIN GUESS(low); named after the two messages whose members stand in the reflection data at these offsets
// hkReferencedObject_1105bd0, hkRefPtr_1105bd0, hkArray_1105bd0, hkStringPtr_1105bd0: STANDIN GUESS(low); local views of hkReferencedObject, hkRefPtr, hkArray and hkStringPtr with the functions that the merged ones lack
// hkReferencedObject::AddReference, hkReferencedObject::RemoveReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClientListener1105bd0, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C: STANDIN GUESS(low); the interface behind the listener array, its own name is unknown
// hkbBehaviorClient_1105bd0::Function1105bd0, hkbBehaviorClient_1105bd0::Function1106b70, hkbBehaviorClient_1105bd0::Function1104fb0: GUESS(low); placeholder names; the last is the merged free function Function1104fb0, a member here because its first argument is the client
// Reset, kCapacityMask, kNotOwnedFlag, GetCapacity, DestroyElements, AllocateStorage, CopyElements, GetText, textAndFlag, characterStates, listeners, unk10: GUESS(low)
// g_text1a97ef0, g_sourceFile1a97ec0, kMessageWarning, kUnknownCharacterId, a_info, a_client, a_characterId, a_name, a_other, a_count, a_target, a_source: GUESS(low)
// elements, numBytes, character, events, newEvents, newCount, text, stream: GUESS(low)
// Objaa6680, Objaa6680::Clear: from unmapped/support/Objaa6680.h, labelled there
// hkErrStream, hkOstream::operator<<, g_hkError, hkError::Message: from bshavok/hkgpConvexHull_10f36d0.h and the bhkRigidBody.h it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/Objaa6680.h"
#include "hkArray.h"
#include "hkRefPtr.h"
#include "hkgpConvexHull_10f36d0.h"

class hkbBehaviorClient_1105bd0;

// The warning both functions give for an unknown character, and the name of the source file it is reported for.
extern const char g_text1a97ef0[];        // 0x1a97ef0
extern const char g_sourceFile1a97ec0[];  // 0x1a97ec0

// guess: the message kind of a warning
constexpr std::int32_t kMessageWarning = 1;

// The number both warnings are reported under.
constexpr std::int32_t kUnknownCharacterId = 0x4FDA0114;

// A counted object; the merged class in hkReferencedObject.h does not declare the two functions that count.
class hkReferencedObject_1105bd0 : public hkReferencedObject
{
public:
    void AddReference();     // callee at 0xaa26b0
    void RemoveReference();  // callee at 0xaa2770
};

// A counted pointer with the steps that the merged hkRefPtr leaves out.
template <class T>
class hkRefPtr_1105bd0 : public hkRefPtr<T>
{
public:
    // Gives up the reference, if any.
    ~hkRefPtr_1105bd0() { Reset(); }

    // Takes a reference on the other object before it gives up its own.
    hkRefPtr_1105bd0& operator=(const hkRefPtr_1105bd0& a_other)
    {
        if (a_other._ptr) {
            a_other._ptr->AddReference();
        }
        if (this->_ptr) {
            this->_ptr->RemoveReference();
        }
        this->_ptr = a_other._ptr;
        return *this;
    }

    // Gives up the reference, if any, and holds nothing.
    void Reset()
    {
        if (this->_ptr) {
            this->_ptr->RemoveReference();
        }
        this->_ptr = nullptr;
    }
};

// An array on the global heap with the steps that the merged hkArray leaves out.
template <class T>
struct hkArray_1105bd0 : hkArray<T>
{
    static constexpr std::int32_t  kCapacityMask = 0x3FFFFFFF;
    // Set when the storage belongs to someone else.
    static constexpr std::uint32_t kNotOwnedFlag = 0x80000000;

    // The number of elements the storage has room for.
    std::int32_t GetCapacity() const { return this->_capacityAndFlags & kCapacityMask; }

    // Destroys all elements, last one first; the size is left to the caller.
    void DestroyElements()
    {
        T* const elements = this->_data;
        for (std::int32_t index = this->_size - 1; index >= 0; --index) {
            elements[index].~T();
        }
    }

    // Takes new storage for a number of elements; the allocator may round the size up.
    void AllocateStorage(std::int32_t a_count)
    {
        int numBytes = a_count * static_cast<int>(sizeof(T));
        this->_data = static_cast<T*>(hkContainerHeapAllocator::getAllocator().BufAlloc(numBytes));
        this->_capacityAndFlags = numBytes / static_cast<int>(sizeof(T));
    }

    // Copies a number of elements.
    static void CopyElements(T* a_target, const T* a_source, std::int32_t a_count)
    {
        for (std::int32_t index = 0; index < a_count; ++index) {
            a_target[index] = a_source[index];
        }
    }
};

// A string whose lowest pointer bit is a flag.
struct hkStringPtr_1105bd0
{
    // The text without the flag.
    const char* GetText() const { return reinterpret_cast<const char*>(textAndFlag & ~std::uintptr_t{ 1 }); }

    std::uintptr_t textAndFlag;  // 00
};
static_assert(sizeof(hkStringPtr_1105bd0) == 0x8, "hkStringPtr_1105bd0 size");

// What the client knows of one character, up to the last member used here.
class hkbClientCharacterState : public hkReferencedObject
{
public:
    hkArray_1105bd0<std::uint64_t>                                deformableSkinIds;         // 10
    hkArray_1105bd0<std::uint64_t>                                rigidSkinIds;              // 20
    hkArray_1105bd0<std::int16_t>                                 externalEventIds;          // 30
    hkArray_1105bd0<hkRefPtr_1105bd0<hkReferencedObject_1105bd0>> auxiliaryInfo;             // 40
    hkArray_1105bd0<std::int16_t>                                 activeEventIds;            // 50
    hkArray_1105bd0<std::int16_t>                                 activeVariableIds;         // 60
    std::uint64_t                                                 characterId;               // 70
    hkStringPtr_1105bd0                                           instanceName;              // 78
    hkStringPtr_1105bd0                                           templateName;              // 80
    hkStringPtr_1105bd0                                           fullPathToProject;         // 88
    hkRefPtr_1105bd0<hkReferencedObject_1105bd0>                  behaviorData;              // 90
    hkRefPtr_1105bd0<hkReferencedObject_1105bd0>                  behaviorInternalState;     // 98
    Objaa6680*                                                    nodeIdToInternalStateMap;  // A0
    bool                                                          visible;                   // A8
    float                                                         elapsedSimulationTime;     // AC
};
static_assert(offsetof(hkbClientCharacterState, externalEventIds) == 0x30, "externalEventIds offset");
static_assert(offsetof(hkbClientCharacterState, auxiliaryInfo) == 0x40, "auxiliaryInfo offset");
static_assert(offsetof(hkbClientCharacterState, activeEventIds) == 0x50, "activeEventIds offset");
static_assert(offsetof(hkbClientCharacterState, activeVariableIds) == 0x60, "activeVariableIds offset");
static_assert(offsetof(hkbClientCharacterState, instanceName) == 0x78, "instanceName offset");
static_assert(offsetof(hkbClientCharacterState, behaviorData) == 0x90, "behaviorData offset");
static_assert(offsetof(hkbClientCharacterState, behaviorInternalState) == 0x98, "behaviorInternalState offset");
static_assert(offsetof(hkbClientCharacterState, nodeIdToInternalStateMap) == 0xA0, "nodeIdToInternalStateMap offset");
static_assert(offsetof(hkbClientCharacterState, elapsedSimulationTime) == 0xAC, "elapsedSimulationTime offset");

// Sent when a character has a new behavior.
class hkbBehaviorInfo_1105bd0 : public hkReferencedObject
{
public:
    std::uint64_t                                characterId;  // 10
    hkRefPtr_1105bd0<hkReferencedObject_1105bd0> data;         // 18
};
static_assert(offsetof(hkbBehaviorInfo_1105bd0, characterId) == 0x10, "hkbBehaviorInfo_1105bd0::characterId offset");
static_assert(offsetof(hkbBehaviorInfo_1105bd0, data) == 0x18, "hkbBehaviorInfo_1105bd0::data offset");

// Sent with the event numbers of a character's behavior.
class hkbBehaviorEventsInfo_1105bd0 : public hkReferencedObject
{
public:
    std::uint64_t                 characterId;       // 10
    hkArray_1105bd0<std::int16_t> externalEventIds;  // 18
};
static_assert(offsetof(hkbBehaviorEventsInfo_1105bd0, characterId) == 0x10, "hkbBehaviorEventsInfo_1105bd0::characterId offset");
static_assert(offsetof(hkbBehaviorEventsInfo_1105bd0, externalEventIds) == 0x18, "hkbBehaviorEventsInfo_1105bd0::externalEventIds offset");

// Told by the client when it learns something of a character. What the three calls stand for is not known.
class ClientListener1105bd0
{
public:
    // Virtual slots whose names are unknown.
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06(hkbBehaviorClient_1105bd0* a_client, std::uint64_t a_characterId, const char* a_name, const hkbBehaviorInfo_1105bd0* a_info);  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09(hkbBehaviorClient_1105bd0* a_client, std::uint64_t a_characterId, const char* a_name);  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C(hkbBehaviorClient_1105bd0* a_client, std::uint64_t a_characterId);  // 0C
};

// The client's end of a remote behavior connection.
class hkbBehaviorClient_1105bd0 : public hkReferencedObject
{
public:
    void Function1105bd0(const hkbBehaviorInfo_1105bd0* a_info);        // compared: 0x1105bd0
    void Function1106b70(const hkbBehaviorEventsInfo_1105bd0* a_info);  // compared: 0x1106b70

    // Finds the state of a character by its number; null when there is none.
    hkbClientCharacterState* Function1104fb0(std::uint64_t a_characterId) const;  // callee at 0x1104fb0

    std::uint64_t                     unk10[2];         // 10
    hkArray<hkbClientCharacterState*> characterStates;  // 20
    hkArray<ClientListener1105bd0*>   listeners;        // 30
};
static_assert(offsetof(hkbBehaviorClient_1105bd0, characterStates) == 0x20, "characterStates offset");
static_assert(offsetof(hkbBehaviorClient_1105bd0, listeners) == 0x30, "listeners offset");
