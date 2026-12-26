// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the native is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141400000_e_f4.cpp:285
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference::SetAngle: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimScript::SetAngleFunctor: EXE_RTTI; the vftable the compared code stores names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::SetAngleFunctor::target, SkyrimScript::SetAngleFunctor::x, SkyrimScript::SetAngleFunctor::y, SkyrimScript::SetAngleFunctor::z, SkyrimScript::SetAngleFunctor::vm, kText19aba40, kText19aba28, kRadiansPerDegree: GUESS(low)
// result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// other local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DelayFunctor_a48340.h"

extern const char kText19aba28[];
extern const char kText19aba40[];

constexpr float kRadiansPerDegree = 0.017453292f;

namespace SkyrimScript
{
    // Sets the angle of a reference.
    class SetAngleFunctor : public DelayFunctor
    {
    public:
        SetAngleFunctor(std::uint32_t a_stackID, const ObjectRefHandle& a_target, float a_x, float a_y, float a_z, VM* a_vm) :
            DelayFunctor(a_stackID), target(a_target), x(a_x), y(a_y), z(a_z), vm(a_vm)
        {}

        ObjectRefHandle     target;  // 10
        float               x;       // 14
        float               y;       // 18
        float               z;       // 1C
        BSTSmartPointer<VM> vm;      // 20
    };
    static_assert(offsetof(SetAngleFunctor, target) == 0x10, "SetAngleFunctor::target offset");
    static_assert(offsetof(SetAngleFunctor, vm) == 0x20, "SetAngleFunctor::vm offset");
    static_assert(sizeof(SetAngleFunctor) == 0x28, "SetAngleFunctor size");
}

namespace papyrus
{
    class ObjectReference
    {
    public:
        static bool SetAngle(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, float a_x, float a_y, float a_z);
    };
}
