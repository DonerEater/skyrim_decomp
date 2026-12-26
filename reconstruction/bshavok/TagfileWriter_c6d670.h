// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TagfileWriter_c6d670, WriteObjectIndex, Resolve, objectIndices, objects, unk88, replacedIndices, replacements, unk18, unk68, unk80, ObjectEntry, unk00, index, a_object, handle, resolved, slot, kNotFound: GUESS(low); CrashLogger names the callee Writer::writeInt
// DataObject_c6d670: STANDIN GUESS(low); hkDataObject with the two functions the merged hkDataObjectImpl_c5bbc0.h leaves out
// DataObject_c6d670::GetHandle, DataObject_c6d670::IsEmpty, impl, a_impl, a_other: GUESS(low)
// hkDataObjectImpl: EXE_RTTI STANDIN; declared only
// PairMapc6bf10, StreamWriterAb7940, WriteSigned_c6d4a0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/FreeFunction_c6d4a0.h"
#include "unmapped/support/PairMapc6bf10.h"

class hkDataObjectImpl;

// Holds one reference to the implementation of a data object.
class DataObject_c6d670
{
public:
    explicit DataObject_c6d670(hkDataObjectImpl* a_impl);  // callee at 0xc5a8f0
    DataObject_c6d670(const DataObject_c6d670& a_other);   // callee at 0xc5a910
    ~DataObject_c6d670();                                  // callee at 0xc5aa10

    PairMapc6bf10::Key GetHandle() const;  // callee at 0xc5adb0, compared as DataObject_c5adb0::GetHandle
    int                IsEmpty() const;    // callee at 0xc5ae30, compared as StateQueries::IsEmpty_c5ae30

    hkDataObjectImpl* impl;  // 00
};

// Writes objects to a tagfile, in which an object refers to another one by its index.
class TagfileWriter_c6d670 : public StreamWriterAb7940
{
public:
    struct ObjectEntry
    {
        std::uint8_t unk00[0x14];  // 00
        std::int32_t index;        // 14
    };

    void WriteObjectIndex(const DataObject_c6d670& a_object);  // compared: 0xc6d670

    // The object that is written in the place of the given one, or the given one itself.
    inline DataObject_c6d670 Resolve(const DataObject_c6d670& a_object) const
    {
        if (unk88 && !a_object.IsEmpty()) {
            const PairMapc6bf10::Key handle = a_object.GetHandle();
            const std::int32_t slot = replacedIndices.Functionc6bf10(handle, kNotFound);
            if (slot != -1) {
                return DataObject_c6d670(replacements[slot]->impl);
            }
        }
        return DataObject_c6d670(a_object);
    }

    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    std::uint64_t       unk18[8];         // 18
    PairMapc6bf10       objectIndices;    // 58
    std::uint64_t       unk68[2];         // 68
    ObjectEntry*        objects;          // 78
    std::uint64_t       unk80;            // 80
    void*               unk88;            // 88
    PairMapc6bf10       replacedIndices;  // 90
    DataObject_c6d670** replacements;     // A0
};
static_assert(sizeof(TagfileWriter_c6d670::ObjectEntry) == 0x18, "ObjectEntry size");
static_assert(offsetof(TagfileWriter_c6d670, objectIndices) == 0x58, "objectIndices offset");
static_assert(offsetof(TagfileWriter_c6d670, objects) == 0x78, "objects offset");
static_assert(offsetof(TagfileWriter_c6d670, unk88) == 0x88, "unk88 offset");
static_assert(offsetof(TagfileWriter_c6d670, replacements) == 0xA0, "replacements offset");
