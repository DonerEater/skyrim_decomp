// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts through DetectionState_7c6510.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 resembles BSTArray::operator[] (found by the origin check after drafting; not opened while drafting, nothing was adapted from it; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403cae20.cpp:127 (similar body: BSTArray::operator[], CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// TESObjectREFR, Actor, BOOL_BITS, kGuard, IsGuard, boolBits, location, a_out, ActorHandle, BSTArray, CombatTarget, targetHandle, CombatMember, memberHandle, groupStrengthUpdateTimer, threatValue, CombatGroup, groupID, groupIndex, targets, members, a_target, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// size, UpdateMembers, IsInCombatWithGuard: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function6af250, unk030, unk060, HandleManager18ff80, a_handle, ActorPtr18ff80, ActorPtr2676c0, a_index, begin, capacity, unk14, UpdateDetection, a_member, a_state: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "declarations/TESForm.h"
#include "skyrim/ai/DetectionState_7c6510.h"

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
public:
    enum BOOL_BITS : std::uint32_t
    {
        kGuard = 1u << 30
    };

    bool IsGuard() const { return (boolBits & kGuard) != 0; }

    std::int32_t Function6af250();  // callee at 0x6af250

    std::uint8_t  unk030[0x24];  // 030
    NiPoint3      location;      // 054
    std::uint8_t  unk060[0x88];  // 060
    std::uint32_t boolBits;      // 0E8
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");

// Looks handles up like the manager of the included header; this copy of the function stands at 0x18ff80.
template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorPtr18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;
using ActorPtr2676c0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

template <class T>
class BSTArray
{
public:
    const T& operator[](std::uint32_t a_index) const { return begin()[a_index]; }
    T*       begin() const { return data; }

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

// What a combat group knows about one actor it fights.
class CombatTarget
{
public:
    ActorHandle   targetHandle;  // 00
    std::uint32_t unk04[0x29];   // 04
};
static_assert(sizeof(CombatTarget) == 0xA8, "CombatTarget size");

class CombatMember
{
public:
    ActorHandle memberHandle;              // 00
    float       groupStrengthUpdateTimer;  // 04
    float       threatValue;               // 08
};
static_assert(sizeof(CombatMember) == 0x0C, "CombatMember size");

class CombatGroup
{
public:
    void   UpdateMembers();              // compared: 0x821ce0
    Actor* IsInCombatWithGuard() const;  // compared: 0x81cd70

    std::uint32_t          groupID;     // 00
    std::uint32_t          groupIndex;  // 04
    BSTArray<CombatTarget> targets;     // 08
    BSTArray<CombatMember> members;     // 20

private:
    // Works out how well a member sees a target and keeps the result.
    void UpdateDetection(Actor* a_member, Actor* a_target, DetectionState& a_state);  // callee at 0x819ef0
};
static_assert(offsetof(CombatGroup, targets) == 0x08, "CombatGroup::targets offset");
