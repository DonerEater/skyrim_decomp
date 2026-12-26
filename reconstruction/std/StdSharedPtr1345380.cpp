// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation.
// SPDX-License-Identifier: CC0-1.0
// 0x1345380 std::shared_ptr<const _SECURITY_FUNCTION_TABLE_A>::_Setpda
// CI hash: 0x1345380 ??$_Setpda@$$TU?$MemoryDeleter@$$CBU_SECURITY_FUNCTION_TABLE_A@@@impl@bnet@@V?$StdAllocator12dba20@U_SECURITY_FUNCTION_TABLE_A@@@@@?$shared_ptr@$$CBU_SECURITY_FUNCTION_TABLE_A@@@std@@AEAAX$$TU?$MemoryDeleter@$$CBU_SECURITY_FUNCTION_TABLE_A@@@impl@bnet@@V?$StdAllocator12dba20@U_SECURITY_FUNCTION_TABLE_A@@@@@Z
// Adapted bodies: none
#include "StdSharedPtr1345380.h"

// Takes ownership of a null pointer with a deleter and an allocator, as the constructor from those three does.
template void std::shared_ptr<StdSharedPtr1345380::Element>::_Setpda<std::nullptr_t, StdSharedPtr1345380::Deleter, StdSharedPtr1345380::Allocator>(
    std::nullptr_t, StdSharedPtr1345380::Deleter, StdSharedPtr1345380::Allocator);
