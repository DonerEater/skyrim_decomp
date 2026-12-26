// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the image's run-time type information; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkNiCollisionObject, bhkWorldObject, BipedAnim, BIPOBJECT, TESModel, TESObjectARMA, BGSTextureSet: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// bhkNiCollisionObject::flags, body, BipedAnim::root, objects, item, addon, part, skinTexture, partClone, weaponManager, BIPOBJECT::unk28, BIPOBJECT::unk30, BIPOBJECT::unk38, BIPOBJECT::unk40, BIPOBJECT::unk48, BIPOBJECT::unk50, BIPOBJECT::unk58, BIPOBJECT::unk68, BIPOBJECT::unk70: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkNiCollisionObject::SetBody, IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24)
// TaskQueueInterface, TaskQueueInterface::Function668c80, g_taskQueue3242650, kFullStrength, kPartCount, a_queueValue, a_part, a_body, a_reference, a_size, BipedAnim::unk04, bhkNiCollisionObject::unk1C, bhkBlendCollisionObject::unk28, bhkBlendCollisionObject::unk2C, bhkBlendCollisionObject::unk30, bhkBlendCollisionObject::unk38, bhkBlendCollisionObject::unk40: GUESS(low)
// TESForm, TESObjectREFR, Character, PlayerCharacter: from skyrim_shared/refs/TESObjectREFR_6b2000.h, labelled there
// bhkAttachmentCollisionObject, bhkBlendCollisionObject, bhkCollisionObject: EXE_RTTI
// bhkAttachmentCollisionObject::bhkAttachmentCollisionObject: EXE_RTTI; the function at 0x107f900 sets the table of this class
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_fd90b0.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

class TESModel;
class TESObjectARMA;
class BGSTextureSet;

// Partial view: the two bases between it and NiObject are left out.
class bhkWorldObject : public NiObject
{
};

class bhkNiCollisionObject : public NiCollisionObject
{
public:
    void SetBody(bhkWorldObject* a_body);  // callee at 0x106af20

    std::uint32_t             flags;  // 18
    std::uint32_t             unk1C;  // 1C
    NiPointer<bhkWorldObject> body;   // 20
};
static_assert(sizeof(bhkNiCollisionObject) == 0x28, "bhkNiCollisionObject size");

// Partial view: adds only slots.
class bhkCollisionObject : public bhkNiCollisionObject
{
};

// A collision object that blends the body's motion into the animation.
class bhkBlendCollisionObject : public bhkCollisionObject
{
public:
    static constexpr float kFullStrength = 1.0f;

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    float         unk28;  // 28; guess: how strongly the body moves the scene object
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
};
static_assert(sizeof(bhkBlendCollisionObject) == 0x48, "bhkBlendCollisionObject size");

// A blending collision object with a class table of its own; it is no bigger than its base.
class bhkAttachmentCollisionObject : public bhkBlendCollisionObject
{
public:
    bhkAttachmentCollisionObject();  // callee at 0x107f900
};
static_assert(sizeof(bhkAttachmentCollisionObject) == 0x48, "bhkAttachmentCollisionObject size");

// One worn part of an actor.
struct BIPOBJECT
{
    TESForm*              item;           // 00
    TESObjectARMA*        addon;          // 08
    TESModel*             part;           // 10
    BGSTextureSet*        skinTexture;    // 18
    NiPointer<NiAVObject> partClone;      // 20
    std::uint64_t         unk28;          // 28
    std::uint64_t         unk30;          // 30
    std::uint64_t         unk38;          // 38
    std::uint64_t         unk40;          // 40
    std::uint64_t         unk48;          // 48
    std::uint64_t         unk50;          // 50
    std::uint64_t         unk58;          // 58
    void*                 weaponManager;  // 60
    std::uint64_t         unk68;          // 68
    void*                 unk70;          // 70
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

// The worn parts of an actor; partial view.
class BipedAnim : public BSIntrusiveRefCounted
{
public:
    static constexpr std::size_t kPartCount = 42;

    std::uint32_t unk04;                // 0004
    NiAVObject*   root;                 // 0008
    BIPOBJECT     objects[kPartCount];  // 0010
};
static_assert(offsetof(BipedAnim, objects) == 0x10, "BipedAnim::objects offset");

class TaskQueueInterface
{
public:
    void Function668c80(TESObjectREFR* a_reference, bool a_queueValue);  // callee at 0x668c80
};

bool IsTaskPoolRequired();  // callee at 0x6e49e0

extern TaskQueueInterface* g_taskQueue3242650;  // rva: 0x3242650
