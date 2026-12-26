// Source exposure: mixed (executable RTTI; the pinned image listing; through MemoryManager.h, community headers).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of a standard template, types as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x12853b0 std::_Ref_count_resource<unsigned char*, Lambda407b4391>::_Destroy
// CI hash: 0x12853b0 ?_Destroy@?$_Ref_count_resource@PEAEULambda407b4391@@@std@@EEAAXXZ
#include "Lambda407b4391_12853b0.h"

// Gives the shared byte buffer back to the game heap when its last owner is gone.
template void std::_Ref_count_resource<unsigned char*, Lambda407b4391>::_Destroy() noexcept;
