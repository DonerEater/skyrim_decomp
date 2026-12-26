// Source exposure: mixed (the pinned image listing; the executable's run-time type information, CrashLogger PDB layouts and community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the owner, the array and the pointer class follow ArrayOwner_c45090 and OwningArray_b7f410 (reconstruction/bshavok/ArrayOwner_bf0ed0.h and hkpWorldOperationQueue_b7f410.h) in the open pull request 4108 at 37670cbba4 (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayOwner_c662c0, ArrayOwner_c662c0::~ArrayOwner_c662c0: STANDIN GUESS(low); the class is unknown, and only what the destructor reaches is declared
// OwningArray_c662c0, OwningArray_c662c0::~OwningArray_c662c0: STANDIN GUESS(low); stands for the Havok array that frees itself
// OwningRef_c662c0, OwningRef_c662c0::~OwningRef_c662c0, ptr: STANDIN GUESS(low); stands for the Havok pointer that releases its object
// Map_c66620, Map_c66620::~Map_c66620, Map_c66620::Functionc66620, Map_c666c0, Map_c666c0::~Map_c666c0, Map_c666c0::Functionc666c0, a_allocator: STANDIN GUESS(low); that the two objects are hash maps is a guess. The merged Objc66620 and Objc666c0 give the two functions an allocator type of their own, which the global allocator is not declared as
// Element10_c662c0, Element18_c662c0: STANDIN GUESS(low); only the sizes are known
// unk00, unk08, unk0C, unk10, unk20, unk30, unk38, unk48, unk58, unk68, unk70: GUESS(low)
// hkHeapArray, ClearAndDeallocate, Global20bce08, Allocator20bce08, hkReferencedObject, RemoveReference: from bshavok/hkHeapArray_b96a60.h, unmapped/support/Global20bce08.h and bshavok/hkReferencedObject_aa26b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkReferencedObject_aa26b0.h"

// A heap array that gives its storage back when it is destroyed.
template <class T>
class OwningArray_c662c0 : public hkHeapArray<T>
{
public:
    // Empties the array and hands the storage it owns back to the heap.
    ~OwningArray_c662c0() { this->ClearAndDeallocate(); }
};
static_assert(sizeof(OwningArray_c662c0<std::uint32_t>) == 0x10, "OwningArray_c662c0 size");

// A pointer that releases the object it holds when it is destroyed.
class OwningRef_c662c0
{
public:
    // Releases the object, if there is one, and forgets it.
    ~OwningRef_c662c0()
    {
        if (ptr) {
            ptr->RemoveReference();
        }
        ptr = nullptr;
    }

    hkReferencedObject* ptr;  // 00
};
static_assert(sizeof(OwningRef_c662c0) == 0x8, "OwningRef_c662c0 size");

// Presumably a hash map; its callee empties it and gives the storage back.
class Map_c66620
{
public:
    // Gives the storage back to the global heap.
    ~Map_c66620() { Functionc66620(&Global20bce08::unk); }

    void Functionc66620(Allocator20bce08* a_allocator);  // callee at 0xc66620

    void*        unk00;  // 00
    std::int32_t unk08;  // 08
    std::int32_t unk0C;  // 0C
};
static_assert(sizeof(Map_c66620) == 0x10, "Map_c66620 size");

// Presumably a hash map with larger entries; its callee empties it and gives the storage back.
class Map_c666c0
{
public:
    // Gives the storage back to the global heap.
    ~Map_c666c0() { Functionc666c0(&Global20bce08::unk); }

    void Functionc666c0(Allocator20bce08* a_allocator);  // callee at 0xc666c0

    void*        unk00;  // 00
    std::int32_t unk08;  // 08
    std::int32_t unk0C;  // 0C
};
static_assert(sizeof(Map_c666c0) == 0x10, "Map_c666c0 size");

// Array elements of which only the size is known.
struct Element10_c662c0
{
    std::uint64_t unk00[2];  // 00
};
static_assert(sizeof(Element10_c662c0) == 0x10, "Element10_c662c0 size");

struct Element18_c662c0
{
    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(Element18_c662c0) == 0x18, "Element18_c662c0 size");

// An object with four Havok arrays, two maps and two counted pointers.
class ArrayOwner_c662c0
{
public:
    // Destroys the members, last one first.
    ~ArrayOwner_c662c0();  // compared: 0xc662c0

    OwningArray_c662c0<Element10_c662c0> unk00;  // 00
    OwningArray_c662c0<Element18_c662c0> unk10;  // 10
    Map_c66620                           unk20;  // 20
    std::uint64_t                        unk30;  // 30
    Map_c666c0                           unk38;  // 38
    OwningArray_c662c0<Element10_c662c0> unk48;  // 48
    OwningArray_c662c0<Element10_c662c0> unk58;  // 58
    OwningRef_c662c0                     unk68;  // 68
    OwningRef_c662c0                     unk70;  // 70
};
static_assert(offsetof(ArrayOwner_c662c0, unk10) == 0x10, "ArrayOwner_c662c0::unk10 offset");
static_assert(offsetof(ArrayOwner_c662c0, unk20) == 0x20, "ArrayOwner_c662c0::unk20 offset");
static_assert(offsetof(ArrayOwner_c662c0, unk38) == 0x38, "ArrayOwner_c662c0::unk38 offset");
static_assert(offsetof(ArrayOwner_c662c0, unk48) == 0x48, "ArrayOwner_c662c0::unk48 offset");
static_assert(offsetof(ArrayOwner_c662c0, unk58) == 0x58, "ArrayOwner_c662c0::unk58 offset");
static_assert(offsetof(ArrayOwner_c662c0, unk68) == 0x68, "ArrayOwner_c662c0::unk68 offset");
static_assert(offsetof(ArrayOwner_c662c0, unk70) == 0x70, "ArrayOwner_c662c0::unk70 offset");
