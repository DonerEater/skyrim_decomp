// Source exposure: mixed (the pinned image listing; community headers, CrashLogger names and one name of the anonymous Fallout 4 sibling through the included headers).
// Code origin: original declarations read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayCount9af0d0: declared in unmapped/support/ArrayCount9af0d0.h; BSFixedString: declared in bscore/BSFixedString.h
// SmallNameArray79beb0, SmallNameStorage79beb0, SmallNameStorage79beb0::capacity, SmallNameStorage79beb0::unk04, SmallNameStorage79beb0::heap, SmallNameStorage79beb0::local, Add, a_name: GUESS(low) STANDIN; the engine's small array of pooled strings, split into its storage and its element count
// MovementArbiterLists79beb0, arbiters, agents, SelfRegistering79beb0, instance: GUESS(low) STANDIN
// MovementTypeNames79beb0, PathManagerArbiter, PlannerArbiter, VirtualPathFollower, PathFollowerFlight: GUESS(low) STANDIN; named after the text each function returns
// MovementArbiterNames_79beb0, MovementArbiterNames_79bf70: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSFixedString.h"
#include "../../../unmapped/support/ArrayCount9af0d0.h"

// Hands out the pooled names of the movement arbiters and agents.
class MovementTypeNames79beb0
{
public:
    static const BSFixedString& PathManagerArbiter();   // callee at 0x11d34e0
    static const BSFixedString& PlannerArbiter();       // callee at 0x1224a00
    static const BSFixedString& VirtualPathFollower();  // callee at 0x1229ed0
    static const BSFixedString& PathFollowerFlight();   // callee at 0x1227ff0
};

// The storage of a small array of names: room for N of them inside, or a heap block when more are needed.
template <std::uint32_t N>
class SmallNameStorage79beb0
{
public:
    SmallNameStorage79beb0() :
        capacity(0x80000000)
    {}

    std::uint32_t capacity;  // 00; the top bit is set while the names are stored inside
    std::uint32_t unk04;     // 04
    union
    {
        BSFixedString* heap;
        std::uint8_t   local[N * sizeof(BSFixedString)];
    };  // 08
};

// A small array of names: its storage, then its element count.
template <std::uint32_t N>
class SmallNameArray79beb0 : public SmallNameStorage79beb0<N>, public ArrayCount9af0d0
{
public:
    ~SmallNameArray79beb0();

    std::uint32_t Add(const BSFixedString& a_name);
};

// callee at 0x7a2220
template <>
std::uint32_t SmallNameArray79beb0<8>::Add(const BSFixedString& a_name);
// callee at 0x7a2190
template <>
std::uint32_t SmallNameArray79beb0<32>::Add(const BSFixedString& a_name);

// The arbiters and the agents one kind of movement controller is made of.
class MovementArbiterLists79beb0
{
public:
    ~MovementArbiterLists79beb0();

    SmallNameArray79beb0<8>  arbiters;  // 000
    SmallNameArray79beb0<32> agents;    // 050
};
static_assert(offsetof(MovementArbiterLists79beb0, agents) == 0x50, "agents offset");
static_assert(sizeof(MovementArbiterLists79beb0) == 0x160, "MovementArbiterLists79beb0 size");

// Its constructor records the one object of the derived class.
template <class T>
class SelfRegistering79beb0
{
public:
    SelfRegistering79beb0() { instance = static_cast<T*>(this); }
    ~SelfRegistering79beb0();

    static T* instance;
};

// The lists of a controller that follows a virtual path.
class MovementArbiterNames_79beb0 : public MovementArbiterLists79beb0, public SelfRegistering79beb0<MovementArbiterNames_79beb0>
{
public:
    MovementArbiterNames_79beb0();
};

// The lists of a controller that also flies.
class MovementArbiterNames_79bf70 : public MovementArbiterLists79beb0, public SelfRegistering79beb0<MovementArbiterNames_79bf70>
{
public:
    MovementArbiterNames_79bf70();
};

template <>
MovementArbiterNames_79beb0* SelfRegistering79beb0<MovementArbiterNames_79beb0>::instance;  // data at 0x32423b0
template <>
MovementArbiterNames_79bf70* SelfRegistering79beb0<MovementArbiterNames_79bf70>::instance;  // data at 0x32423a8
