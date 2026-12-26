// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the native is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141400000_4_f4.cpp:399
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141400000_4_f4.cpp:392 DeleteFunctor::operator new (operatornew in the origin check)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference::Delete: CRASHLOGGER_PDB(59818@2026.10.24)
// TaskQueueInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryAllocDynamic: GUESS(low); the name the merged unit unmapped/wrappers/MemoryAllocDynamic uses
// IsMainThread6e49e0, Set3D17fcd0, TaskQueueInterface::QueueDelete668a50, g_taskQueue3242650, IsCreated1e6010, IsPermanentlyPersistent2e4b10, SetFormFlag1e6b60, IsPersistent2e4ac0, kFlag40, kWantsDelete: GUESS(low)
// SkyrimScript::DeleteFunctor: EXE_RTTI; the vftable the compared code stores names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::DeleteFunctor::target, SkyrimScript::DeleteFunctor::vm, kText19ab158: GUESS(low)
// result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// other local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DelayFunctor_a48340.h"

extern const char kText19ab158[];

void* MemoryAllocDynamic(std::size_t a_bytes);  // compared callee: 0x10b9f0

class TaskQueueInterface
{
public:
    void QueueDelete668a50(TESObjectREFR* a_ref);  // compared callee: 0x668a50
};

extern TaskQueueInterface* g_taskQueue3242650;

bool IsMainThread6e49e0();                                                        // compared callee: 0x6e49e0
void Set3D17fcd0(TESObjectREFR* a_ref, NiAVObject* a_object, bool a_queued);      // compared callee: 0x17fcd0
bool IsCreated1e6010(const TESForm* a_form);                                      // compared callee: 0x1e6010
bool IsPermanentlyPersistent2e4b10(const TESObjectREFR* a_ref);                   // compared callee: 0x2e4b10
void SetFormFlag1e6b60(TESForm* a_form, std::uint16_t a_mask, bool a_set);        // compared callee: 0x1e6b60
bool IsPersistent2e4ac0(const TESObjectREFR* a_ref);                              // compared callee: 0x2e4ac0

constexpr std::uint16_t kWantsDelete = 0x01;
constexpr std::uint16_t kFlag40 = 0x40;

namespace SkyrimScript
{
    // Finishes the deletion of a reference.
    class DeleteFunctor : public DelayFunctor
    {
    public:
        DeleteFunctor(std::uint32_t a_stackID, const ObjectRefHandle& a_target, VM* a_vm) :
            DelayFunctor(a_stackID), target(a_target), vm(a_vm)
        {}

        // Takes the functor's memory from the script allocator.
        static void* operator new(std::size_t a_bytes) { return MemoryAllocDynamic(a_bytes); }

        ObjectRefHandle     target;  // 10
        BSTSmartPointer<VM> vm;      // 18
    };
    static_assert(offsetof(DeleteFunctor, target) == 0x10, "DeleteFunctor::target offset");
    static_assert(offsetof(DeleteFunctor, vm) == 0x18, "DeleteFunctor::vm offset");
    static_assert(sizeof(DeleteFunctor) == 0x20, "DeleteFunctor size");
}

namespace papyrus
{
    class ObjectReference
    {
    public:
        static bool Delete(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self);
    };
}
