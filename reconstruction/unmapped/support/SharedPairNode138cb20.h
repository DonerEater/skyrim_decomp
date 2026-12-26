// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SharedPairNode138cb20, SharedPair138cb20: GUESS(low) STANDIN; the classes are unknown
// MakeSharedPairNode138cb20, first, second, value, unk28, unk30: GUESS(low)
// InstanceCounted, Counted33513f0: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "InstanceCounted_1303df0.h"

// Two shared objects, counted while they live; the counting base's deleting destructor is at 0x1304370. The accepted
// Object1303f90 is a view of this class from its destructor.
class SharedPair138cb20 : public InstanceCounted<Counted33513f0>
{
public:
    ~SharedPair138cb20() override;  // 00, callee at 0x1303f90, deleting destructor at 0x1304560

    std::shared_ptr<void> first;   // 08
    std::shared_ptr<void> second;  // 18
};
static_assert(sizeof(SharedPair138cb20) == 0x28, "size from the deleting destructor at 0x1304560");

// The pair with two more words behind it.
struct SharedPairNode138cb20
{
    SharedPair138cb20 value;  // 00
    std::uint64_t     unk28;  // 28
    std::uint64_t     unk30;  // 30
};
static_assert(sizeof(SharedPairNode138cb20) == 0x38, "SharedPairNode138cb20 size");

SharedPairNode138cb20* MakeSharedPairNode138cb20();
