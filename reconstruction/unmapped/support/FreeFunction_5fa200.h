// Source exposure: mixed (the pinned image listing and its type names; community headers through BNETRequester_5f8e60.h and BSTArrayReserve.h).
// Code origin: written from the pinned image listing; the request and response types come from BNETRequester_5f8e60.h; the lookup shape follows the merged unit unmapped/support/Obj5fa360.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BNETRequester::UInt32ListRequestResponse: EXE_RTTI
// BNETRequester, Form32049c0: declared in the included BNETRequester_5f8e60.h, labelled there
// BSTArrayAppendBase, IAllocatorFunctor: labelled in bscore/BSTArrayAppendBase.h
// QueueResponse, values: GUESS(low)
// ListStorage_5fa200, ListSize_5fa200, CopiedList_5fa200, Free_ce0ed0, Allocate_ce09f0, AppendIndex, CopyElement_5fa200, Append, Construct, data, capacity, size, unk0C, unk04: GUESS(low)
// Function5fa200, a_status, a_form, a_values, a_manager, a_request, a_unk00, a_name, a_result, a_other, a_place, a_value, a_index, a_count, count, a_allocator, a_capacity, a_stride: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "../../bscore/BSTArrayAppendBase.h"
#include "../represented/BSTArrayReserve.h"
#include "BNETRequester_5f8e60.h"

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>

// The heap block of a list.
class ListStorage_5fa200
{
public:
    ListStorage_5fa200();   // callee at 0xce0cb0
    ~ListStorage_5fa200();  // callee at 0xce0f30
    void Free_ce0ed0();     // callee at 0xce0ed0

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(ListStorage_5fa200) == 0x10, "ListStorage_5fa200 size");

// The element count of a list.
class ListSize_5fa200 : public ResearchLayouts::BSTArrayAppendBase
{
public:
    ListSize_5fa200();   // callee at 0xce0970
    ~ListSize_5fa200();  // callee at 0xce0ca0

    bool Allocate_ce09f0(array_reserve::IAllocatorFunctor& a_allocator, std::uint32_t a_count, std::uint32_t a_stride);  // callee at 0xce09f0
    // Makes room for one more element and returns its index, or -1 when there is no room.
    // The merged function declares the allocator interface once more, with the same virtual functions.
    std::uint32_t AppendIndex(array_reserve::IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_stride)
    {
        return BSTArrayAppendBase::AppendIndex(reinterpret_cast<ResearchLayouts::IAllocatorFunctor&>(a_allocator), a_capacity, a_stride);
    }

    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ListSize_5fa200) == 0x8, "ListSize_5fa200 size");

// Copies one list element into memory that holds no object yet.
template <class T>
void CopyElement_5fa200(T* a_place, const T& a_value)
{
    new (a_place) T(a_value);
}

// The engine array with the copy constructor that the shared array header does not declare.
template <class T>
class CopiedList_5fa200 : public ListStorage_5fa200, public ListSize_5fa200
{
public:
    CopiedList_5fa200(const CopiedList_5fa200& a_other)
    {
        const std::uint32_t count = a_other.size;
        {
            array_reserve::BSTArrayAllocatorFunctor<ListStorage_5fa200> allocator(*this);
            Allocate_ce09f0(allocator, count, sizeof(T));
        }
        for (const T& value : a_other) {
            Append(value);
        }
    }

    ~CopiedList_5fa200()
    {
        if (data) {
            Free_ce0ed0();
            size = 0;
        }
    }

    const T* begin() const { return size ? static_cast<const T*>(data) : nullptr; }
    const T* end() const { return size ? static_cast<const T*>(data) + size : nullptr; }

    void Append(const T& a_value)
    {
        std::uint32_t index;
        {
            array_reserve::BSTArrayAllocatorFunctor<ListStorage_5fa200> allocator(*this);
            index = AppendIndex(allocator, capacity, sizeof(T));
        }
        if (index != 0xFFFFFFFF) {
            Construct(index, 1, a_value);
        }
    }

    void Construct(std::uint32_t a_index, std::uint32_t a_count, const T& a_value)
    {
        T* const first = static_cast<T*>(data) + a_index;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            CopyElement_5fa200(first + i, a_value);
        }
    }
};
static_assert(sizeof(CopiedList_5fa200<std::uint32_t>) == 0x18, "CopiedList_5fa200 size");

// The response to a request for a list of numbers.
struct BNETRequester::UInt32ListRequestResponse : BNETRequester::RequestResponse
{
    UInt32ListRequestResponse(std::uint32_t a_unk00, const char* a_name, std::uint32_t a_result, const CopiedList_5fa200<std::uint32_t>& a_values)
        : RequestResponse(a_unk00, a_name, a_result), values(a_values)
    {}

    CopiedList_5fa200<std::uint32_t> values;  // 38
};
static_assert(sizeof(BNETRequester::UInt32ListRequestResponse) == 0x50, "UInt32ListRequestResponse size");

// Answers the request made for a_form with a_status and the list of numbers.
void Function5fa200(std::uint32_t a_status, Form32049c0* a_form, const CopiedList_5fa200<std::uint32_t>& a_values);  // compared: 0x5fa200
