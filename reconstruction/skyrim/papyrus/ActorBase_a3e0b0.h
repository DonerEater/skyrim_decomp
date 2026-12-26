// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ActorBase, papyrus::ActorBase::SetEssential, papyrus::ActorBase::SetProtected, TESActorBaseData::SetActorBaseFlag: CRASHLOGGER_PDB(59818@2026.10.24)
// ACTOR_BASE_DATA, ACTOR_BASE_DATA::kEssential, ACTOR_BASE_DATA::kProtected, TESActorBase, TESActorBaseData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESActorBase::unk00, TESActorBase::actorBaseData, a_mask, a_set, a_markChanged, a_vm, a_stackId, a_self, a_essential, a_protected, baseData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The flags of an actor's base record that these functions change.
struct ACTOR_BASE_DATA
{
    enum : std::uint32_t
    {
        kEssential = 1u << 1,
        kProtected = 1u << 11
    };
};

// The part of a base record that holds the actor flags.
class TESActorBaseData
{
public:
    void SetActorBaseFlag(std::uint32_t a_mask, bool a_set, bool a_markChanged);  // callee at 0x1dd2c0
};

// The base record of an actor. Only the part with the flags is declared.
class TESActorBase
{
public:
    std::uint8_t     unk00[0x30];    // 00
    TESActorBaseData actorBaseData;  // 30
};
static_assert(offsetof(TESActorBase, actorBaseData) == 0x30, "TESActorBase::actorBaseData offset");

namespace papyrus
{
    // The natives of the ActorBase script.
    class ActorBase
    {
    public:
        static void SetEssential(void* a_vm, std::uint32_t a_stackId, TESActorBase* a_self, bool a_essential);
        static void SetProtected(void* a_vm, std::uint32_t a_stackId, TESActorBase* a_self, bool a_protected);
    };
}
