// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x1345380 (std/StdSharedPtr1345380).
// SPDX-License-Identifier: CC0-1.0
// 0x13453e0 std::shared_ptr<HINSTANCE__*>::_Setpda
// CI hash: 0x13453e0 ??$_Setpda@$$TU?$MemoryDeleter@PEAUHINSTANCE__@@@impl@bnet@@V?$StdAllocator12dba20@PEAUHINSTANCE__@@@@@?$shared_ptr@PEAUHINSTANCE__@@@std@@AEAAX$$TU?$MemoryDeleter@PEAUHINSTANCE__@@@impl@bnet@@V?$StdAllocator12dba20@PEAUHINSTANCE__@@@@@Z
// Adapted bodies: none
#include "StdSharedPtr13453e0.h"

// Takes ownership of a null pointer with a deleter and an allocator, as the constructor from those three does.
template void std::shared_ptr<StdSharedPtr13453e0::Element>::_Setpda<std::nullptr_t, StdSharedPtr13453e0::Deleter, StdSharedPtr13453e0::Allocator>(
    std::nullptr_t, StdSharedPtr13453e0::Deleter, StdSharedPtr13453e0::Allocator);
