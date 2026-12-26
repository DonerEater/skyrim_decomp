// Source exposure: mixed (sibling symbol map; the pinned image listing; the image's run-time type information; CrashLogger PDB names; community declarations; sibling source, through the adapted list body and through the included headers).
// Code origin: the class declarations are original, from the pinned image listing with community names; BSSimpleList::RemoveAll and its destructor follow the merged unmapped/support/Obj419db0.h and .cpp.
// Adapted bodies: BSSimpleList::RemoveAll and BSSimpleList::~BSSimpleList, from the merged Obj419db0::Clear and Obj419db0::~Obj419db0 (unmapped/support/Obj419db0), which were adapted from the sibling sources below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffect, ActiveEffectReferenceEffectController, ReferenceEffectController: STANDIN EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual tables only as far as the compared code reads them
// ActiveEffect::GetVisualsTarget, ActiveEffect::hitEffectController, ActiveEffect::hitEffects, TESObjectREFR, ReferenceEffect, TESEffectShader, BGSArtObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetHitEffectArt, GetHitEffectShader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffectReferenceEffectController::SetTarget: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged skyrim_shared/tempeffects/ActiveEffectReferenceEffectController.h
// ActiveEffectReferenceEffectController::ApplyHitEffects: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffect::AllowHitEffects: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb); as in the merged skyrim/magic/ActiveEffect_74a6f0.h
// IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged skyrim_shared/actors/Actor_67e830.h
// BSSimpleList, BSSimpleList::item, BSSimpleList::next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the list stores its first element in the head
// BSSimpleList::RemoveAll, BSSimpleList::~BSSimpleList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TaskQueueInterface, MemoryManager, MemoryContextScope: from bscore/TaskQueueInterface_667b10.h, bscore/MemoryManager.h and bscore/MemoryContextScope.h, labelled there
// ActiveEffect::Function5bd6b0, g_taskQueue3242650, kMagicEffectContext, Slot00 to Slot0B, unk08, unk28, unk68, a_deleter, a_userData, a_size, a_target, a_effects, tail, context: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryContextScope.h"
#include "../../bscore/MemoryManager.h"
#include "../../bscore/TaskQueueInterface_667b10.h"

class BGSArtObject;
class ReferenceEffect;
class TESEffectShader;
class TESObjectREFR;

extern TaskQueueInterface* g_taskQueue3242650;

bool IsTaskPoolRequired();  // compared callee: 0x6e49e0

// Guess: the allocation context of magic effects.
constexpr std::uint32_t kMagicEffectContext = 0x5F;

// A singly linked list whose first element is stored in the head itself.
// Declared again: the merged bscore headers with this template either lack the constructor or take their memory through other names.
template <class T>
class BSSimpleList
{
public:
    // Starts empty.
    BSSimpleList() :
        item(nullptr),
        next(nullptr)
    {}

    // Deletes the nodes behind this one.
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    // Takes the node from the process heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Unlinks and deletes, or hands to the callback, every node behind the head, then clears the head's item; its separate copy is at 0x419db0.
    void RemoveAll(void (*a_deleter)(BSSimpleList*, void*), void* a_userData)
    {
        while (next) {
            BSSimpleList* const tail = next->next;
            next->next = nullptr;
            if (a_deleter) {
                a_deleter(next, a_userData);
            } else {
                delete next;
            }
            next = tail;
        }
        item = nullptr;
    }

    T             item;  // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<ReferenceEffect*>) == 0x10, "the size the compared function allocates");

class ReferenceEffectController
{
public:
    // virtual slots the compared code does not use
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual BGSArtObject*    GetHitEffectArt();     // 0C
    virtual TESEffectShader* GetHitEffectShader();  // 0D
};

// Shows the art and the shader of an active effect on a reference.
// Declared again: the merged tempeffects/ActiveEffectReferenceEffectController.h puts the two getters into other slots.
class ActiveEffectReferenceEffectController : public ReferenceEffectController
{
public:
    // Presumably remembers the reference the effects are shown on; callee at 0x5dc660. The merged header names the parameter
    // type by a placeholder; the value passed here is a TESObjectREFR.
    void SetTarget(TESObjectREFR* a_target);
    // Presumably starts the art and the shader and adds them to the list; callee at 0x5db1a0.
    void ApplyHitEffects(BSSimpleList<ReferenceEffect*>* a_effects);

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(ActiveEffectReferenceEffectController) == 0x20, "ActiveEffectReferenceEffectController size");

// Declared again: none of the merged views has the controller with these slots and the list of hit effects as well.
class ActiveEffect
{
public:
    // virtual slots the compared code does not use
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual TESObjectREFR* GetVisualsTarget();  // 03

    void Function5bd6b0();   // compared: 0x5bd6b0
    bool AllowHitEffects();  // callee at 0x74a6f0

    ActiveEffectReferenceEffectController hitEffectController;  // 08
    std::uint8_t                          unk28[0x38];          // 28
    BSSimpleList<ReferenceEffect*>*       hitEffects;           // 60
    std::uint8_t                          unk68[0x28];          // 68
};
static_assert(offsetof(ActiveEffect, hitEffectController) == 0x08, "ActiveEffect::hitEffectController offset");
static_assert(offsetof(ActiveEffect, hitEffects) == 0x60, "ActiveEffect::hitEffects offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");
