// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DataObjectWriter_c70790, DataObjectResolver_c70790, DataObject_c70790, DataClass_c70790, DataHandle_c70790, HandleMap_c70790, PointerSet_c70790: GUESS(low) STANDIN; the classes are unknown, only what the three functions use is declared
// first, second, Insert, Get, ClearAndDeallocate, entries, numEntries, hashMod, table, count, mask, impl, GetHandle, GetClass, IsNull, Resolve, AddClass, AddMembers, Add, indices, handles, resolver, objects, classes, written, a_other, a_allocator, a_handle, a_index, a_default, a_object, a_class, a_resolver, a_tag, none, object, index: GUESS(low); offsets and sizes are from the listing
// AllocatorTagaaa600: from bshavok/FreeFunction_aaa600.h, labelled there
// hkArray, hkArrayUtil, hkMemoryAllocator, hkContainerHeapAllocator: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include "FreeFunction_aaa600.h"
#include "hkReferencedObject_af3a50.h"

// What names a data object: two words that are compared as a whole.
struct DataHandle_c70790
{
    DataHandle_c70790() : first(nullptr), second(nullptr) {}
    bool operator!=(const DataHandle_c70790& a_other) const { return first != a_other.first || second != a_other.second; }

    const void* first;   // 00
    const void* second;  // 08
};

// The class of a data object.
class DataClass_c70790
{
public:
    ~DataClass_c70790();  // callee at 0xc5b3e0

    void* impl;  // 00
};

// A counted pointer to the data of an object.
class DataObject_c70790
{
public:
    ~DataObject_c70790();  // callee at 0xc5aa10

    DataHandle_c70790 GetHandle() const;  // callee at 0xc5adb0
    DataClass_c70790  GetClass() const;   // callee at 0xc5ae00
    int               IsNull() const;     // callee at 0xc5ae30

    void* impl;  // 00
};

// A hash map from the handle of an object to its number.
class HandleMap_c70790
{
public:
    HandleMap_c70790() :
        entries(nullptr),
        numEntries(0),
        hashMod(-1)
    {}
    ~HandleMap_c70790() { ClearAndDeallocate(hkContainerHeapAllocator::getAllocator()); }

    int  Insert(hkMemoryAllocator& a_allocator, DataHandle_c70790 a_handle, std::uint32_t a_index);  // callee at 0xc71320
    int  Get(DataHandle_c70790 a_handle, std::uint32_t a_default) const;                             // callee at 0xc711d0
    void ClearAndDeallocate(hkMemoryAllocator& a_allocator);                                         // callee at 0xc70e70

    void*        entries;     // 00
    std::int32_t numEntries;  // 08
    std::int32_t hashMod;     // 0C
};
static_assert(sizeof(HandleMap_c70790) == 0x10, "HandleMap_c70790 size");

// A set that brings its own first table.
class PointerSet_c70790
{
public:
    PointerSet_c70790(AllocatorTagaaa600 a_tag);  // callee at 0xab5560
    ~PointerSet_c70790();                         // callee at 0xab55b0

    void*        table;  // 00
    std::int32_t count;  // 08
    std::int32_t mask;   // 0C
};

class DataObjectResolver_c70790;

// Numbers data objects in the order they are written, together with what they refer to.
class DataObjectWriter_c70790
{
public:
    // Number 0 belongs to the null object.
    DataObjectWriter_c70790(DataObjectResolver_c70790* a_resolver);  // compared: 0xc70790
    ~DataObjectWriter_c70790();                                      // compared: 0xc70880

    // Gives an object the next number and goes on with its members, unless it is null or has a number.
    void Add(const DataObject_c70790& a_object);  // compared: 0xc718b0

    DataObject_c70790 Resolve(const DataObject_c70790& a_object);     // callee at 0xc70d50
    void              AddClass(const DataClass_c70790& a_class);      // callee at 0xc70b20
    void              AddMembers(const DataObject_c70790& a_object);  // callee at 0xc71a40

    HandleMap_c70790            indices;   // 00
    hkArray<DataHandle_c70790>  handles;   // 10, by number
    DataObjectResolver_c70790*  resolver;  // 20, may give another object to write
    hkArray<DataObject_c70790>  objects;   // 28
    hkArray<DataClass_c70790>   classes;   // 38
    PointerSet_c70790           written;   // 48
};
static_assert(offsetof(DataObjectWriter_c70790, resolver) == 0x20, "resolver offset");
static_assert(offsetof(DataObjectWriter_c70790, written) == 0x48, "written offset");
static_assert(sizeof(DataObjectWriter_c70790) == 0x58, "DataObjectWriter_c70790 size");
