// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkBlendCollisionObject_108d570: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; its caller is a method of bhkBlendCollisionObject
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sceneObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member of its NiCollisionObject
// UpdateWorldTransform, MoveToBody, FollowBody, NiAVObject::RecalculateWorldTransform, flags, unk1A, g_physicsStage_tls_0x9e8, IsActive, NeedsPlacement, IsFollowingBody, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, kNeedsPlacement, stage: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiObject.h"

// Which part of a physics step the current thread runs.
extern __declspec(thread) std::int32_t g_physicsStage_tls_0x9e8;  // data at 0x369a278 holds the module index

class NiAVObject
{
public:
    void RecalculateWorldTransform();  // callee at 0xeec1a0
};

class bhkBlendCollisionObject_108d570 : public NiObject
{
public:
    static constexpr std::uint16_t kNeedsPlacement = 0x40;

    virtual void Slot25();      // 25
    virtual void Slot26();      // 26
    virtual void Slot27();      // 27
    virtual void Slot28();      // 28
    virtual void Slot29();      // 29
    virtual void Slot2A();      // 2A
    virtual void FollowBody();  // 2B

    void UpdateWorldTransform();  // compared: 0x108d570
    void MoveToBody();            // callee at 0x105d0e0

    bool IsActive() const { return (flags >> 7) & 1; }
    bool NeedsPlacement() const { return (flags >> 6) & 1; }
    bool IsFollowingBody() const { return flags & 1; }

    NiAVObject*   sceneObject;  // 10
    std::uint16_t flags;        // 18
};
static_assert(offsetof(bhkBlendCollisionObject_108d570, sceneObject) == 0x10, "bhkBlendCollisionObject_108d570::sceneObject offset");
static_assert(offsetof(bhkBlendCollisionObject_108d570, flags) == 0x18, "bhkBlendCollisionObject_108d570::flags offset");
