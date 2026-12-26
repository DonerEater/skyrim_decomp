// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x1345380 (std/StdSharedPtr1345380).
// SPDX-License-Identifier: CC0-1.0
// 0x1417830 std::shared_ptr<bnet::Notification::EventData>::_Setpda
// CI hash: 0x1417830 ??$_Setpda@$$TU?$MemoryDeleter@VEventData@Notification@bnet@@@impl@bnet@@V?$StdAllocator12dba20@VEventData@Notification@bnet@@@@@?$shared_ptr@VEventData@Notification@bnet@@@std@@AEAAX$$TU?$MemoryDeleter@VEventData@Notification@bnet@@@impl@bnet@@V?$StdAllocator12dba20@VEventData@Notification@bnet@@@@@Z
// Adapted bodies: none
#include "StdSharedPtr1417830.h"

// Takes ownership of a null pointer with a deleter and an allocator, as the constructor from those three does.
template void std::shared_ptr<StdSharedPtr1417830::Element>::_Setpda<std::nullptr_t, StdSharedPtr1417830::Deleter, StdSharedPtr1417830::Allocator>(
    std::nullptr_t, StdSharedPtr1417830::Deleter, StdSharedPtr1417830::Allocator);
