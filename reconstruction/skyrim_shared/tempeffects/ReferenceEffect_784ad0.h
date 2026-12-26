// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations only; the base classes are those of the image's run-time type information, the slot counts those of the classes' virtual tables
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTempEffect, ReferenceEffect: EXE_RTTI
// TEMP_EFFECT_TYPE, kRefModel, kRefShader, BSTempEffect::GetType, BSTempEffect::FinishLoadGame, a_buf, ReferenceEffect::Suspend, lifetime, cell, age, initialized, effectID, controller, target, aimAtTarget, finished, ownController, BGSLoadGameBuffer, TESObjectCELL, ReferenceEffectController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/B/BSTempEffect.h and RE/R/ReferenceEffect.h
// unk14, unk25, unk26, unk2C, unk42, unk44, Unk_25 to Unk_3E: GUESS(low)
// NiObject: from gamebryo/nimain/NiAVObject_8fcd50.h; ObjectRefHandle: from skyrim_shared/refs/TESObjectREFR_69ff80.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_8fcd50.h"
#include "skyrim_shared/refs/TESObjectREFR_69ff80.h"

class BGSLoadGameBuffer;
class ReferenceEffectController;

enum class TEMP_EFFECT_TYPE
{
    kRefModel = 9,
    kRefShader = 10
};

// An effect in the world that lasts for a while.
class BSTempEffect : public NiObject
{
public:
    virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27(); virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A();
    virtual void Unk_2B();
    virtual TEMP_EFFECT_TYPE GetType() const;  // 2C
    virtual void Unk_2D(); virtual void Unk_2E();
    virtual void FinishLoadGame(BGSLoadGameBuffer* a_buf);  // 2F
    virtual void Unk_30(); virtual void Unk_31(); virtual void Unk_32(); virtual void Unk_33(); virtual void Unk_34(); virtual void Unk_35();

    float          lifetime;     // 10
    std::uint32_t  unk14;        // 14
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint8_t   unk25;        // 25
    std::uint16_t  unk26;        // 26
    std::uint32_t  effectID;     // 28
    std::uint32_t  unk2C;        // 2C
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

// A temporary effect on a reference.
class ReferenceEffect : public BSTempEffect
{
public:
    virtual void Unk_36();
    virtual void Suspend();  // 37
    virtual void Unk_38(); virtual void Unk_39(); virtual void Unk_3A(); virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D();
    virtual void Unk_3E();

    ReferenceEffectController* controller;     // 30
    ObjectRefHandle            target;         // 38
    ObjectRefHandle            aimAtTarget;    // 3C
    bool                       finished;       // 40
    bool                       ownController;  // 41
    std::uint16_t              unk42;          // 42
    std::uint32_t              unk44;          // 44
};
static_assert(offsetof(ReferenceEffect, target) == 0x38, "ReferenceEffect::target offset");
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");
