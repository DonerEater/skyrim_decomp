// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x1345380 (std/StdSharedPtr1345380).
// SPDX-License-Identifier: CC0-1.0
// bnet::Notification::UserWebSocket: EXE_RTTI
// bnet::impl::MemoryDeleter: declared and labelled in StdSharedPtr1345380.h
// StdAllocator12dba20: declared and labelled in StdVector12dba20.h; its use here is a guess
// StdSharedPtr138f980, StdSharedPtr138f980::Element, StdSharedPtr138f980::Deleter, StdSharedPtr138f980::Allocator: GUESS(low)
#pragma once

#include <memory>

#include "StdSharedPtr1345380.h"
#include "StdVector12dba20.h"

namespace bnet
{
namespace Notification
{
// Only the virtual destructor in the first slot is known here.
class UserWebSocket
{
public:
    virtual ~UserWebSocket();
};
}  // namespace Notification
}  // namespace bnet

// The types of the instantiation.
struct StdSharedPtr138f980
{
    using Element = bnet::Notification::UserWebSocket;
    using Deleter = bnet::impl::MemoryDeleter<Element>;
    using Allocator = StdAllocator12dba20<bnet::Notification::UserWebSocket>;
};
