// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSHandleRefObject (shared header skyrim_shared/refs/BSPointerHandleLookup.h): STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function_4b9ca0, Source_4b9ca0, GetHandle, Form_4b9ca0, Reference_4b9ca0, extraList, List_4b9ca0, Visit, Visitor_4b9ca0, context, Collector_4b9ca0, owner, id, Entry_4b9ca0, source, data, capacity, size, Owner_4b9ca0, entries, OnVisit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Visitor_4b9ca0
{
public:
    virtual bool OnVisit(void* a_item) = 0;  // 00

    void* context = nullptr;  // 08
};

struct Owner_4b9ca0;

class Collector_4b9ca0 : public Visitor_4b9ca0
{
public:
    Collector_4b9ca0(Owner_4b9ca0* a_owner, std::uint16_t a_id) : owner(a_owner), id(a_id) {}
    ~Collector_4b9ca0() {}

    bool OnVisit(void* a_item) override;

    Owner_4b9ca0* owner;  // 10
    std::uint16_t id;     // 18
};

struct List_4b9ca0
{
    void Visit(Visitor_4b9ca0& a_visitor);  // external: 0x16fc20
};

class Form_4b9ca0
{
public:
    virtual ~Form_4b9ca0();  // 00

    std::uint8_t unk08[0x18];  // 08
};

class Reference_4b9ca0 : public Form_4b9ca0, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x40];  // 30
    List_4b9ca0 extraList;     // 70
};
static_assert(offsetof(Reference_4b9ca0, extraList) == 0x70, "Reference_4b9ca0::extraList offset");

struct Source_4b9ca0
{
    BSPointerHandle<Reference_4b9ca0> GetHandle();  // external: 0x4e1d00
};

struct Entry_4b9ca0
{
    Source_4b9ca0* source;  // 00
    std::uint16_t id;       // 08
};
static_assert(sizeof(Entry_4b9ca0) == 0x10, "Entry_4b9ca0 size");

struct Owner_4b9ca0
{
    std::uint8_t unk00[0x80];  // 00
    Entry_4b9ca0* entries;     // 80
    std::uint32_t capacity;    // 88
    std::uint32_t unk8C;       // 8C
    std::uint32_t size;        // 90
};
static_assert(offsetof(Owner_4b9ca0, size) == 0x90, "Owner_4b9ca0::size offset");

void Function_4b9ca0(Owner_4b9ca0& a_owner);  // compared: 0x4b9ca0
