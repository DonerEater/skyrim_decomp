// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the native is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141402b40.cpp:289
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference::AddItem: CRASHLOGGER_PDB(59818@2026.10.24)
// TESContainer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESContainer::CanHoldForm1e0c50: GUESS(low); a check of the form type
// SkyrimScript::AddItemFunctor: EXE_RTTI; the vftable the compared code stores names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::AddItemFunctor::target, SkyrimScript::AddItemFunctor::formID, SkyrimScript::AddItemFunctor::count, SkyrimScript::AddItemFunctor::silent, SkyrimScript::AddItemFunctor::vm, kText19ab088, kText19ab068: GUESS(low)
// result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// other local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DelayFunctor_a48340.h"

extern const char kText19ab088[];
extern const char kText19ab068[];

class TESContainer
{
public:
    // Whether forms of this kind can be put into a container.
    static bool CanHoldForm1e0c50(const TESForm* a_form);  // compared callee: 0x1e0c50
};

namespace SkyrimScript
{
    // Puts items into a reference.
    class AddItemFunctor : public DelayFunctor
    {
    public:
        AddItemFunctor(std::uint32_t a_stackID, const ObjectRefHandle& a_target, std::uint32_t a_formID, std::int32_t a_count, bool a_silent, VM* a_vm) :
            DelayFunctor(a_stackID), target(a_target), formID(a_formID), count(a_count), silent(a_silent), vm(a_vm)
        {}

        ObjectRefHandle     target;  // 10
        std::uint32_t       formID;  // 14
        std::int32_t        count;   // 18
        bool                silent;  // 1C
        BSTSmartPointer<VM> vm;      // 20
    };
    static_assert(offsetof(AddItemFunctor, target) == 0x10, "AddItemFunctor::target offset");
    static_assert(offsetof(AddItemFunctor, vm) == 0x20, "AddItemFunctor::vm offset");
    static_assert(sizeof(AddItemFunctor) == 0x28, "AddItemFunctor size");
}

namespace papyrus
{
    class ObjectReference
    {
    public:
        static bool AddItem(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, TESForm* a_item, std::int32_t a_count, bool a_silent);
    };
}
