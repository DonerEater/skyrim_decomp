// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathRequestGeneric, CombatPathRequest, CombatPathingRequestGeneric, CombatPathingGoalPolicyFindTargetLocation, CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank: EXE_RTTI; the deleting destructor of the path with these policies, 0x8950c0, destroys this object at 0x38
// NiRefObject, NiPointer: from the merged header gamebryo/nimain/NiPointer.h, labelled there
// BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::ptr, CombatPathingRequestGeneric::refCount, CombatPathRequest::pathingRequest, CombatPathRequestGeneric::goalPolicy, CombatPathRequestGeneric::searchPolicy, CombatPathingGoalPolicyFindTargetLocation::unk00, CombatPathingGoalPolicyFindTargetLocation::unk20, CombatPathingGoalPolicyFindTargetLocation::unk28, CombatPathingGoalPolicyFlank::unk30, CombatPathingSearchPolicyFlank::unk00: GUESS(low); the offsets of the policies are those of the merged CombatPathingGoalPolicyFlank_89c920.h
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../gamebryo/nimain/NiPointer.h"

// Holds one reference to a shared object; the last holder deletes it.
template <class T>
class BSTSmartPointer
{
public:
    ~BSTSmartPointer()
    {
        T* const held = ptr;
        // the count is shared between threads
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    T* ptr;  // 00
};

// Where a path to a target goes. The merged CombatPathingGoalPolicyFlank_89c920.h has the same members in suffixed classes
// whose destructor is declared only; here the destructor has to be visible.
class CombatPathingGoalPolicyFindTargetLocation
{
public:
    std::uint64_t          unk00[4];  // 00
    NiPointer<NiRefObject> unk20;     // 20
    void*                  unk28;     // 28
};

class CombatPathingGoalPolicyFlank : public CombatPathingGoalPolicyFindTargetLocation
{
public:
    NiPointer<NiRefObject> unk30;  // 30
};
static_assert(sizeof(CombatPathingGoalPolicyFlank) == 0x38, "CombatPathingGoalPolicyFlank size");

class CombatPathingSearchPolicyFlank
{
public:
    ~CombatPathingSearchPolicyFlank();  // callee at 0x89c980

    std::uint64_t unk00[11];  // 00
};
static_assert(sizeof(CombatPathingSearchPolicyFlank) == 0x58, "CombatPathingSearchPolicyFlank size");

template <class Goal, class Search>
class CombatPathingRequestGeneric
{
public:
    virtual ~CombatPathingRequestGeneric();  // 00

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
};

// The request half of a combat path: it holds the pathing request.
template <class Request>
class CombatPathRequest
{
public:
    BSTSmartPointer<Request> pathingRequest;  // 00
};

// A path request with its goal and search policies.
template <class Goal, class Search>
class CombatPathRequestGeneric : public CombatPathRequest<CombatPathingRequestGeneric<Goal, Search>>
{
public:
    ~CombatPathRequestGeneric();  // compared: 0x89c800 for the two flanking policies

    Goal   goalPolicy;    // 08
    Search searchPolicy;  // 40
};
static_assert(sizeof(CombatPathRequestGeneric<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>) == 0x98, "CombatPathRequestGeneric size");
