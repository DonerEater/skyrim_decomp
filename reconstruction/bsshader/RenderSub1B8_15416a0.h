// Source exposure: mixed (the pinned image listing; through VolumetricLightingDescriptor_15312d0.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the class and the prototype come from VolumetricLightingDescriptor_15312d0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RenderSub1B8, RenderSub1B8::Function15416a0, RenderMgr3331F40, g_renderer3331f40: GUESS(low); from VolumetricLightingDescriptor_15312d0.h, labelled there
// RenderSub1B8_15416a0, RenderMgr3331F40_15416a0, ComputeShader15416a0, shader, Dispatch, Clear: GUESS(low); the compute shader's class is not identified, only its slot 0C is called
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B: GUESS(low); slots before the one that is called
#pragma once

#include <cstdint>

#include "VolumetricLightingDescriptor_15312d0.h"

// A compute shader, declared as far as the slot that runs it.
class ComputeShader15416a0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Dispatch(std::uint32_t a_groupsX, std::uint32_t a_groupsY, std::uint32_t a_groupsZ);  // 0C
};

// The object of the included header, with the one member the function reads.
struct RenderSub1B8_15416a0 : public RenderSub1B8
{
    ComputeShader15416a0* shader;  // 00
};
static_assert(sizeof(RenderSub1B8_15416a0) == 0x8, "RenderSub1B8_15416a0 size");

// The renderer of the included header, with one more of its functions.
struct RenderMgr3331F40_15416a0 : public RenderMgr3331F40
{
    void Clear(std::int32_t a_flags);  // callee at 0x100a050
};
