// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; sibling sources; community headers; the executable's RTTI; CrashLogger PDB names; the sources of the included headers).
// Code origin: adapted from the cited sibling class; offsets and slots come from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_3_f4.cpp:1052
// MountInteraction, RefrInteraction, SyncQueueObj: EXE_RTTI
// MountInteraction::DesyncImpl, BSAnimationGraphManager::RemoveDependentManager: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RefrInteraction::Unk_02, RefrInteraction::Unk_03, RefrInteraction::Unk_04, RefrInteraction::Unk_05, RefrInteraction::Unk_06, RefrInteraction::Unk_07, RefrInteraction::Unk_08, RefrInteraction::synced, SyncQueueObj::unk0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAnimationGraphManager, BSAnimationGraphChannel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// RefrInteraction::actor, RefrInteraction::targetRefr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); see the note above RefrInteraction on the two handles
// a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFRSync::Remove: CRASHLOGGER_PDB(59818@2026.10.24)
// copyOnMountChannels: GUESS(low); named after the member of the cited sibling class
// GraphManagerPtr, ChannelArray, a_eventSent, a_deleting, unk19, unk1A, unk1C, a_ref, a_manager, a_channels: GUESS(low)
// BSAnimationGraphManager::ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, BSTEventSource, BSEventNotifyControl: declared and labelled in the included headers
// SyncQueueObj::Unk_01: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../actors/Actor_785fe0.h"

class BSAnimationGraphChannel : public BSIntrusiveRefCounted
{
public:
    virtual ~BSAnimationGraphChannel();  // 00
};

using ChannelArray = BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>;
using GraphManagerPtr = BSTSmartPointer<BSAnimationGraphManager>;

class BSAnimationGraphManager : public BSTEventSink<BSAnimationGraphEvent>, public BSIntrusiveRefCounted
{
public:
    ~BSAnimationGraphManager() override;                                                                                       // 00
    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_eventSource) override;  // 01

    bool RemoveDependentManager(const GraphManagerPtr& a_manager, const ChannelArray& a_channels);  // callee at 0xbc0fc0
};

namespace TESObjectREFRSync
{
    void Remove(TESObjectREFR* a_ref);  // callee at 0x304fd0
}

class SyncQueueObj : public BSIntrusiveRefCounted
{
public:
    virtual ~SyncQueueObj();     // 00
    virtual void Unk_01() = 0;  // 01

    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(SyncQueueObj) == 0x10, "SyncQueueObj size");

// The two handles keep the community names, but the image uses them the other way round: the one at 14 is looked up as an actor and is
// the rider here; the one at 10 is the reference the merged refs/HandleOwner78c890_78c890.cpp tests for being an actor, the mount here.
// Partial view: the slots after 09 are left out.
class RefrInteraction : public SyncQueueObj
{
public:
    virtual void Unk_02();                                       // 02
    virtual void Unk_03() = 0;                                   // 03
    virtual void Unk_04() = 0;                                   // 04
    virtual void Unk_05();                                       // 05
    virtual void Unk_06();                                       // 06
    virtual void Unk_07();                                       // 07
    virtual void Unk_08();                                       // 08
    virtual bool DesyncImpl(bool a_eventSent, bool a_deleting);  // 09

    ObjectRefHandle actor;       // 10
    ActorHandle     targetRefr;  // 14
    bool            synced;      // 18
    std::uint8_t    unk19;       // 19
    std::uint16_t   unk1A;       // 1A
    std::uint32_t   unk1C;       // 1C
};
static_assert(sizeof(RefrInteraction) == 0x20, "RefrInteraction size");

class MountInteraction : public RefrInteraction
{
public:
    // Takes the rider and the mount apart again; true when the rider was still there.
    bool DesyncImpl(bool a_eventSent, bool a_deleting) override;  // 09, compared: 0x73d090

    ChannelArray copyOnMountChannels;  // 20
};
static_assert(sizeof(MountInteraction) == 0x38, "MountInteraction size");
