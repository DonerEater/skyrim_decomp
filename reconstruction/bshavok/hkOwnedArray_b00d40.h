// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through hkMemoryAllocator_aaa830.h; names from a sibling symbol file through hkArrayUtil.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkReferencedObject::~hkReferencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in hkReferencedObject_aa26b0.h, empty as the compared destructors show
// hkOwnedArray, hkOwnedPtr, ptr: GUESS(low); hkArray and hkRefPtr of the community declarations with only the destructor
#pragma once

#include <cstdint>

#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"
#include "hkReferencedObject_aa26b0.h"

// Empty: a destructor of a derived class ends with the table of hkBaseObject.
inline hkReferencedObject::~hkReferencedObject() {}

// An array that gives its storage back when it goes away, unless the top bit of the capacity marks the storage as not its own.
template <class T>
struct hkOwnedArray : hkArray<T>
{
    ~hkOwnedArray()
    {
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(this->_data, (this->_capacityAndFlags & hkArrayUtil::kCapacityMask) * sizeof(T));
        }
        this->_data = nullptr;
        this->_capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }
};

// A pointer that gives up its reference when it goes away.
template <class T>
struct hkOwnedPtr
{
    ~hkOwnedPtr()
    {
        if (ptr) {
            ptr->RemoveReference();
        }
        ptr = nullptr;
    }

    T* ptr;  // 00
};
