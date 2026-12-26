// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included shared header).
// Code origin: declarations follow the community and the sibling classes; bases were checked against the image's class tables, offsets against the pinned image listings of the including units
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: slots that no unit uses are named by number.
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_3_f4.cpp:634
// SyncQueueObj, RefrInteraction, RefrInteraction::synced, TESActionData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// MountInteraction, SyncQueueObj::SYNC_STATUS, RefrInteraction::BeginInteractionImpl, RefrInteraction::EndInteraction, RefrInteraction::GetTargetAsActor, RefrInteraction::GetTargetHas3D, MountInteraction::BeginMountState, INTERACTION_EXIT, arActionData, abInstant, arspActor, aspInteraction, aeExit: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SYNC_STATUS::kDone, SYNC_STATUS::kQueued, SYNC_STATUS::kFailed, INTERACTION_EXIT::kActionFailed: GUESS(low); the values 0, 1 and 2 are the listing's, their meaning is a guess
// SyncQueueObj::Slot01, RefrInteraction::Slot02 to RefrInteraction::Slot0F, RefrInteraction::handle10, RefrInteraction::handle14, unk20, unk28, unk30, a_rider, a_horse, a_size: GUESS(low)
// Actor, ObjectRefHandle, ActorHandle, MemoryManager: from skyrim_shared/refs/TESObjectREFR_6b2000.h, labelled there; BSTSmartPointer: from bscore/BSTSmartPointer_73cb60.h, labelled there
// unk0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

class TESActionData;

// Something that waits in the queue of synchronised actions.
class SyncQueueObj : public BSIntrusiveRefCounted
{
public:
    enum class SYNC_STATUS : std::uint32_t
    {
        kDone = 0,
        kQueued = 1,
        kFailed = 2
    };

    virtual ~SyncQueueObj();  // 00
    virtual void Slot01();    // 01

    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(SyncQueueObj) == 0x10, "SyncQueueObj size");

enum class INTERACTION_EXIT : std::uint32_t
{
    kActionFailed = 2
};

// What two references do together. The handles have the neutral names of the merged skyrim_shared/refs/RefrInteraction_78c580.h: the
// community names say the opposite of what the image does. For a mount, 0x14 names the rider and 0x10 the mount.
class RefrInteraction : public SyncQueueObj
{
public:
    ~RefrInteraction() override;  // 00
    virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D();
    virtual SYNC_STATUS BeginInteractionImpl(TESActionData& arActionData, bool abInstant) = 0;  // 0E
    virtual void Slot0F();

    static bool EndInteraction(const BSTSmartPointer<RefrInteraction>& aspInteraction, INTERACTION_EXIT aeExit);  // callee at 0x78cce0

    bool GetTargetAsActor(NiPointer<Actor>& arspActor) const;  // callee at 0x78c890
    bool GetTargetHas3D() const;                               // callee at 0x78d580

    ObjectRefHandle handle10;  // 10
    ActorHandle     handle14;  // 14
    bool            synced;    // 18
};
static_assert(offsetof(RefrInteraction, handle10) == 0x10, "RefrInteraction::handle10 offset");
static_assert(offsetof(RefrInteraction, handle14) == 0x14, "RefrInteraction::handle14 offset");
static_assert(sizeof(RefrInteraction) == 0x20, "RefrInteraction size");

// A rider getting on a horse.
class MountInteraction : public RefrInteraction
{
public:
    // The engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    MountInteraction(Actor* a_rider, Actor* a_horse);  // callee at 0x73ca00

    ~MountInteraction() override;                                                            // 00
    SYNC_STATUS BeginInteractionImpl(TESActionData& arActionData, bool abInstant) override;  // 0E; compared: 0x73cb60

    void BeginMountState();  // callee at 0x73d930

    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(MountInteraction) == 0x38, "MountInteraction size");
