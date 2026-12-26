// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; the smart pointer follows CommonLibSSE-NG, names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathBuilderT, CombatPathBuilderStandard, CombatPathBuilderOpen, CombatPathingRequestGeneric, CombatPathingRequestMultiGoal, CombatPathingRequest, CombatPathBuilder, CombatPathingSearchPolicyStandard: EXE_RTTI
// CombatPathingGoalPolicyRetreat, CombatPathingGoalPolicyFindAttackLocation, CombatPathingGoalPolicyFindHideCover, CombatPathingGoalPolicyFlee, CombatPathingGoalPolicyExitWater, CombatPathingGoalPolicySearch, CombatPathingGoalPolicySearchWander, CombatPathingGoalPolicyFindCover, CombatPathingGoalPolicyLocation, CombatPathingGoalPolicyStandard: EXE_RTTI
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from include/RE/B/BSTSmartPointer.h, attach and release written as there
// Adapted bodies: BSTSmartPointer constructors and destructor from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408b0000_6_f4.cpp:185 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408a0000_d_f4.cpp:67 resembles CombatPathBuilder::operator new (operatornew in the origin check) (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// CreatePathBuilder, CombatPathBuilderContext, Goal, Search, Builder, Request, ptr, PathLocation8871a0, PathSearch8871a0, position, request, locations, capacity, size, search, searches, unk08, unk18, unk20, unk28, unk38, unk48, unk50, unk68, unk7C, unk80, unk84, unk88, unk8C, refCount, unk0C, unk10, followsStandardPath, a_request, a_context, a_object, a_other, a_size, held, Attach, Y: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../bscore/MemoryManager.h"

class CombatPathBuilderContext;

// The path request of a combat goal, shared by reference count.
class CombatPathingRequest
{
public:
    virtual ~CombatPathingRequest();

    long          refCount;     // 08
    std::uint32_t unk0C;        // 0C
    std::uint8_t  unk10[0xf4];  // 10
    std::uint8_t  followsStandardPath : 1;  // 104
};

template <class Goal, class Search>
class CombatPathingRequestGeneric : public CombatPathingRequest
{
};

class CombatPathingRequestMultiGoal : public CombatPathingRequest
{
};

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    explicit BSTSmartPointer(T* a_object) :
        ptr(a_object)
    {
        Attach();
    }

    template <class Y>
    BSTSmartPointer(const BSTSmartPointer<Y>& a_other) :
        ptr(a_other.ptr)
    {
        Attach();
    }

    ~BSTSmartPointer()
    {
        T* held = ptr;
        // The count is shared between threads; the last holder deletes the object.
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    // Counts one more holder.
    void Attach()
    {
        if (ptr) {
            // The count is shared between threads.
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    T* ptr;  // 00
};

// A place a path can lead to; the constructor at 0x11b65c0 starts it with no position and no triangle.
struct PathLocation8871a0
{
    float         position[3];  // 00
    std::uint64_t unk10;        // 10
    std::uint64_t unk18;        // 18
    std::uint64_t unk20;        // 20
    std::uint32_t unk28;        // 28
};
static_assert(sizeof(PathLocation8871a0) == 0x30, "PathLocation8871a0 size");

// One search for a path, made by the constructor at 0x8e3330.
struct PathSearch8871a0
{
    CombatPathingRequest* request;    // 00
    PathLocation8871a0    unk08;      // 08
    PathLocation8871a0    unk38;      // 38
    std::uint32_t         unk68;      // 68
    PathLocation8871a0*   locations;  // 70
    std::uint32_t         capacity;   // 78
    std::uint32_t         unk7C;      // 7C
    std::uint32_t         size;       // 80
};
static_assert(sizeof(PathSearch8871a0) == 0x88, "PathSearch8871a0 size");

class CombatPathBuilder
{
public:
    // Path builders live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    virtual ~CombatPathBuilder();

    CombatPathingRequest* request;  // 08
    void*                 unk10;    // 10
    PathLocation8871a0    unk18;    // 18
    std::uint64_t         unk48;    // 48
};

class CombatPathBuilderStandard : public CombatPathBuilder
{
public:
    CombatPathBuilderStandard(const BSTSmartPointer<CombatPathingRequest>& a_request, const CombatPathBuilderContext& a_context);  // callee at 0x8e00c0

    PathLocation8871a0 unk50;        // 50
    float              unk80;        // 80
    float              unk84;        // 84
    float              unk88;        // 88
    float              unk8C;        // 8C
    PathSearch8871a0   searches[2];  // 90
};
static_assert(sizeof(CombatPathBuilderStandard) == 0x1a0, "the allocation size of the standard builder");

class CombatPathBuilderOpen : public CombatPathBuilder
{
public:
    CombatPathBuilderOpen(const BSTSmartPointer<CombatPathingRequest>& a_request, const CombatPathBuilderContext& a_context);  // callee at 0x8e1620

    PathSearch8871a0 search;  // 50
};
static_assert(sizeof(CombatPathBuilderOpen) == 0xd8, "the allocation size of the open builder");

// A path builder of one kind that works by the given goal and search policies.
template <class Builder, class Goal, class Search>
class CombatPathBuilderT : public Builder
{
public:
    CombatPathBuilderT(const BSTSmartPointer<CombatPathingRequest>& a_request, const CombatPathBuilderContext& a_context) :
        Builder(a_request, a_context)
    {
    }

    ~CombatPathBuilderT() override;
};

class CombatPathingGoalPolicyStandard;
class CombatPathingSearchPolicyStandard;

// Creates the path builder for a request: the standard one when the request asks for it, else an open one with the goal's own policy.
template <class Goal, class Request>
CombatPathBuilder* CreatePathBuilder(Request* a_request, const CombatPathBuilderContext& a_context)
{
    if (a_request->followsStandardPath) {
        return new CombatPathBuilderT<CombatPathBuilderStandard, CombatPathingGoalPolicyStandard, CombatPathingSearchPolicyStandard>(
            BSTSmartPointer<Request>(a_request), a_context);
    }
    return new CombatPathBuilderT<CombatPathBuilderOpen, Goal, CombatPathingSearchPolicyStandard>(BSTSmartPointer<Request>(a_request), a_context);
}
