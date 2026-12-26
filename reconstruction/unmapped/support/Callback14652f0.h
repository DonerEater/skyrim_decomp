// Source exposure: mixed (type names in the pinned image, through UniquePtr.h; the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Callback14652f0, HeapCallback, Clone, Unk_01, unk08: GUESS(low) STANDIN
// gGlobalAllocFn, Function145cf70, Target3356370, ConditionalCallAt145d000: GUESS(low); declared in the included headers
// bnet::UniquePtr: EXE_RTTI; declared and labelled in UniquePtr.h
#pragma once

#include <cstddef>
#include <new>

#include "../../skyrim_shared/conditions/ConditionalVirtualCall.h"
#include "FreeFunction_14261c0.h"
#include "FreeFunction_145cf70.h"
#include "UniquePtr.h"

// A callback object that lives in memory from the allocation hook.
class HeapCallback
{
public:
    virtual ~HeapCallback();                                  // 00
    virtual void Unk_01() = 0;                                // 01
    virtual bnet::UniquePtr<HeapCallback> Clone() const = 0;  // 02
};

// A callback that carries one pointer; slot 1 reads through it.
class Callback14652f0 : public HeapCallback
{
public:
    ~Callback14652f0() override;                           // 00
    void Unk_01() override;                                // 01, 0x1466f10
    bnet::UniquePtr<HeapCallback> Clone() const override;  // 02, compared: 0x14652f0

    void* unk08;  // 08
};
static_assert(offsetof(Callback14652f0, unk08) == 0x8, "Callback14652f0::unk08 offset");
static_assert(sizeof(Callback14652f0) == 0x10, "Callback14652f0 size");
