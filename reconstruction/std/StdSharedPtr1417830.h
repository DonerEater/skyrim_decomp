// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x1345380 (std/StdSharedPtr1345380).
// SPDX-License-Identifier: CC0-1.0
// bnet::Notification::EventData: EXE_RTTI
// bnet::impl::MemoryDeleter: declared and labelled in StdSharedPtr1345380.h
// StdAllocator12dba20: declared and labelled in StdVector12dba20.h; its use here is a guess
// StdSharedPtr1417830, StdSharedPtr1417830::Element, StdSharedPtr1417830::Deleter, StdSharedPtr1417830::Allocator: GUESS(low)
#pragma once

#include <memory>

#include "StdSharedPtr1345380.h"
#include "StdVector12dba20.h"

namespace bnet
{
namespace Notification
{
// The deleter calls the virtual destructor directly, so the class is final.
class EventData final
{
public:
    virtual ~EventData();
};
}  // namespace Notification
}  // namespace bnet

// The types of the instantiation.
struct StdSharedPtr1417830
{
    using Element = bnet::Notification::EventData;
    using Deleter = bnet::impl::MemoryDeleter<Element>;
    using Allocator = StdAllocator12dba20<bnet::Notification::EventData>;
};
