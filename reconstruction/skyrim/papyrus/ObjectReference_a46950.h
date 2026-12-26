// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the native is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141400000_9_f4.cpp:368
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference::MoveToMyEditorLocation: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimScript::MoveToOwnEditorLocFunctor: EXE_RTTI; the vftable the compared code stores names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::MoveToOwnEditorLocFunctor::target, SkyrimScript::MoveToOwnEditorLocFunctor::vm, kText1995720, kText1995730: GUESS(low)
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
    // Puts a reference back where the editor placed it.
    class MoveToOwnEditorLocFunctor : public DelayFunctor
    {
    public:
        MoveToOwnEditorLocFunctor(std::uint32_t a_stackID, const ObjectRefHandle& a_target, VM* a_vm) :
            DelayFunctor(a_stackID), target(a_target), vm(a_vm)
        {}

        ObjectRefHandle     target;  // 10
        BSTSmartPointer<VM> vm;      // 18
    };
    static_assert(offsetof(MoveToOwnEditorLocFunctor, target) == 0x10, "MoveToOwnEditorLocFunctor::target offset");
    static_assert(offsetof(MoveToOwnEditorLocFunctor, vm) == 0x18, "MoveToOwnEditorLocFunctor::vm offset");
    static_assert(sizeof(MoveToOwnEditorLocFunctor) == 0x20, "MoveToOwnEditorLocFunctor size");
}

namespace papyrus
{
    class ObjectReference
    {
    public:
        static bool MoveToMyEditorLocation(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self);
    };
}
