// Source exposure: mixed (run-time type information; community headers, names from a sibling symbol file through hkArrayUtil.h; CrashLogger PDB names and layouts through hkMemoryAllocator_aaa830.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkArrayStreamWriter, hkStreamWriter: EXE_RTTI
// ArrayOwnership, kReference, array, offset, ownership, reserve, a_array, a_ownership, a_numElements, capacity: GUESS(low)
// memSizeAndFlags, referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of hkReferencedObject there
// hkReferencedObjectaaf460, hkBaseObjectaaf460: GUESS(low) STANDIN; hkReferencedObject and hkBaseObject with the inline constructor of a new object
#pragma once

#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

class hkBaseObjectaaf460
{
public:
    virtual ~hkBaseObjectaaf460();
};

// hkReferencedObject; the merged headers that have its inline constructor declare another hkArray or another hkMemoryAllocator.
class hkReferencedObjectaaf460 : public hkBaseObjectaaf460
{
public:
    // A new object is untagged (size 0xFFFF) and holds one reference.
    hkReferencedObjectaaf460() :
        memSizeAndFlags(0xFFFF),
        referenceCount(1)
    {}

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};
static_assert(sizeof(hkReferencedObjectaaf460) == 0x10, "hkReferencedObject size");

// Something that bytes can be written to.
class hkStreamWriter : public hkReferencedObjectaaf460
{
};

// Writes to the end of an array.
class hkArrayStreamWriter : public hkStreamWriter
{
public:
    // Says who frees the array.
    enum ArrayOwnership : std::int32_t
    {
        kReference = 1
    };

    hkArrayStreamWriter(hkArray<char>* a_array, ArrayOwnership a_ownership);  // compared: 0xaaf460
    ~hkArrayStreamWriter() override;

    hkArray<char>* array;      // 10
    std::int32_t   offset;     // 18
    ArrayOwnership ownership;  // 1C
};
static_assert(sizeof(hkArrayStreamWriter) == 0x20, "hkArrayStreamWriter size");
