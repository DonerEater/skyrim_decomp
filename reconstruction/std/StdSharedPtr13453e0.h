// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x1345380 (std/StdSharedPtr1345380).
// SPDX-License-Identifier: CC0-1.0
// HINSTANCE__: EXE_RTTI
// bnet::impl::MemoryDeleter: declared and labelled in StdSharedPtr1345380.h
// StdAllocator12dba20: declared and labelled in StdVector12dba20.h; its use here is a guess
// StdSharedPtr13453e0, StdSharedPtr13453e0::Element, StdSharedPtr13453e0::Deleter, StdSharedPtr13453e0::Allocator: GUESS(low)
#pragma once

#include <memory>

#include "StdSharedPtr1345380.h"
#include "StdVector12dba20.h"

struct HINSTANCE__;

// The types of the instantiation.
struct StdSharedPtr13453e0
{
    using Element = HINSTANCE__*;
    using Deleter = bnet::impl::MemoryDeleter<Element>;
    using Allocator = StdAllocator12dba20<HINSTANCE__*>;
};
