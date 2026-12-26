// Source exposure: mixed (type names in the pinned image through the included headers; the pinned image listing).
// Code origin: instantiation of the compiler's standard header, as the merged StdSharedPtr1345380 and StdSharedPtr1417830.
// SPDX-License-Identifier: CC0-1.0
// 0x1345440 std::shared_ptr<Object1345440>::_Setpda
// CI hash: 0x1345440 ??$_Setpda@PEAUObject1345440@@U?$MemoryDeleter@UObject1345440@@@impl@bnet@@V?$StdAllocator12dba20@UObject1345440@@@@@?$shared_ptr@UObject1345440@@@std@@AEAAXPEAUObject1345440@@U?$MemoryDeleter@UObject1345440@@@impl@bnet@@V?$StdAllocator12dba20@UObject1345440@@@@@Z
// Adapted bodies: none
#include "StdSharedPtr1345440.h"

// Takes ownership of an object with a deleter and an allocator, as the constructor from those three does.
template void std::shared_ptr<StdSharedPtr1345440::Element>::_Setpda<StdSharedPtr1345440::Element*, StdSharedPtr1345440::Deleter, StdSharedPtr1345440::Allocator>(
    StdSharedPtr1345440::Element*, StdSharedPtr1345440::Deleter, StdSharedPtr1345440::Allocator);
