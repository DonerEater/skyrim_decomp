// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PairArrayAllocator, PairArrayCount, Part10d6a0, Partce7b10, Part125ad10: from bscore/PairArray_58eb10.h, labelled there
// RequestArray64ade0, RequestArray64ade0::Clear, a_freeMemory: GUESS(low); unmapped/support/FreeFunction_649d70.h declares the function as SetActive_649d70, but the body only empties the array
// Request64ade0, Request64ade0::Cancel, handle, finished, kNoRequest64ade0, CancelRequest5fe6a0, a_handle: GUESS(low)
// unk00, unk10, unk20, unk48, unk58, unk68, unk79: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "PairArray_58eb10.h"

// The handle of a request that was never sent.
constexpr std::int64_t kNoRequest64ade0 = -1;

bool CancelRequest5fe6a0(std::int64_t a_handle);  // callee at 0x5fe6a0

// A request that is taken back when its owner goes away before it is finished.
struct Request64ade0
{
    ~Request64ade0() { Cancel(); }

    // Takes a running request back and forgets it.
    void Cancel()
    {
        if (!finished && handle != kNoRequest64ade0) {
            CancelRequest5fe6a0(handle);
        }
        handle = kNoRequest64ade0;
        finished = false;
    }

    Part10d6a0    unk00;     // 00
    Part10d6a0    unk10;     // 10
    Part125ad10   unk20;     // 20
    Partce7b10    unk48;     // 48
    std::uint64_t unk58;     // 58
    std::int64_t  handle;    // 60
    Part10d6a0    unk68;     // 68
    bool          finished;  // 78
    std::uint8_t  unk79[7];  // 79
};
static_assert(offsetof(Request64ade0, handle) == 0x60, "handle offset");
static_assert(offsetof(Request64ade0, finished) == 0x78, "finished offset");
static_assert(sizeof(Request64ade0) == 0x80, "Request64ade0 size");

class RequestArray64ade0 : public PairArrayAllocator, public PairArrayCount
{
public:
    void Clear(bool a_freeMemory);  // compared: 0x64ade0
};
