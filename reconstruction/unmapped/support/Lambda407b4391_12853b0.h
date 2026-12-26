// Source exposure: mixed (executable RTTI; the pinned image listing; through MemoryManager.h, community headers).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of a standard template, types as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// std::_Ref_count_resource::_Destroy: EXE_RTTI; the toolchain's own <memory>, slot 0 of the class's table
// FreeToGameHeap, a_buffer: GUESS(low); FreeToGameHeap comes from the included header
// Lambda407b4391: EXE_RTTI STANDIN; a lambda, named after the first 8 characters of its RTTI name hash
#pragma once

#include <memory>

#include "Lambdadc2c6e28_12ec760.h"

// The deleter in the std::_Ref_count_resource table at 0x1ad1af8: a lambda without captures that returns
// a byte buffer to the game heap.
struct Lambda407b4391
{
    // Returns the buffer to the game heap.
    void operator()(unsigned char* a_buffer) const
    {
        FreeToGameHeap(a_buffer);
    }
};
