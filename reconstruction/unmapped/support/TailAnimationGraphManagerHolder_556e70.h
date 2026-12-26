// Source exposure: mixed (the image's run-time type information; the pinned image listing; declarations of gamebryo/nianimation/IAnimationGraphManagerHolder.h, unmapped/support/FreeFunction_5fa200.h, unmapped/represented/BSTArrayReserve.h, unmapped/support/CopyList205860.h, unmapped/support/Reference6b7650.h, bscore/BSTSmartPointer.h, gamebryo/nianimation/TailAnimationGraphManagerHolder_556fa0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the copy steps of the list adapted from repository unit 0x5fa200 (unmapped/support/FreeFunction_5fa200); the rest original, from the pinned image listing.
// TailAnimationGraphManagerHolder_556e70, WeaponAnimationGraphManagerHolder_556e70: GUESS(low) STANDIN; partial views of TailAnimationGraphManagerHolder and WeaponAnimationGraphManagerHolder (gamebryo/nianimation/TailAnimationGraphManagerHolder_556fa0.h), classes the image's type information names, which lack their constructors and the list
// GraphList556e70, Element, Append, Elements, GraphList556e70::ConstructItems, graphs, unk08, unk0C, unk10, a_source, a_graphs, a_value, a_start, a_count, functor, value, index, item, i: GUESS(low)
// IAnimationGraphManagerHolder: from gamebryo/nianimation/IAnimationGraphManagerHolder.h, labelled there
// ListStorage_5fa200, ListSize_5fa200, Allocate_ce09f0, AppendIndex, data, capacity: GUESS(low); from unmapped/support/FreeFunction_5fa200.h, labelled there
// array_reserve, BSTArrayAllocatorFunctor, size: EXE_RTTI; from unmapped/represented/BSTArrayReserve.h, labelled there
// CopyList205860, EmptyBlock205860: GUESS(low); from unmapped/support/CopyList205860.h, labelled there
// Reference6b7650: GUESS(low); from unmapped/support/Reference6b7650.h, labelled there
// CountedObject: GUESS(low); from bscore/BSTSmartPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSTSmartPointer.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder.h"
#include "../represented/BSTArrayReserve.h"
#include "CopyList205860.h"
#include "FreeFunction_5fa200.h"
#include "Reference6b7650.h"

// An array of counted pointers in heap storage that is made from a scratch array. What the pointers refer to is not
// known; guess: animation graphs.
class GraphList556e70 : public ListStorage_5fa200, public ListSize_5fa200
{
public:
    using Element = Reference6b7650<CountedObject>;

    // Makes room for all pointers of a_source, then appends a copy of each one.
    explicit GraphList556e70(const CopyList205860<Element, EmptyBlock205860>& a_source)
    {
        {
            array_reserve::BSTArrayAllocatorFunctor<ListStorage_5fa200> functor(*this);
            Allocate_ce09f0(functor, a_source.size, sizeof(Element));
        }
        for (const Element& value : a_source) {
            Append(value);
        }
    }

private:
    // The first element.
    Element* Elements() { return static_cast<Element*>(data); }

    // Appends a copy of a_value; does nothing when there is no room. That can happen here too: the constructor does not
    // check whether its reserve got the memory.
    void Append(const Element& a_value)
    {
        std::uint32_t index;
        {
            array_reserve::BSTArrayAllocatorFunctor<ListStorage_5fa200> functor(*this);
            index = AppendIndex(functor, capacity, sizeof(Element));
        }
        if (index != 0xFFFFFFFF) {
            ConstructItems(index, 1, a_value);
        }
    }

    // Makes a_count copies of a_value, starting at a_start.
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, const Element& a_value)
    {
        Element* item = Elements() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i, ++item) {
            new (item) Element(a_value);
        }
    }
};
static_assert(sizeof(GraphList556e70) == 0x18, "GraphList556e70 size");

// The middle class of the three, as far as its constructor shows it.
class WeaponAnimationGraphManagerHolder_556e70 : public IAnimationGraphManagerHolder
{
public:
    // Clears the two members.
    WeaponAnimationGraphManagerHolder_556e70() : unk08(0), unk10(nullptr) {}

    ~WeaponAnimationGraphManagerHolder_556e70() override;  // 00; callee at 0x556b00, declared only

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C; not set
    void*         unk10;  // 10
};
static_assert(sizeof(WeaponAnimationGraphManagerHolder_556e70) == 0x18, "WeaponAnimationGraphManagerHolder_556e70 size");

// A holder that keeps a list of counted pointers.
class TailAnimationGraphManagerHolder_556e70 : public WeaponAnimationGraphManagerHolder_556e70
{
public:
    // Copies the pointers of a_graphs into its own list.
    explicit TailAnimationGraphManagerHolder_556e70(  // compared: 0x556e70
        const CopyList205860<Reference6b7650<CountedObject>, EmptyBlock205860>& a_graphs);

    ~TailAnimationGraphManagerHolder_556e70() override;  // 00; not reconstructed here

    GraphList556e70 graphs;  // 18
};
static_assert(offsetof(TailAnimationGraphManagerHolder_556e70, graphs) == 0x18, "TailAnimationGraphManagerHolder_556e70::graphs offset");
