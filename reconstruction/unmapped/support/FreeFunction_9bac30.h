// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; shared handle-lookup declarations from skyrim_shared/refs/BSPointerHandleLookup.h.
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Function9bac30, Form9bac30, Ref9bac30, ExtraList9bac30, Node9bac30, Entry9bac30, Visitor9bac30, GetUniqueIDs, GetReferenceHandle, unk08, item, next, unk00, extraLists, resultRef, targetID, a_visitor, a_entry, a_uniqueID, a_baseID, a_outHandle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class Form9bac30
{
public:
    virtual ~Form9bac30();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Form9bac30) == 0x20, "Form9bac30 size");

class Ref9bac30 : public Form9bac30, public BSHandleRefObject
{
};
static_assert(offsetof(Ref9bac30, refCount) == 0x28, "Ref9bac30::refCount offset");

class ExtraList9bac30
{
public:
    void GetUniqueIDs(std::uint16_t* a_uniqueID, std::uint32_t* a_baseID);
    BSPointerHandle<Ref9bac30>* GetReferenceHandle(BSPointerHandle<Ref9bac30>* a_outHandle);
};

struct Node9bac30
{
    ExtraList9bac30* item;  // 00
    Node9bac30* next;       // 08
};
static_assert(sizeof(Node9bac30) == 0x10, "Node9bac30 size");

struct Entry9bac30
{
    std::uint64_t unk00;     // 00
    Node9bac30* extraLists;  // 08
};
static_assert(offsetof(Entry9bac30, extraLists) == 0x08, "Entry9bac30::extraLists offset");

struct Visitor9bac30
{
    std::uint64_t unk00;    // 00
    Ref9bac30* resultRef;   // 08
    std::uint16_t targetID; // 10
};
static_assert(offsetof(Visitor9bac30, resultRef) == 0x08, "Visitor9bac30::resultRef offset");
static_assert(offsetof(Visitor9bac30, targetID) == 0x10, "Visitor9bac30::targetID offset");

std::uint32_t Function9bac30(Visitor9bac30* a_visitor, Entry9bac30* a_entry);  // compared: 0x9bac30
