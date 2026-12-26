// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information; community declarations; the pinned image listing).
// Code origin: loop adapted from 0x7866d0 (skyrim/ai/ProcessLists_7866d0.cpp); names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProcessLists, allProcesses: CRASHLOGGER_PDB(59818@2026.10.24); the four array pointers sit at 0x90 as in the PDB layout
// MobIterOperator: EXE_RTTI; the base of the operator that the caller at 0x377fa0 passes in
// VisitActors, MobIterOperator::Slot00, MobIterOperator::Visit, MobIterOperator::level, IsSkipped, a_actor, a_index, ActorHandleArray77ece0, GetData, data, capacity, unk0C, size, unk000, a_operator: GUESS(low); the merged ProcessLists views do not reach the array pointers
// ActorHandle77ece0, ActorRefPtr77ece0: GUESS(low); local names for the shared handle and smart pointer over the lookup at 0x2676c0
// Actor, TESForm, TESForm::formFlags: from skyrim_shared/actors/Actor_679a70.h, labelled there
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/Actor_679a70.h"

using ActorHandle77ece0 = BSPointerHandle<Actor>;
using ActorRefPtr77ece0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

// The heap array of actor handles that one process level keeps.
struct ActorHandleArray77ece0
{
    void*              data;      // 00
    std::uint32_t      capacity;  // 08
    std::uint32_t      unk0C;     // 0C
    std::uint32_t      size;      // 10

    const ActorHandle77ece0* GetData() const { return static_cast<const ActorHandle77ece0*>(data); }
    const ActorHandle77ece0& operator[](std::uint32_t a_index) const { return GetData()[a_index]; }
};
static_assert(offsetof(ActorHandleArray77ece0, size) == 0x10, "ActorHandleArray77ece0::size offset");

class MobIterOperator
{
public:
    virtual void Slot00();              // 00
    virtual void Visit(Actor* a_actor);  // 01

    std::uint32_t level;  // 08
};

class ProcessLists
{
public:
    // guess: form flag 21 marks actors the operators must not see
    static bool IsSkipped(const Actor* a_actor) { return (a_actor->formFlags >> 21) & 1; }

    void VisitActors(MobIterOperator* a_operator);  // compared: 0x77ece0

    std::uint8_t            unk000[0x90];     // 000
    ActorHandleArray77ece0* allProcesses[4];  // 090
};
static_assert(offsetof(ProcessLists, allProcesses) == 0x90, "ProcessLists::allProcesses offset");
