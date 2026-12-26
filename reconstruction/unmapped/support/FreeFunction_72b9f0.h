// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; shared header skyrim_shared/refs/BSPointerHandleLookup.h.
// Function72b9f0, Owner72b9f0, Data72b9f0, Target72b9f0, Head72b9f0, Ref72b9f0, timer, flags: GUESS(low)
// GetRef_72b9f0, Expire_72b9f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Head72b9f0
{
public:
    virtual ~Head72b9f0();

    std::uint8_t unk08[0x18];  // 08
};

class Ref72b9f0 : public Head72b9f0, public BSHandleRefObject
{
public:
    std::uint8_t  unk30[0x98];  // 30
    std::uint32_t flags;        // C8
};
static_assert(offsetof(Ref72b9f0, flags) == 0xC8, "Ref72b9f0::flags offset");

struct Data72b9f0
{
    std::uint8_t unk000[0x204];  // 000
    float        timer;          // 204
};

struct Owner72b9f0
{
    std::uint8_t unk00[0x8];  // 00
    Data72b9f0*  data;        // 08
};

struct Target72b9f0;

extern bool GetRef_72b9f0(Target72b9f0* a_target, NiPointer<Ref72b9f0>& a_out);
extern void Expire_72b9f0(Target72b9f0* a_target, std::uint32_t a_mode);

void Function72b9f0(Owner72b9f0* a_self, Target72b9f0* a_target, float a_delta);
