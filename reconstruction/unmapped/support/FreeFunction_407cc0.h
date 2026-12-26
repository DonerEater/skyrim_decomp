// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function407cc0: GUESS(low)
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

struct FormBase_407cc0
{
    virtual ~FormBase_407cc0();  // 00

    std::uint64_t unk08;     // 08
    std::uint32_t unk10;     // 10
    std::uint32_t formID14;  // 14
    std::uint64_t unk18;     // 18
};
static_assert(sizeof(FormBase_407cc0) == 0x20, "FormBase_407cc0 size");
static_assert(offsetof(FormBase_407cc0, formID14) == 0x14, "FormBase_407cc0::formID14 offset");

struct RefObj_407cc0 : FormBase_407cc0, BSHandleRefObject
{
};

using RefHandle_407cc0 = BSPointerHandle<RefObj_407cc0>;
using RefSmartPtr_407cc0 = BSPointerHandleSmartPointer<HandleManager17ebe0<RefObj_407cc0>>;

struct Key_407cc0
{
    // Copies the key value.
    inline Key_407cc0(const Key_407cc0& a_other)
        : value00(a_other.value00)
    {
    }

    std::uint32_t value00;  // 00
};

struct Entry_407cc0
{
    std::uint32_t formID00;  // 00
    std::uint32_t unk04;     // 04
};
static_assert(sizeof(Entry_407cc0) == 0x08, "Entry_407cc0 size");

struct ListNode_407cc0
{
    std::uint64_t    unk00[2];   // 00
    ListNode_407cc0* next10;     // 10
    std::uint64_t    unk18;      // 18
    std::uint32_t    key20;      // 20
    std::uint32_t    unk24;      // 24
    Entry_407cc0*    entries28;  // 28
    std::int32_t     count30;    // 30
};
static_assert(offsetof(ListNode_407cc0, next10) == 0x10, "ListNode_407cc0::next10 offset");
static_assert(offsetof(ListNode_407cc0, key20) == 0x20, "ListNode_407cc0::key20 offset");
static_assert(offsetof(ListNode_407cc0, entries28) == 0x28, "ListNode_407cc0::entries28 offset");
static_assert(offsetof(ListNode_407cc0, count30) == 0x30, "ListNode_407cc0::count30 offset");

struct Manager_407cc0
{
    std::uint64_t    unk00[6];  // 00
    ListNode_407cc0* head30;    // 30
};
static_assert(offsetof(Manager_407cc0, head30) == 0x30, "Manager_407cc0::head30 offset");

bool Function407cc0(Manager_407cc0* a_self, const RefHandle_407cc0* a_handle, const Key_407cc0* a_key);  // compared: 0x407cc0
