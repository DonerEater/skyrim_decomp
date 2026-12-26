// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the native is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141400000_f_f4.cpp:283
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference::SetPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimScript::SetPositionFunctor: EXE_RTTI; the vftable the compared code stores names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::SetPositionFunctor::target, SkyrimScript::SetPositionFunctor::x, SkyrimScript::SetPositionFunctor::y, SkyrimScript::SetPositionFunctor::z, kText1995730, kText1995720: GUESS(low)
// SkyrimScript::SetPositionFunctor::vm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// other local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DelayFunctor_a48340.h"

extern const char kText1995720[];
extern const char kText1995730[];

namespace SkyrimScript
{
    // Sets the position of a reference.
    class SetPositionFunctor : public DelayFunctor
    {
    public:
        SetPositionFunctor(std::uint32_t a_stackID, const ObjectRefHandle& a_target, float a_x, float a_y, float a_z, VM* a_vm) :
            DelayFunctor(a_stackID), target(a_target), x(a_x), y(a_y), z(a_z), vm(a_vm)
        {}

        ObjectRefHandle     target;  // 10
        float               x;       // 14
        float               y;       // 18
        float               z;       // 1C
        BSTSmartPointer<VM> vm;      // 20
    };
    static_assert(offsetof(SetPositionFunctor, target) == 0x10, "SetPositionFunctor::target offset");
    static_assert(offsetof(SetPositionFunctor, vm) == 0x20, "SetPositionFunctor::vm offset");
    static_assert(sizeof(SetPositionFunctor) == 0x28, "SetPositionFunctor size");
}

namespace papyrus
{
    class ObjectReference
    {
    public:
        static bool SetPosition(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, float a_x, float a_y, float a_z);
    };
}
