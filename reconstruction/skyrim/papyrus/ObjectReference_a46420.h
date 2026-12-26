// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the native is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141400000_9_f4_mnipoint3.cpp:331
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference::MoveTo: CRASHLOGGER_PDB(59818@2026.10.24)
// g_zeroPoint331c458: GUESS(low)
// SkyrimScript::MoveToFunctor: EXE_RTTI; the vftable the compared code stores names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::MoveToFunctor::target, SkyrimScript::MoveToFunctor::offsetX, SkyrimScript::MoveToFunctor::offsetY, SkyrimScript::MoveToFunctor::offsetZ, SkyrimScript::MoveToFunctor::rotation, SkyrimScript::MoveToFunctor::unk31, kText1995720, kText1995730, kText19aad30: GUESS(low)
// SkyrimScript::MoveToFunctor::destination, SkyrimScript::MoveToFunctor::matchRotation, SkyrimScript::MoveToFunctor::vm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// other local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DelayFunctor_a48340.h"

extern const char kText1995720[];
extern const char kText1995730[];
extern const char kText19aad30[];

extern const NiPoint3 g_zeroPoint331c458;

namespace SkyrimScript
{
    // Moves a reference next to another one.
    class MoveToFunctor : public DelayFunctor
    {
    public:
        MoveToFunctor(std::uint32_t a_stackID, const ObjectRefHandle& a_target, const ObjectRefHandle& a_destination, float a_x, float a_y, float a_z, const NiPoint3& a_rotation, bool a_matchRotation, bool a_unk31, VM* a_vm) :
            DelayFunctor(a_stackID), target(a_target), destination(a_destination), offsetX(a_x), offsetY(a_y), offsetZ(a_z), rotation(a_rotation), matchRotation(a_matchRotation), unk31(a_unk31), vm(a_vm)
        {}

        ObjectRefHandle     target;         // 10
        ObjectRefHandle     destination;    // 14
        float               offsetX;        // 18
        float               offsetY;        // 1C
        float               offsetZ;        // 20
        NiPoint3            rotation;       // 24
        bool                matchRotation;  // 30
        bool                unk31;          // 31
        BSTSmartPointer<VM> vm;             // 38
    };
    static_assert(offsetof(MoveToFunctor, target) == 0x10, "MoveToFunctor::target offset");
    static_assert(offsetof(MoveToFunctor, rotation) == 0x24, "MoveToFunctor::rotation offset");
    static_assert(offsetof(MoveToFunctor, vm) == 0x38, "MoveToFunctor::vm offset");
    static_assert(sizeof(MoveToFunctor) == 0x40, "MoveToFunctor size");
}

namespace papyrus
{
    class ObjectReference
    {
    public:
        static bool MoveTo(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, TESObjectREFR* a_target, float a_x, float a_y, float a_z, bool a_matchRotation);
    };
}
