// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataWorldNative: EXE_RTTI
// Element, hash, key, value, elements, numElements, hashMod: GUESS(medium); from the look-up at 0xab5750 and the callees named below, which the code of this map shares
// IteratorTag, ObjectMap, Iterator, getIterator, isValid, getValue, getNext, a_iterator, a_result, it, valid, unk10, unk18, unk20: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// Maps a class name to the data object that was made for it.
class ObjectMap
{
public:
    // Opaque; the position of an entry.
    using Iterator = struct IteratorTag*;

    ~ObjectMap();  // callee at 0xab55b0

    Iterator      getIterator() const;                                   // callee at 0xab59a0
    void          isValid(hkBool& a_result, Iterator a_iterator) const;  // callee at 0xab5ce0
    hkBaseObject* getValue(Iterator a_iterator) const;                   // callee at 0xab5aa0
    Iterator      getNext(Iterator a_iterator) const;                    // callee at 0xab59e0

    // One place of the table; a hash of all ones marks it as empty.
    struct Element
    {
        std::uint64_t hash;   // 00
        const char*   key;    // 08
        hkBaseObject* value;  // 10
    };
    static_assert(sizeof(Element) == 0x18, "Element size");

    Element*     elements;     // 00
    std::int32_t numElements;  // 08
    std::int32_t hashMod;      // 0C, the number of places less one
};

// Shows native objects as data objects.
class hkDataWorldNative : public hkReferencedObject
{
public:
    ~hkDataWorldNative() override;

    hkRefPtr<hkReferencedObject> unk10;  // 10
    hkRefPtr<hkReferencedObject> unk18;  // 18
    ObjectMap                    unk20;  // 20
};
static_assert(sizeof(hkDataWorldNative) == 0x30, "hkDataWorldNative size");
