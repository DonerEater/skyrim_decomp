// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bscore/BSTArray.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// BSTArray, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::Free, BSTArrayBase::size: from bscore/BSTArray.h, labelled there
// Function823df0: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// Release_823df0, ClearElems_823df0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// DeleteThis: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Counted_823df0, Elem8_823df0, Elem16_823df0, SubObject_823df0, Holder_823df0, Function8235b0, Unk_00, element, size, count, remaining, object, refCount, extra, lists, subA, subB, pairs, a_object, unk00, unkB0, E, a, c, i: GUESS(low)
#pragma once

#include "../../bscore/BSTArray.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A reference-counted object as far as dropping a reference needs it.
struct Counted_823df0
{
    virtual void Unk_00();      // 00
    virtual void DeleteThis();  // 01

    long refCount;  // 08
};

// Drops one reference, if there is an object, and deletes it when that was the last.
inline void Release_823df0(Counted_823df0* c)
{
    if (c) {
        const long remaining = _InterlockedDecrement(&c->refCount);  // the count is shared between threads
        if (remaining == 0) {
            c->DeleteThis();
        }
    }
}

// An array element that holds one reference.
struct Elem8_823df0
{
    // Drops the reference.
    ~Elem8_823df0()
    {
        Release_823df0(object);
    }

    Counted_823df0* object;  // 00
};

// An array element that holds one reference and one further word.
struct Elem16_823df0
{
    // Drops the reference.
    ~Elem16_823df0()
    {
        Release_823df0(object);
    }

    Counted_823df0* object;  // 00
    std::uint64_t   extra;   // 08
};

// An object of which only its address is used here; the unknown members only keep the size.
struct SubObject_823df0
{
    std::uint64_t unk00[6];  // 00
};

void Function8235b0(SubObject_823df0* a_object);  // Not reconstructed here; guess: empties the object

// What the code uses of the object: seven arrays, two further objects and an array of pairs.
struct Holder_823df0
{
    std::uint64_t           unk00;      // 00
    BSTArray<Elem8_823df0>  lists[7];   // 08
    std::uint64_t           unkB0[13];  // B0
    SubObject_823df0        subA;       // 118
    SubObject_823df0        subB;       // 148
    BSTArray<Elem16_823df0> pairs;      // 178
};
static_assert(offsetof(Holder_823df0, subA) == 0x118, "Holder_823df0::subA offset");
static_assert(offsetof(Holder_823df0, pairs) == 0x178, "Holder_823df0::pairs offset");

// Destroys the elements of the array and frees its block, when it has one.
template <class E>
inline void ClearElems_823df0(BSTArray<E>& a)
{
    if (a.data) {
        const std::uint32_t size = a.size;
        if (size != 0) {
            E* element = static_cast<E*>(a.data);
            std::size_t count = size;
            do {
                element->~E();
                ++element;
                --count;
            } while (count != 0);
        }
        a.Free();
        a.size = 0;
    }
}

// Empties the two further objects, then the array of pairs and the seven arrays.
void Function823df0(Holder_823df0* a_object);
