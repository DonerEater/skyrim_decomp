// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling sources; merged units of this project; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_5_f5.cpp:356
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d077f0.cpp:37
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/magic/magicmodelhiteffect.cpp:849
// ModelReferenceEffect, ReferenceEffect, RefAttachTechniqueInput, BGSLoadGameSubBuffer, BGSArtObject, BGSArtObjectCloneTask, TESRace, bhkWorld, ReferenceEffectController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ModelReferenceEffect::hitEffectArtData, ModelReferenceEffect::loadGameSubBuffer, ModelReferenceEffect::artObject, ModelReferenceEffect::cloneTask, ModelReferenceEffect::artObject3D, ModelReferenceEffect::flags, kAttached, ReferenceEffect::UpdatePosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceEffect::controller, ReferenceEffect::target, ReferenceEffect::aimAtTarget, ReferenceEffect::finished, ReferenceEffect::ownController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadBuffer, BGSSaveLoadBuffer::buffer, BGSLoadGameSubBuffer::buffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ModelReferenceEffect::FinishArtReady, ModelReferenceEffect::AttachHitEffectArt, BGSLoadGameSubBuffer::CreateLoadFormData, arBuffer, apForm: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ModelReferenceEffect::kArtReady: GUESS(low); after a local variable of the cited CheckArtReady
// SetAttached, IsAttached, a_attached: GUESS(low)
// BSFree: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the exception data shows a boundary there, that it is this function is a guess
// BGSSaveLoadBuffer::Free, apMemory: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LoadControllerManager: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); TESObjectREFR_LoadControllerManager there
// a_loadBuffer, a_manager, a_time, unk*, ReferenceEffect::Slot36 to ReferenceEffect::Slot3E: GUESS(low); the Slot names are virtual slots that are not used here
// BSAttachTechniques, AttachTechniqueInput, current3DRoot, attachedArt, attachPoint, Clear, actor, actorRace, physicsWorld, collisionFilter, nodeName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the two objects are counted pointers in merged AttachTechniqueInput_fe01e0.h
// BGSLoadFormBuffer, BGSLoadGameBuffer, BSTempEffect, BSTEventSink, Instance, MemoryManager, NiAVObject, NiNode, SimpleAnimationGraphManagerHolder: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTEventSink.h"
#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nianimation/AnimationStreamLoadGame_5d84e0.h"
#include "../../gamebryo/nianimation/NiTimeController_4af6e0.h"
#include "../../gamebryo/nianimation/SimpleAnimationGraphManagerHolder_965d00.h"
#include "../../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../saveload/BGSLoadFormBuffer_5d84e0.h"
#include "BSTempEffect_4af6e0.h"

class BGSArtObject;
class BGSArtObjectCloneTask;
class ReferenceEffectController;
class TESRace;
class bhkWorld;

// Gives a block back to the game heap.
// noexcept: the target's exception data has a terminate state covering this call
inline void BSFree(void* apMemory) noexcept
{
    MemoryManager::Instance().Deallocate(apMemory, false);
}

struct BGSSaveLoadBuffer
{
    // Frees the block.
    void Free()
    {
        BSFree(buffer);
        buffer = nullptr;
    }

    char* buffer;  // 00
};

// A copy of a part of the save file that is kept until it can be used.
struct BGSLoadGameSubBuffer
{
    void CreateLoadFormData(BGSLoadFormBuffer& arBuffer, TESForm* apForm);  // callee at 0x638680

    BGSSaveLoadBuffer buffer;  // 00
};

namespace BSAttachTechniques
{
    // What two scene objects are attached with.
    class AttachTechniqueInput
    {
    public:
        virtual ~AttachTechniqueInput();  // 00
        virtual void Clear();             // 01

        NiNode*       current3DRoot;  // 08
        NiAVObject*   attachedArt;    // 10
        std::uint32_t attachPoint;    // 18
    };
    static_assert(sizeof(AttachTechniqueInput) == 0x20, "AttachTechniqueInput size");
}

// The object an effect is attached with.
struct RefAttachTechniqueInput : public BSAttachTechniques::AttachTechniqueInput
{
public:
    ~RefAttachTechniqueInput() override;  // 00
    void Clear() override;                // 01

    TESObjectREFR* actor;            // 20
    TESRace*       actorRace;        // 28
    bhkWorld*      physicsWorld;     // 30
    std::uint32_t  collisionFilter;  // 38
    const char*    nodeName;         // 40
};
static_assert(sizeof(RefAttachTechniqueInput) == 0x48, "RefAttachTechniqueInput size");

// Partial view.
class ReferenceEffect : public BSTempEffect
{
public:
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void UpdatePosition();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E

    ReferenceEffectController* controller;     // 30
    std::uint32_t              target;         // 38
    std::uint32_t              aimAtTarget;    // 3C
    bool                       finished;       // 40
    bool                       ownController;  // 41
    std::uint16_t              unk42;          // 42
    std::uint32_t              unk44;          // 44
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

// Partial view.
class ModelReferenceEffect :
    public ReferenceEffect,                     // 00
    public SimpleAnimationGraphManagerHolder,   // 48
    public BSTEventSink<BSAnimationGraphEvent>  // 60
{
public:
    enum : std::uint32_t
    {
        kAttached = 1 << 0,
        kArtReady = 1 << 4,
    };

    void FinishArtReady();      // compared: 0x5d84e0
    bool AttachHitEffectArt();  // callee at 0x5d78f0

    // Records whether the 3D of the effect is attached.
    void SetAttached(bool a_attached)
    {
        if (a_attached) {
            flags |= kAttached;
        } else {
            flags &= ~kAttached;
        }
    }

    // Tells whether the 3D of the effect is attached.
    bool IsAttached() const { return (flags & kAttached) != 0; }

    RefAttachTechniqueInput hitEffectArtData;   // 68
    BGSLoadGameSubBuffer    loadGameSubBuffer;  // B0
    BGSArtObject*           artObject;          // B8
    BGSArtObjectCloneTask*  cloneTask;          // C0
    NiAVObject*             artObject3D;        // C8
    std::uint32_t           flags;              // D0
    std::uint32_t           unkD4;              // D4
};
static_assert(offsetof(ModelReferenceEffect, loadGameSubBuffer) == 0xB0, "loadGameSubBuffer offset");
static_assert(offsetof(ModelReferenceEffect, artObject3D) == 0xC8, "artObject3D offset");
static_assert(sizeof(ModelReferenceEffect) == 0xD8, "ModelReferenceEffect size");

// Reads the state of a controller manager from a save file.
void LoadControllerManager(NiControllerManager* a_manager, BGSLoadGameBuffer* a_loadBuffer, float a_time);  // callee at 0x2e3270
