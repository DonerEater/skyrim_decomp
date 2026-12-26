// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; sibling-build symbol names through an included header; the pinned image listing).
// Code origin: written from the pinned image listing; the class layout is that of the merged headers skyrim/ai/GuardActorPackageData_7bbb50.h and GuardActorPackageData_7bbf70.h; the saved form is read through the merged header skyrim/ai/combat/CombatTargetSelectorStandard_862200.h, and HandleOf follows the merged bsscript/ConsoleFunctions_372630.h; the class declarations also follow skyrim/ai/GuardActorPackageData_7bbbf0.h of the open pull request 4210 (commit ba18474b9a, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorPackageData, GuardActorPackageData: EXE_RTTI STANDIN; the function is slot 6 of the table of GuardActorPackageData; declared again because the merged headers of the two classes declare no slot besides the destructor and no load buffer; the ActorPackageData of SandBoxActorPackageData_7bf320.h cannot be shared, because the save buffer header there and the one included here each define TESForm
// PackageTarget, PackageTarget::PackageTarget: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared again because the merged headers of the class have no function at 0x4a64c0
// GuardActorPackageData::LoadGame, PackageTarget::Function4a64c0, unk00, unk08, targetHandle, unk10, unk14, unk18, unk1C, unk20, unk24, target, unk30, a_buffer, a_size, hasTarget: GUESS(low); slot 6 reads the members from a save buffer
// HandleOf, a_actor, handle: GUESS(low); the name the merged header bsscript/ConsoleFunctions_372630.h uses for a reference
// Slot01, Slot02, Slot03, Slot04, Slot05: GUESS(low); virtual slots whose names are unknown
// ActorHandle, Actor, BGSLoadGameBuffer, g_invalidHandle219e55c, CreateHandle17e4b0, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "combat/CombatTargetSelectorStandard_862200.h"

// Returns the handle of an actor; an actor with a zero reference count gets the empty handle.
inline ActorHandle HandleOf(Actor* a_actor)
{
    if (a_actor && (a_actor->refCount & Actor::kRefCountMask) == 0) {
        return ActorHandle{g_invalidHandle219e55c};
    }
    ActorHandle handle;
    CreateHandle17e4b0(&handle.handle, a_actor);
    return handle;
}

// What a package aims at.
class PackageTarget
{
public:
    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    PackageTarget();                                   // callee at 0x4a5820
    void Function4a64c0(BGSLoadGameBuffer* a_buffer);  // callee at 0x4a64c0; presumably reads the target from the buffer

    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(PackageTarget) == 0x18, "PackageTarget size");

class ActorPackageData
{
public:
    virtual ~ActorPackageData();                         // 00
    virtual void Slot01();                               // 01
    virtual void Slot02();                               // 02
    virtual void Slot03();                               // 03
    virtual void Slot04();                               // 04
    virtual void Slot05();                               // 05
    virtual void LoadGame(BGSLoadGameBuffer* a_buffer);  // 06
};

// What an actor running a guard package keeps, among it its own copy of a package target.
class GuardActorPackageData : public ActorPackageData
{
public:
    // Reads the members, the actor that the handle names, and a new package target when one was saved.
    void LoadGame(BGSLoadGameBuffer* a_buffer) override;  // 06, compared: 0x7bbd60

    std::uint32_t  unk08;         // 08
    ActorHandle    targetHandle;  // 0C
    std::uint32_t  unk10;         // 10
    float          unk14;         // 14
    std::uint32_t  unk18;         // 18
    std::uint32_t  unk1C;         // 1C
    std::uint32_t  unk20;         // 20
    std::uint32_t  unk24;         // 24
    PackageTarget* target;        // 28
    bool           unk30;         // 30
};
static_assert(offsetof(GuardActorPackageData, targetHandle) == 0x0C, "GuardActorPackageData::targetHandle offset");
static_assert(offsetof(GuardActorPackageData, unk20) == 0x20, "GuardActorPackageData::unk20 offset");
static_assert(offsetof(GuardActorPackageData, target) == 0x28, "GuardActorPackageData::target offset");
static_assert(offsetof(GuardActorPackageData, unk30) == 0x30, "GuardActorPackageData::unk30 offset");
static_assert(sizeof(GuardActorPackageData) == 0x38, "the size its deleting destructor frees");
