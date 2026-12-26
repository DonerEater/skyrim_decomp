// Source exposure: mixed (community headers; sibling sources, none opened; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the community headers and the sources labelled below, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_2_f4_mbstarray.cpp:169 resembles BSTempEffect::operator new (operatornew) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSLoadGameBuffer, BGSSaveGameBuffer, ReferenceEffectController, BSTempEffect, ReferenceEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSTempEffect::Initialize, BSTempEffect::Attach, BSTempEffect::Detach, BSTempEffect::Update, BSTempEffect::Get3D, BSTempEffect::GetManagerHandlesSaveLoad, BSTempEffect::GetClearWhenCellIsUnloaded, BSTempEffect::GetType, BSTempEffect::SaveGame, BSTempEffect::LoadGame, BSTempEffect::FinishLoadGame, BSTempEffect::IsInterfaceEffect, BSTempEffect::SetInterfaceEffect, BSTempEffect::GetStackable, BSTempEffect::GetStackableMatch, BSTempEffect::Push, BSTempEffect::Pop, BSTempEffect::lifetime, BSTempEffect::cell, BSTempEffect::age, BSTempEffect::initialized, BSTempEffect::effectID, ReferenceEffect::Init, ReferenceEffect::Suspend, ReferenceEffect::Resume, ReferenceEffect::ClearTarget, ReferenceEffect::UpdateParentCell, ReferenceEffect::UpdatePosition, ReferenceEffect::GetAttachRoot, ReferenceEffect::GetAttached, ReferenceEffect::DetachImpl, ReferenceEffect::controller, ReferenceEffect::target, ReferenceEffect::aimAtTarget, ReferenceEffect::finished, ReferenceEffect::ownController, a_set, a_effect, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffect::unk*, ReferenceEffect::unk*, a_time, a_buffer, a_size, a_duration, a_interfaceEffect: GUESS(low)
// ReferenceEffect::InitializeTransientHitEffect: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nimain/NiAVObject_6a30c0.h"
#include "../refs/BSPointerHandle_4792c0.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class ReferenceEffectController;
class TESObjectCELL;

// An effect that lasts for a while.
class BSTempEffect : public NiObject
{
public:
    ~BSTempEffect() override;  // 00
    virtual void          Initialize();                                      // 25
    virtual void          Attach();                                          // 26
    virtual void          Detach();                                          // 27
    virtual bool          Update(float a_time);                              // 28
    virtual NiAVObject*   Get3D() const;                                     // 29
    virtual bool          GetManagerHandlesSaveLoad() const;                 // 2A
    virtual bool          GetClearWhenCellIsUnloaded() const;                // 2B
    virtual std::uint32_t GetType() const;                                   // 2C
    virtual void          SaveGame(BGSSaveGameBuffer* a_buffer);             // 2D
    virtual void          LoadGame(BGSLoadGameBuffer* a_buffer);             // 2E
    virtual void          FinishLoadGame(BGSLoadGameBuffer* a_buffer);       // 2F
    virtual bool          IsInterfaceEffect() const;                         // 30
    virtual void          SetInterfaceEffect(bool a_set);                    // 31
    virtual bool          GetStackable() const;                              // 32
    virtual bool          GetStackableMatch(BSTempEffect* a_effect) const;   // 33
    virtual void          Push();                                            // 34
    virtual void          Pop();                                             // 35

    // Effects come from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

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

// An effect on a reference.
class ReferenceEffect : public BSTempEffect
{
public:
    virtual void        Init();                                  // 36
    virtual void        Suspend();                               // 37
    virtual void        Resume();                                // 38
    virtual void        ClearTarget();                           // 39
    virtual void        UpdateParentCell(NiAVObject* a_object);  // 3A
    virtual void        UpdatePosition();                        // 3B
    virtual NiAVObject* GetAttachRoot();                         // 3C
    virtual bool        GetAttached();                           // 3D
    virtual void        DetachImpl();                            // 3E

    void InitializeTransientHitEffect(float a_duration, bool a_interfaceEffect);  // callee at 0x5db480

    ReferenceEffectController* controller;     // 30
    ObjectRefHandle            target;         // 38
    ObjectRefHandle            aimAtTarget;    // 3C
    bool                       finished;       // 40
    bool                       ownController;  // 41
    std::uint16_t              unk42;          // 42
    std::uint32_t              unk44;          // 44
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");
