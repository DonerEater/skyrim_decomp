// Source exposure: mixed (the pinned image listing; the included headers took function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1429d70, MakeRange, MakeOwned1429d70, Range1429d70, RangeOwner1429d70, range, copy, empty, Node1429d70, node, unk00, unk08, unk10, a_unk00, a_unk08, a_args, block: GUESS(low) STANDIN; what the two values are is not known
// OwningPointer131b370, Function14261c0, gGlobalAllocFn: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "FreeFunction_14261c0.h"
#include "SteamAuthInfo131b370.h"

// Two values that belong together.
struct Range1429d70
{
    Range1429d70() :
        unk00(0),
        unk08(0)
    {
    }

    Range1429d70(std::uint64_t a_unk00, std::uint64_t a_unk08) :
        unk00(a_unk00),
        unk08(a_unk08)
    {
    }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// The object that the values are read from.
struct Node1429d70
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// Makes an object in a block from the program's global hook.
template <class T, class... Args>
OwningPointer131b370<T> MakeOwned1429d70(Args... a_args)
{
    void* const block = gGlobalAllocFn(sizeof(T));
    return OwningPointer131b370<T>(new (block) T(a_args...), &Function14261c0);
}

// Keeps two values in a block of its own.
class RangeOwner1429d70
{
public:
    RangeOwner1429d70() :
        range(MakeOwned1429d70<Range1429d70>())
    {
    }

    RangeOwner1429d70(std::uint64_t a_unk00, std::uint64_t a_unk08) :
        range(MakeOwned1429d70<Range1429d70>(a_unk00, a_unk08))
    {
    }

    OwningPointer131b370<Range1429d70> range;  // 00
};

// A partial view of the class that owns the function.
class Obj1429d70
{
public:
    RangeOwner1429d70 MakeRange() const;

    Node1429d70** node;  // 00
};
