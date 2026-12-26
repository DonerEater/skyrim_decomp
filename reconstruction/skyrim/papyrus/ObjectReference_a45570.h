// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the native is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141405020.cpp:353
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference::DropObject: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimScript::DropObjectFunctor: EXE_RTTI; the vftable the compared code stores names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::DropObjectFunctor::target, SkyrimScript::DropObjectFunctor::formID, SkyrimScript::DropObjectFunctor::count, kText19aae00, kText19ab1f8: GUESS(low)
// SkyrimScript::DropObjectFunctor::vm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// other local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DelayFunctor_a48340.h"

extern const char kText19aae00[];
extern const char kText19ab1f8[];

namespace SkyrimScript
{
    // Lets a reference drop items into the world.
    class DropObjectFunctor : public DelayFunctor
    {
    public:
        DropObjectFunctor(std::uint32_t a_stackID, const ObjectRefHandle& a_target, std::uint32_t a_formID, std::int32_t a_count, VM* a_vm) :
            DelayFunctor(a_stackID), target(a_target), formID(a_formID), count(a_count), vm(a_vm)
        {}

        ObjectRefHandle     target;  // 10
        std::uint32_t       formID;  // 14
        std::int32_t        count;   // 18
        BSTSmartPointer<VM> vm;      // 20
    };
    static_assert(offsetof(DropObjectFunctor, target) == 0x10, "DropObjectFunctor::target offset");
    static_assert(offsetof(DropObjectFunctor, vm) == 0x20, "DropObjectFunctor::vm offset");
    static_assert(sizeof(DropObjectFunctor) == 0x28, "DropObjectFunctor size");
}

namespace papyrus
{
    class ObjectReference
    {
    public:
        static bool DropObject(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, TESForm* a_item, std::int32_t a_count);
    };
}
