// Source exposure: mixed (the executable's run-time type information; a sibling body named below, found by the origin check after drafting; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_d_o2.cpp:827 (similar body: BSTSingletonSDM::~BSTSingletonSDM, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// BSTSingletonSDM, BSTSingletonSDMBase, BSTSDMTraits, BSTSingletonSDMOpStaticBuffer: EXE_RTTI
// BSTSingletonSDM::~BSTSingletonSDM, ::singleton, Owner, Buffer, Traits: GUESS(low)
#pragma once

template <class Owner>
struct BSTSingletonSDMOpStaticBuffer
{
};

template <class Owner, class Buffer>
struct BSTSDMTraits
{
};

template <class Traits>
struct BSTSingletonSDMBase : public Traits
{
};

// The base of a class with one instance; the pointer to it is cleared when the instance goes.
template <class Owner, template <class> class Buffer>
struct BSTSingletonSDM :
    public BSTSingletonSDMBase<BSTSDMTraits<Owner, Buffer<Owner>>>,
    public Buffer<Owner>
{
    ~BSTSingletonSDM() { singleton = nullptr; }

    static Owner* singleton;
};
