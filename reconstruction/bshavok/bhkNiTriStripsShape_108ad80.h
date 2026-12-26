// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: the function follows the merged bhkBoxShape::Unk_2F (reconstruction/bshavok/bhkBoxShape_10893f0.cpp), the array class NiTLargeArray of the merged reconstruction/bssystem/NiStream_ee3980.h and of CommonLibSSE-NG; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiTLargeArray::NiTLargeArray, NiTLargeObjectArray::NiTLargeObjectArray from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTArray.h:156 (MIT), in the store order of the merged reconstruction/bssystem/NiStream_ee3980.h
// NiTLargeArray, NiTLargeObjectArray, NiTNewInterface: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); all three are declared again because the merged bssystem/NiStream_ee3980.h, which has them, also defines the NiStream of bhkRigidBody.h
// Allocate, a_numElements, T, a_maxSize, a_growBy, _data, _capacity, _freeIdx, _size, _growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkNiTriStripsData: EXE_RTTI; the element in the array's type name
// hkNiTriStripsShape: STANDIN EXE_RTTI; declared again because no merged header has Function1084920
// bhkNiTriStripsShapeCinfo: STANDIN GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map; declared again because the merged bhkNiTriStripsShape_108aed0.h leaves the array as bytes and has no constructor
// hkNiTriStripsShape::Function1084920, unk04, unk08, unk30, a_info, a_storage, Allocator: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkCapsuleShape_1088490.h"
#include "bhkShapeCinfo.h"

class hkNiTriStripsData;

// Where an array of objects gets its storage.
template <class T>
class NiTNewInterface
{
public:
    static T* Allocate(std::size_t a_numElements);
};

// The engine's array with 32-bit counts, declared again because the merged NiStream_ee3980.h also defines the NiStream of
// bhkRigidBody.h, and the other merged headers with this array have no constructor.
template <class T, class Allocator>
class NiTLargeArray
{
public:
    // Starts empty, with room for a number of elements.
    NiTLargeArray(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1)
    {
        _capacity = a_maxSize;
        _freeIdx = 0;
        _growthSize = a_growBy;
        _size = 0;
        if (_capacity > 0) {
            _data = Allocator::Allocate(_capacity);
        } else {
            _data = nullptr;
        }
    }

    virtual ~NiTLargeArray();  // 00

    T*            _data;        // 08
    std::uint32_t _capacity;    // 10
    std::uint32_t _freeIdx;     // 14
    std::uint32_t _size;        // 18
    std::uint32_t _growthSize;  // 1C
};

// The same for elements with constructors.
template <class T>
class NiTLargeObjectArray : public NiTLargeArray<T, NiTNewInterface<T>>
{
public:
    // Starts empty, with room for a number of elements.
    NiTLargeObjectArray(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1) :
        NiTLargeArray<T, NiTNewInterface<T>>(a_maxSize, a_growBy)
    {
    }
};
static_assert(sizeof(NiTLargeObjectArray<hkNiTriStripsData>) == 0x20, "NiTLargeObjectArray size");

// The settings of the wrapper. The merged hkNiTriStripsShapeCinfo_108ba90.h has the record of the wrapped shape with the same members,
// and no constructor either. The merged bhkNiTriStripsShape_108aed0.h has the same record without the array and without
// the values it starts with.
struct bhkNiTriStripsShapeCinfo : bhkShapeCinfo
{
    // No strips, and a scale of one.
    bhkNiTriStripsShapeCinfo() : unk04(0) { unk30.Set(1.0f, 1.0f, 1.0f, 0.0f); }

    // Storage the caller has already taken from a heap. The image tests it for null before this record is built, which
    // the standard placement form does not do.
    static void* operator new(std::size_t, void* a_storage) { return a_storage; }

    // The matching release, which does nothing; the image's failure path calls it at 0x108bb40.
    static void operator delete(void*, void*) {}

    std::uint32_t                          unk04;  // 04
    NiTLargeObjectArray<hkNiTriStripsData> unk08;  // 08
    // alignas: nothing writes the eight bytes in front of this vector, and the record is allocated with that alignment
    alignas(16) CinfoVector unk30;  // 30, a guess: the scale
};
static_assert(offsetof(bhkNiTriStripsShapeCinfo, unk08) == 0x8, "bhkNiTriStripsShapeCinfo unk08 offset");
static_assert(offsetof(bhkNiTriStripsShapeCinfo, unk30) == 0x30, "bhkNiTriStripsShapeCinfo unk30 offset");
static_assert(sizeof(bhkNiTriStripsShapeCinfo) == 0x40, "the allocation size the wrapper requests");

// The game's own Havok shape over triangle strips. The merged bhkNiTriStripsShape_108aed0.h lacks the function used here.
class hkNiTriStripsShape : public hkpShapeCollection
{
public:
    // Presumably copies the shape's strips and scale into a settings record.
    void Function1084920(bhkNiTriStripsShapeCinfo* a_info) const;  // callee at 0x1084920
};
