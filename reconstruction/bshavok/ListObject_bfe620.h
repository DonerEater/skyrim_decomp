// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryAllocator, hkMemoryRouter, heap, TlsGetValue, g_hkMemoryRouterTlsSlot: declared and labelled in the included header
// memSizeAndFlags, referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ListObject_bfe620, HavokObjectbfe620, Listbfe620, CreateInstance, elements, data, unk08, unk0C: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "CinfoTransform.h"

// The counted base of a Havok object; a new object has one reference and an unknown size.
class HavokObjectbfe620
{
public:
    HavokObjectbfe620() : memSizeAndFlags(0xFFFF), referenceCount(1) {}
    virtual ~HavokObjectbfe620();

    std::uint16_t memSizeAndFlags;  // 08
    std::uint16_t referenceCount;   // 0A
};

// guess: an empty list. A merged Havok array marks an empty one with the top bit only, so this is not claimed to be one.
struct Listbfe620
{
    Listbfe620() : data(nullptr), unk08(0), unk0C(-1) {}

    void*        data;   // 00
    std::int32_t unk08;  // 08
    std::int32_t unk0C;  // 0C
};

// An object that holds one list; its class is not identified.
class ListObject_bfe620 : public HavokObjectbfe620
{
public:
    ~ListObject_bfe620() override;

    static ListObject_bfe620* CreateInstance();  // compared: 0xbfe620; a table names it

    Listbfe620 elements;  // 10
};
static_assert(sizeof(ListObject_bfe620) == 0x20, "ListObject_bfe620 size");
