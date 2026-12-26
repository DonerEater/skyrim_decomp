// Source exposure: mixed (community declarations; sibling source f4_decomp, only named by the origin check; the pinned image listing).
// Code origin: written from the pinned image listing; the pointer assignment has the shape of the merged bsscript/SkyrimVM_9d7250.cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmartPointer, BSIntrusiveRefCounted, BSIntrusiveRefCounted::IncRef, BSIntrusiveRefCounted::DecRef: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the shared bscore/BSTSmartPointer.h has no assignment and no IncRef
// MapValue, MapValue::operator=: STANDIN GUESS(low); the owner is not identified, the only caller found is an insert into a hash table that keeps these values
// Counted8dd840, CountedPolymorphic8dd840, Shared11d7300, Inner_71c030: STANDIN GUESS(low); the last two take the names the merged units use for these two destructors
// BSIntrusiveRefCounted::refCount, BSIntrusiveRefCounted::unk04, BSTSmartPointer::ptr, Inner_71c030::unk00, Counted8dd840::inner, Shared11d7300::unk08, MapValue::first, MapValue::second, MapValue::third, a_other, incoming, previous: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:27 resembles BSIntrusiveRefCounted::IncRef (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 resembles BSIntrusiveRefCounted::DecRef (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_9_o2.cpp:1146 resembles BSTSmartPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The reference count that shared engine objects carry as a base class.
class BSIntrusiveRefCounted
{
public:
    // Adds one holder; interlocked, holders come from several threads.
    void IncRef() { _InterlockedIncrement(&refCount); }

    // Drops one holder and returns how many are left; interlocked, holders come from several threads.
    std::uint32_t DecRef() { return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount)); }

    long          refCount;  // 00
    std::uint32_t unk04;     // 04
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x8, "BSIntrusiveRefCounted size");

// Holds one reference to a counted object.
template <class T>
class BSTSmartPointer
{
public:
    // Takes a reference to the other pointer's object, then drops the one held before; the last holder deletes it.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_other)
    {
        T* const incoming = a_other.ptr;
        T* const previous = ptr;
        if (incoming != previous) {
            if (incoming) {
                incoming->IncRef();
            }
            ptr = incoming;
            if (previous && previous->DecRef() == 0) {
                delete previous;
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

// The part of the first object that has its own destructor.
class Inner_71c030
{
public:
    ~Inner_71c030();  // callee at 0x71c030

    std::uint8_t unk00[0x28];  // 00
};

// The first object: a count and the part above.
class Counted8dd840 : public BSIntrusiveRefCounted
{
public:
    Inner_71c030 inner;  // 08
};
static_assert(sizeof(Counted8dd840) == 0x30, "the size the last holder frees");

// The second object: any counted object with a virtual destructor in front of its count.
class CountedPolymorphic8dd840 : public BSIntrusiveRefCounted
{
public:
    virtual ~CountedPolymorphic8dd840();  // 00
};
static_assert(sizeof(CountedPolymorphic8dd840) == 0x10, "the count sits at 08");

// The third object: a count and an out-of-line destructor.
class Shared11d7300 : public BSIntrusiveRefCounted
{
public:
    ~Shared11d7300();  // callee at 0x11d7300

    std::uint8_t unk08[0xA8];  // 08
};
static_assert(sizeof(Shared11d7300) == 0xB0, "the size the last holder frees");

// Three shared objects that belong together.
struct MapValue
{
    MapValue& operator=(const MapValue& a_other);  // compared: 0x8dd840

    BSTSmartPointer<Counted8dd840>            first;   // 00
    BSTSmartPointer<CountedPolymorphic8dd840> second;  // 08
    BSTSmartPointer<Shared11d7300>            third;   // 10
};
static_assert(sizeof(MapValue) == 0x18, "MapValue size");
