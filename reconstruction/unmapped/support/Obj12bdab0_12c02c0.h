// Source exposure: mixed (community headers; the pinned image listing, its run-time type information and its std::function tables).
// Code origin: original reconstruction from the pinned image listing; the growth step declarations follow the merged bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Create12c0f10, gName1ade720, gName1ade730, gName1ade740, gName1b58938, a_unk40, a_unk48, a_name: GUESS(low)
// IAllocatorFunctor12c02c0, BSTArrayAllocatorFunctor12c02c0, BSTArrayCount12c02c0, AddUninitialized, Allocate, Reallocate, Deallocate: STANDIN GUESS(low); the names follow BSTArrayBase in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
// allocator, PushRequestId12c02c0, a_array, items, a_requestId, a_allocator, a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_functor, a_capacity, index, AddRequest, request, source, i: GUESS(low)
#pragma once

#include "Obj12bdab0_12bdab0.h"

// Makes the object that one search shares with the sources it asks.
std::shared_ptr<BSPlatform::searchResultHandler> Create12c0f10(ContentCallback a_callback, std::uint32_t a_unk40, std::uint64_t a_unk48, const char* a_name);  // callee at 0x12c0f10, declared only

extern const char gName1ade720[];  // the text that Start12c02c0 passes on; not reproduced here
extern const char gName1b58938[];  // the text that Start12c0450 passes on; not reproduced here
extern const char gName1ade730[];  // the text that Start12c05e0 passes on; not reproduced here
extern const char gName1ade740[];  // the text that Start12c0760 passes on; not reproduced here

// The calls the array growth step makes on the array it works for.
class IAllocatorFunctor12c02c0
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
    virtual void Deallocate() const = 0;
    // Nothing to release.
    virtual ~IAllocatorFunctor12c02c0() {}
};

// Passes the growth step's calls to the storage of an array.
class BSTArrayAllocatorFunctor12c02c0 : public IAllocatorFunctor12c02c0
{
public:
    // Works for the given storage.
    BSTArrayAllocatorFunctor12c02c0(BSTArrayHeapAllocator* a_allocator) : allocator(a_allocator) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    BSTArrayHeapAllocator* allocator;  // 08
};

// The element count of an engine array, with the growth step that the merged bscore/BSTArray.h does not declare.
class BSTArrayCount12c02c0 : public BSTArrayBase
{
public:
    std::uint32_t AddUninitialized(const IAllocatorFunctor12c02c0& a_functor, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // callee at 0xce0a20
};

// Appends the number of a request to an array.
inline void PushRequestId12c02c0(BSTArray<std::uint64_t>& a_array, std::uint64_t a_requestId)
{
    const std::uint32_t index = static_cast<BSTArrayCount12c02c0&>(static_cast<BSTArrayBase&>(a_array))
                                    .AddUninitialized(BSTArrayAllocatorFunctor12c02c0(&a_array), a_array.capacity, sizeof(a_requestId));
    if (index != 0xFFFFFFFF) {
        std::uint64_t* const items = static_cast<std::uint64_t*>(a_array.data);
        items[index] = a_requestId;
    }
}

// Notes the number of a request that was started, in the list and as the last one.
inline void BSPlatform::searchResultHandler::AddRequest(std::uint64_t a_requestId)
{
    PushRequestId12c02c0(requestIds, a_requestId);
    lastRequestId = a_requestId;
}
