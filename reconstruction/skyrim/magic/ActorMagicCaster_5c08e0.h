// Source exposure: mixed (community headers; sibling sources; sibling-build symbol names; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_3_o2.cpp:452
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_4_o2.cpp:925
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_4_o2.cpp:1730
// ActorMagicCaster, castingArtData, cloneTask, ActorMagicCaster::actor, magicNode, light, interruptHandler, InterruptHandler_t, castingArt, weaponEnchantmentController, costCharged, castingSource, ActorMagicCaster::flags, ActorMagicCaster::Update, a_delta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SimpleAnimationGraphManagerHolder, animationGraphManager, loadingTask, SimpleAnimationGraphManagerLoadingTask, a_out, a_in: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, see the class
// BSAttachTechniques, AttachTechniqueInput, AttachTechniqueInput::Clear, current3DRoot, attachedArt, attachPoint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefAttachTechniqueInput, RefAttachTechniqueInput::actor, actorRace, physicsWorld, collisionFilter, nodeName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiLight, BGSArtObject, BGSArtObjectCloneTask, ReferenceEffectController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCasterAsActor, GetMagicNode, GetAnimationGraphManagerImpl, SetAnimationGraphManagerImpl, ConstructAnimationGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared first in the included base classes
// MagicCaster, NiPointer, BSTSmartPointer, BSFixedString: from the included headers, labelled there
// kCastingArtAttached: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CastingFlags, CastingFlags::bits, CastingFlags::Test: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorMagicCaster::AttachLight: SYMBOLS(fo4-pdb); guess: that this step is the function of that name
// RefAttachTechniqueInput::AttachNodes, RunCollisionCommandE: GUESS(low); the names merged units give these callees, as skyrim/magic/ActorMagicCaster_5c0700.h does with Function5c0cd0
// ActorMagicCaster::Function5c08e0, ActorMagicCaster::Function5c0cd0, CastingFlags::Set, kProcessHigh, a_bit, a_object, a_option, a_intoChildren, a_force, source, spell, spellLight, node, created: GUESS(low)
// unk1C, unk3C, unkD8: GUESS(low); neutral names
#pragma once

#include <cstddef>
#include <cstdint>

#include "ActiveEffect_5c3d60.h"
#include "MagicCaster_5c08e0.h"
#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTSmartPointer.h"
#include "../../skyrim_shared/world/TESObjectCELL_2dfa60.h"
#include "../../bsshader/ShadowSceneNode_65b1f0.h"

class BGSArtObject;
class BGSArtObjectCloneTask;
class ReferenceEffectController;
class SimpleAnimationGraphManagerLoadingTask;

// guess: turns the collision of a node tree on
bool RunCollisionCommandE(NiAVObject* a_object, bool a_option, bool a_intoChildren, bool a_force);  // callee at 0x104d120

namespace BSAttachTechniques
{
    // What is attached to which model.
    struct AttachTechniqueInput
    {
        virtual ~AttachTechniqueInput();  // 00
        virtual void Clear();             // 01

        NiPointer<NiNode> current3DRoot;  // 08
        NiPointer<NiNode> attachedArt;    // 10
        std::uint32_t     attachPoint;    // 18
        std::uint32_t     unk1C;          // 1C
    };
    static_assert(sizeof(AttachTechniqueInput) == 0x20, "AttachTechniqueInput size");
}

struct RefAttachTechniqueInput : public BSAttachTechniques::AttachTechniqueInput
{
    ~RefAttachTechniqueInput() override;  // 00
    void Clear() override;                // 01

    bool AttachNodes();  // callee at 0x1f6170

    TESObjectREFR* actor;            // 20
    TESRace*       actorRace;        // 28
    bhkWorld*      physicsWorld;     // 30
    std::uint32_t  collisionFilter;  // 38
    std::uint32_t  unk3C;            // 3C
    BSFixedString  nodeName;         // 40
};
static_assert(sizeof(RefAttachTechniqueInput) == 0x48, "attach input size");

struct CastingFlags
{
    // Tells whether one of the flag bits is set.
    bool Test(std::uint32_t a_bit) const { return ((bits >> a_bit) & 1) != 0; }
    // Turns one of the flag bits on.
    void Set(std::uint32_t a_bit) { bits |= 1u << a_bit; }

    std::uint32_t bits;  // 00
};

// Partial view: the slots after 0C of the animation holder are left out.
class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    ~SimpleAnimationGraphManagerHolder() override;  // 00
    bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const override;  // 02
    bool SetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_in) override;  // 03
    bool ConstructAnimationGraph(BSTSmartPointer<BShkbAnimationGraph>& a_out) override;  // 05

    BSTSmartPointer<BSAnimationGraphManager>          animationGraphManager;  // 08
    NiPointer<SimpleAnimationGraphManagerLoadingTask> loadingTask;            // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

// The caster of an actor's hand or voice.
class ActorMagicCaster :
    public MagicCaster,                         // 00
    public SimpleAnimationGraphManagerHolder,   // 48
    public BSTEventSink<BSAnimationGraphEvent>  // 60
{
public:
    using InterruptHandler_t = void(Actor*);

    ~ActorMagicCaster() override;               // 00
    Actor*  GetCasterAsActor() const override;  // 0C
    NiNode* GetMagicNode() override;            // 0E
    virtual void Update(float a_delta);         // 1D

    void Function5c08e0();            // compared: 0x5c08e0
    void Function5c0cd0();            // callee at 0x5c0cd0; guess: attaches the enchantment visuals, a function the cited sibling file has too

    // Lights the magic node with the light of the spell this caster has ready.
    void AttachLight()
    {
        if (GetCasterAsActor()->GetCurrentProcessType() == kProcessHigh) {
            const std::int32_t source = static_cast<std::int32_t>(castingSource);
            MagicItem* spell = GetCasterAsActor()->selectedSpells[source];
            TESObjectLIGH* spellLight = spell ? spell->GetAVEffect()->GetLight() : nullptr;
            if (spellLight) {
                NiNode* node = GetMagicNode();
                NiLight* created = spellLight->GenDynamic(GetCasterAsActor(), node, true, true, true);
                light = g_shadowSceneNode20d68b0->FindQueuedAddLight(created);
            }
        }
    }

    static constexpr std::uint32_t kCastingArtAttached = 3;  // bit number in the flags
    static constexpr std::int32_t  kProcessHigh = 0;

    RefAttachTechniqueInput           castingArtData;               // 68
    NiPointer<BGSArtObjectCloneTask>  cloneTask;                    // B0
    Actor*                            actor;                        // B8
    NiNode*                           magicNode;                    // C0
    NiPointer<BSLight>                light;                        // C8
    InterruptHandler_t*               interruptHandler;             // D0
    std::uint64_t                     unkD8;                        // D8
    BGSArtObject*                     castingArt;                   // E0
    ReferenceEffectController*        weaponEnchantmentController;  // E8
    float                             costCharged;                  // F0
    MagicSystem::CastingSource        castingSource;                // F4
    CastingFlags                      flags;                        // F8
};
static_assert(sizeof(ActorMagicCaster) == 0x100, "ActorMagicCaster size");
static_assert(offsetof(ActorMagicCaster, castingArtData) == 0x68, "attach input offset");
static_assert(offsetof(ActorMagicCaster, light) == 0xC8, "light offset");
static_assert(offsetof(ActorMagicCaster, flags) == 0xF8, "flags offset");
