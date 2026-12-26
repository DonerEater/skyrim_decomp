// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the native is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14140d1f0.cpp:129
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference::RemoveItem: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimScript::RemoveItemFunctor: EXE_RTTI; the vftable the compared code stores names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::RemoveItemFunctor::target, SkyrimScript::RemoveItemFunctor::container, SkyrimScript::RemoveItemFunctor::formID, kText19ab088: GUESS(low); CommonLibSSE-NG gives the name container to the handle at 10, here it is the one at 14
// SkyrimScript::RemoveItemFunctor::count, SkyrimScript::RemoveItemFunctor::silent, SkyrimScript::RemoveItemFunctor::vm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// other local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DelayFunctor_a48340.h"

extern const char kText19ab088[];

namespace SkyrimScript
{
    // Moves items out of a reference, into another one or out of the game.
    class RemoveItemFunctor : public DelayFunctor
    {
    public:
        RemoveItemFunctor(std::uint32_t a_stackID, const ObjectRefHandle& a_target, const ObjectRefHandle& a_container, std::uint32_t a_formID, std::int32_t a_count, bool a_silent, VM* a_vm) :
            DelayFunctor(a_stackID), target(a_target), container(a_container), formID(a_formID), count(a_count), silent(a_silent), vm(a_vm)
        {}

        ObjectRefHandle     target;     // 10
        ObjectRefHandle     container;  // 14
        std::uint32_t       formID;     // 18
        std::int32_t        count;      // 1C
        bool                silent;     // 20
        BSTSmartPointer<VM> vm;         // 28
    };
    static_assert(offsetof(RemoveItemFunctor, target) == 0x10, "RemoveItemFunctor::target offset");
    static_assert(offsetof(RemoveItemFunctor, vm) == 0x28, "RemoveItemFunctor::vm offset");
    static_assert(sizeof(RemoveItemFunctor) == 0x30, "RemoveItemFunctor size");
}

namespace papyrus
{
    class ObjectReference
    {
    public:
        static bool RemoveItem(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, TESForm* a_item, std::int32_t a_count, bool a_silent, TESObjectREFR* a_otherContainer);
    };
}
