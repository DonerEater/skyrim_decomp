// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc70790 DataObjectWriter_c70790::DataObjectWriter_c70790
// 0xc70880 DataObjectWriter_c70790::~DataObjectWriter_c70790
// 0xc718b0 DataObjectWriter_c70790::Add
// CI hash: 0xc70790 ??0DataObjectWriter_c70790@@QEAA@PEAVDataObjectResolver_c70790@@@Z
// CI hash: 0xc70880 ??1DataObjectWriter_c70790@@QEAA@XZ
// CI hash: 0xc718b0 ?Add@DataObjectWriter_c70790@@QEAAXAEBVDataObject_c70790@@@Z
// Adapted bodies: none
// DataObjectWriter_c70790, DataObjectResolver_c70790, DataObject_c70790, DataClass_c70790, DataHandle_c70790, HandleMap_c70790, PointerSet_c70790: GUESS(low) STANDIN; the classes are unknown, only what the three functions use is declared
// first, second, Insert, Get, ClearAndDeallocate, entries, numEntries, hashMod, table, count, mask, impl, GetHandle, GetClass, IsNull, Resolve, AddClass, AddMembers, Add, indices, handles, resolver, objects, classes, written, a_other, a_allocator, a_handle, a_index, a_default, a_object, a_class, a_resolver, a_tag, none, object, index: GUESS(low); offsets and sizes are from the listing
// AllocatorTagaaa600: from bshavok/FreeFunction_aaa600.h, labelled there
// hkArray, hkArrayUtil, hkMemoryAllocator, hkContainerHeapAllocator: from bshavok/hkReferencedObject_af3a50.h, labelled there

#include "DataObjectWriter_c70790.h"

// The empty handle takes the first number.
DataObjectWriter_c70790::DataObjectWriter_c70790(DataObjectResolver_c70790* a_resolver) :
    resolver(a_resolver),
    written(AllocatorTagaaa600())
{
    const DataHandle_c70790 none;
    handles.pushBackCopy(none);
    indices.Insert(hkContainerHeapAllocator::getAllocator(), none, 0);
}

// The members release what they hold.
DataObjectWriter_c70790::~DataObjectWriter_c70790()
{
}

// When another object is written in place of this one, both handles lead to the same number.
void DataObjectWriter_c70790::Add(const DataObject_c70790& a_object)
{
    if (a_object.IsNull() == 0 && indices.Get(a_object.GetHandle(), 0xFFFFFFFF) == -1) {
        DataObject_c70790 object = Resolve(a_object);
        AddClass(object.GetClass());
        const int index = handles._size;
        handles.pushBackCopy(object.GetHandle());
        indices.Insert(hkContainerHeapAllocator::getAllocator(), a_object.GetHandle(), index);
        if (object.GetHandle() != a_object.GetHandle()) {
            indices.Insert(hkContainerHeapAllocator::getAllocator(), object.GetHandle(), index);
        }
        AddMembers(object);
    }
}
