// Source exposure: mixed (type names in the pinned image through the included headers; the pinned image listing).
// Code origin: instantiation of the compiler's standard header, as the merged StdSharedPtr1345380 and StdSharedPtr1417830.
// SPDX-License-Identifier: CC0-1.0
// bnet::impl::MemoryDeleter: declared and labelled in StdSharedPtr1345380.h
// StdAllocator12dba20: declared and labelled in StdVector12dba20.h; its use here is a guess
// StdSharedPtr1345440, StdSharedPtr1345440::Element, StdSharedPtr1345440::Deleter, StdSharedPtr1345440::Allocator: GUESS(low)
// Object1345440: GUESS(low) STANDIN; what the pointer owns
#pragma once

#include <memory>

#include "StdSharedPtr1345380.h"
#include "StdVector12dba20.h"

struct Object1345440
{
    ~Object1345440();
};

// The types of the instantiation.
struct StdSharedPtr1345440
{
    using Element = Object1345440;
    using Deleter = bnet::impl::MemoryDeleter<Element>;
    using Allocator = StdAllocator12dba20<Object1345440>;
};
