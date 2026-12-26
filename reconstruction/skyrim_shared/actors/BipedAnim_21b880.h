// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BipedAnim, BipedAnim::objects, BipedAnim::actorRef, BIPOBJECT, BIPOBJECT::item, BIPOBJECT::partClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); objects at 0x10 and actorRef at 0x2770 as in RE/B/BipedAnim.h, item at 0x0 and partClone at 0x20 of a 0x78-byte slot
// Actor_21b880::GetShieldObjectSlot: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor_21b880: STANDIN GUESS(low); placeholder for the actor class, only the shield-slot query is declared
// kBipedSlotCount: GUESS(low); the merged unit skyrim_shared/actors/BipedAnim_217d30.h uses the same name for the 42 slots
// BipedAnim::Function21b880, BipedAnim::unk00, BipedAnim::unk13C0, BipedAnim::unk2774, BIPOBJECT::unk08, BIPOBJECT::unk28, TESForm_21b880::unk08, TESForm_21b880::unk1B, kLightFormType, kDefaultSlot, a_useShieldSlot: GUESS(low)
// formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the form type byte of the community TESForm
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// TESForm_21b880: STANDIN GUESS(low); placeholder for the engine form class, its size and form type byte as in the community TESForm
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community alias
// TESObjectREFR_21b880: STANDIN GUESS(low); placeholder for the engine reference class, only the bases are declared
// RefPtr17ed00: STANDIN GUESS(low); local name for the shared smart pointer
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class NiAVObject;

class TESForm_21b880
{
public:
    virtual ~TESForm_21b880();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(sizeof(TESForm_21b880) == 0x20, "TESForm_21b880 size");

class TESObjectREFR_21b880 : public TESForm_21b880, public BSHandleRefObject
{
};

class Actor_21b880 : public TESObjectREFR_21b880
{
public:
    // Index of the biped slot that holds the shield, or -1.
    std::int32_t GetShieldObjectSlot();
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR_21b880>;

using RefPtr17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR_21b880>>;

constexpr std::uint8_t kLightFormType = 0x1F;

struct BIPOBJECT
{
    TESForm_21b880*     item;         // 00
    std::uint8_t unk08[0x18];  // 08
    NiAVObject*  partClone;    // 20
    std::uint8_t unk28[0x50];  // 28
};
static_assert(offsetof(BIPOBJECT, partClone) == 0x20, "BIPOBJECT::partClone offset");
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

constexpr std::uint32_t kBipedSlotCount = 42;
constexpr std::int32_t  kDefaultSlot = 0x20;

class BipedAnim
{
public:
    bool Function21b880(bool a_useShieldSlot);  // compared: 0x21b880

    std::uint8_t    unk00[0x10];               // 0000
    BIPOBJECT       objects[kBipedSlotCount];  // 0010
    std::uint8_t    unk13C0[0x13B0];           // 13C0
    ObjectRefHandle actorRef;                  // 2770
    std::uint32_t   unk2774;                   // 2774
};
static_assert(offsetof(BipedAnim, actorRef) == 0x2770, "BipedAnim::actorRef offset");
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");
