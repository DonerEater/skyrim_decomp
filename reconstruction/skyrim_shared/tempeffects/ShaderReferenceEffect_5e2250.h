// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/tempeffects/BSTempEffect.h for BSTempEffect.
// ShaderReferenceEffect, ShaderReferenceEffect::Function5e2250: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefObj_5e2250, RefPtr_5e2250, Pair_5e2250, Functionce0ed0, data, unk08, size, unk14: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct RefObj_5e2250
{
    virtual ~RefObj_5e2250();   // 00
    virtual void DeleteThis();  // 01

    volatile long refCount;     // 08
    std::uint32_t unk0C;        // 0C
};
static_assert(offsetof(RefObj_5e2250, refCount) == 0x08, "RefObj_5e2250::refCount offset");

struct RefPtr_5e2250
{
    RefObj_5e2250* ptr;  // 00

    ~RefPtr_5e2250()
    {
        RefObj_5e2250* obj = ptr;
        if (obj) {
            // Intrusive atomic reference count decrement matching lock xadd -1.
            std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&obj->refCount));
            if (count == 0) {
                obj->DeleteThis();
            }
        }
    }
};

struct Pair_5e2250
{
    RefPtr_5e2250 first;   // 00
    RefPtr_5e2250 second;  // 08
};
static_assert(sizeof(Pair_5e2250) == 0x10, "Pair_5e2250 size");
static_assert(offsetof(Pair_5e2250, first) == 0x00, "Pair_5e2250::first offset");
static_assert(offsetof(Pair_5e2250, second) == 0x08, "Pair_5e2250::second offset");

class ShaderReferenceEffect
{
public:
    void Function5e2250(bool a_free);  // compared: 0x5e2250

    Pair_5e2250*  data;    // 00
    std::uint64_t unk08;   // 08
    std::uint32_t size;    // 10
    std::uint32_t unk14;   // 14
};
static_assert(sizeof(ShaderReferenceEffect) == 0x18, "ShaderReferenceEffect size");
static_assert(offsetof(ShaderReferenceEffect, data) == 0x00, "ShaderReferenceEffect::data offset");
static_assert(offsetof(ShaderReferenceEffect, size) == 0x10, "ShaderReferenceEffect::size offset");

void Functionce0ed0(void* a_array);
