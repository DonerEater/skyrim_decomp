// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names through a merged unit; the image's run-time type information and class tables).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_0_f4.cpp:731
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_0_f4.cpp:1095
// ActiveEffect::DoStandardCustomSkillUsage, ActiveEffect::CheckSkillUseConditions, ActiveEffect::GetCasterHandle, ActiveEffect::IsFlag80000Set, EffectArchetypes, EffectArchetypes::IsFlagSet: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ArchetypeInfo2076028, ArchetypeInfo2076028::flags, ArchetypeInfo2076028::unk04, g_archetypeInfo2076028, a_archetype, a_flagIndex, kUsesSkillFlag: GUESS(low); as in the merged skyrim/magic/ActiveEffect_5bdb00.h
// a_secondsElapsed, kSkillUsedBit, CasterPointer, casterRef, usage, EffectSetting::unk58: GUESS(low)
// MagicItem, MagicItem::GetCastingType, MagicItem::GetSkillUsageData, SkillUsageData, SkillUsageData::effect, SkillUsageData::skill, SkillUsageData::magnitude, SkillUsageData::custom, a_data, CastingType, CastingType::kConcentration: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectSetting, EffectSettingData, EffectSetting::data, EffectSettingData::flags, EffectSettingData::baseCost, EffectSettingData::associatedForm, EffectSettingData::associatedSkill, EffectSettingData::resistVariable, EffectSettingData::numCounterEffects, EffectSettingData::light, EffectSettingData::taperWeight, EffectSettingData::effectShader, EffectSettingData::enchantShader, EffectSettingData::minimumSkill, EffectSettingData::spellmakingArea, EffectSettingData::spellmakingChargeTime, EffectSettingData::taperCurve, EffectSettingData::taperDuration, EffectSettingData::secondAVWeight, EffectSettingData::archetype, TESObjectLIGH, TESEffectShader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Effect, EffectItem, Effect::effectItem, EffectItem::magnitude, EffectItem::area, EffectItem::duration, Effect::baseEffect, Effect::cost: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect, ActiveEffect::AdjustForPerks, ActiveEffect::OnAdd, ActiveEffect::OnRemove, ActiveEffect::GetVisualsTarget, ActiveEffect::Update, ActiveEffect::EvaluateConditions, ActiveEffect::IsCausingHealthDamage, ActiveEffect::SetLocation, ActiveEffect::SaveGame, ActiveEffect::LoadGame, ActiveEffect::FinishLoadGame, ActiveEffect::Revert, ActiveEffect::Compare, ActiveEffect::HandleEvent, ActiveEffect::SwitchAttachedRoot, ActiveEffect::HandleQueuedStart, ActiveEffect::ShouldDispelOnDeath, ActiveEffect::GetAllowMultipleCastingSourceStacking, ActiveEffect::ClearTargetImpl, ActiveEffect::Start, ActiveEffect::Finish, ActiveEffect::CanFinish, ActiveEffect::CheckCustomSkillUseConditions, ActiveEffect::GetCustomSkillUseMagnitudeMultiplier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::hitEffectController, ActiveEffect::persistentSound, ActiveEffect::caster, ActiveEffect::sourceNode, ActiveEffect::spell, ActiveEffect::effect, ActiveEffect::target, ActiveEffect::source, ActiveEffect::hitEffects, ActiveEffect::displacementSpell, ActiveEffect::elapsedSeconds, ActiveEffect::duration, ActiveEffect::magnitude, ActiveEffect::flags, ActiveEffect::conditionStatus, ActiveEffect::usUniqueID, ActiveEffect::castingSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceEffectController, ActiveEffectReferenceEffectController, ActiveEffectReferenceEffectController::effect, ActiveEffectReferenceEffectController::target, ActiveEffectReferenceEffectController::windPoint, BSSoundHandle, BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state, ReferenceEffect, BSSimpleList, MagicSystem, CastingSource, BGSSaveFormBuffer, BGSLoadFormBuffer, NiNode, a_caster, a_target, a_delta, a_forceUpdate, a_location, a_buf, a_otherEffect, a_eventName, a_root, a_attachRoot, a_mult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueuedFile: EXE_RTTI
// BGSMenuDisplayObject, BGSMenuDisplayObject::menuDispObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial view
// SkillUsageData::unk11, SkillUsageData::unk12, SkillUsageData::unk14, EffectSettingData::unk1A, EffectSettingData::unk1C, EffectSettingData::unk2C, Effect::unk0C, Effect::unk1C, ActiveEffect::unk86, ActiveEffect::unk8C, BSSoundHandle::unk05, BSSoundHandle::unk06: GUESS(low); filler words, called pad there in the community headers
// Adapted bodies: ActiveEffect::CheckSkillUseConditions, GetCasterHandle, IsFlag80000Set and EffectArchetypes::IsFlagSet, from f4blk_140c50000_0_f4.cpp:1095 and the merged skyrim/magic/ActiveEffect_5bdb00.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14113b090.cpp:94 resembles IsFlagSet (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Effect::GetMagnitude, ActiveEffect::GetBaseObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, TESObjectREFR, TESBoundObject, TESFullName, BGSKeywordForm, MagicTarget, ActorValue, NiPoint3: from bsscript/Actor_6c5220.h, labelled there
// BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, NiPointer: declared and labelled in the included headers
// MagicItem::GetSpellType, SpellType, kPower, kLesserPower, MagicItem::IsPoison, PreloadableVisitor, VisitModel, VisitWeapon, a_model, a_weapon, a_visitor, effects, hostileCount, avEffectSetting, preloadCount, preloadedItem, primaryAV, projectileBase, BGSProjectile, TESModel, TESObjectWEAP: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem::SetCostliestEffect: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged unmapped/support/MagicItem_150aa0.h, GetAVEffect in CommonLibSSE-NG
// MagicItem::Preload: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MagicItem::Function150df0, MagicItem::Function150e80, a_flag, EffectArray, EffectArray::data, EffectArray::capacity, EffectArray::size, unkNN: GUESS(low)
// HandleEvent, GetElapsedTime, GetScale, SwitchAttachedRoot, GetSourcePosition, GetUseSourcePosition, GetNoInitialFlare, GetEffectPersists, GetGoryVisuals, RemoveHitEffect, GetTargetReference, GetHitEffectArt, GetHitEffectShader, GetManagerHandlesSaveLoad, GetAttachRoot, GetParticleAttachExtent, GetUseParticleAttachExtent, GetDoParticles, GetParticlesUseLocalSpace, GetUseRootWorldRotate, GetIsRootActor, GetClearWhenCellIsUnloaded, EffectShouldFaceTarget, GetFacingTarget, GetShaderUseParentCell, EffectAttachesToCamera, EffectRotatesWithCamera, GetAllowTargetRoot, IsReadyForAttach, SetWindPoint, GetWindPoint, GetAllowNo3D, SaveGame, LoadGame, a_event, a_root, a_attachRoot, a_refEffect, a_point, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/Actor_6c5220.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSArtObject;
class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class NiAVObject;
class TESEffectShader;
class TESObjectLIGH;

// Holds the caster for as long as it lives; the image looks it up through 0x2676c0.
using CasterPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

template <class T>
class BSSimpleList;

class ActiveEffect;
class EffectSetting;
class BGSProjectile;
class NiNode;
class QueuedFile;
class ReferenceEffect;
class TESModel;
class TESObjectWEAP;
struct Effect;

namespace MagicSystem
{
    enum class CastingSource : std::uint32_t;
    enum class CastingType : std::int32_t
    {
        kConcentration = 2
    };
    enum class SpellType : std::uint32_t
    {
        kPower = 2,
        kLesserPower = 3
    };
}

// Tells an effect what it belongs to and how it behaves.
class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();  // 00
    virtual void HandleEvent(const BSFixedString& a_event);  // 01
    virtual float GetElapsedTime();  // 02
    virtual float GetScale();  // 03
    virtual void SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot);  // 04
    virtual const NiPoint3& GetSourcePosition();  // 05
    virtual bool GetUseSourcePosition();  // 06
    virtual bool GetNoInitialFlare();  // 07
    virtual bool GetEffectPersists();  // 08
    virtual bool GetGoryVisuals();  // 09
    virtual void RemoveHitEffect(ReferenceEffect* a_refEffect);  // 0A
    virtual TESObjectREFR* GetTargetReference() = 0;  // 0B
    virtual BGSArtObject* GetHitEffectArt() = 0;  // 0C
    virtual TESEffectShader* GetHitEffectShader() = 0;  // 0D
    virtual bool GetManagerHandlesSaveLoad() = 0;  // 0E
    virtual NiAVObject* GetAttachRoot();  // 0F
    virtual float GetParticleAttachExtent();  // 10
    virtual bool GetUseParticleAttachExtent();  // 11
    virtual bool GetDoParticles();  // 12
    virtual bool GetParticlesUseLocalSpace();  // 13
    virtual bool GetUseRootWorldRotate();  // 14
    virtual bool GetIsRootActor();  // 15
    virtual bool GetClearWhenCellIsUnloaded();  // 16
    virtual bool EffectShouldFaceTarget();  // 17
    virtual TESObjectREFR* GetFacingTarget();  // 18
    virtual bool GetShaderUseParentCell();  // 19
    virtual bool EffectAttachesToCamera();  // 1A
    virtual bool EffectRotatesWithCamera();  // 1B
    virtual bool GetAllowTargetRoot();  // 1C
    virtual bool IsReadyForAttach();  // 1D
    virtual void SetWindPoint(const NiPoint3& a_point);  // 1E
    virtual const NiPoint3& GetWindPoint();  // 1F
    virtual bool GetAllowNo3D();  // 20
    virtual void SaveGame(BGSSaveGameBuffer* a_buf);  // 21
    virtual void LoadGame(BGSLoadGameBuffer* a_buf);  // 22
};
static_assert(sizeof(ReferenceEffectController) == 0x8, "ReferenceEffectController size");

// What the game asks about a hit effect of a magic effect.
class ActiveEffectReferenceEffectController : public ReferenceEffectController
{
public:
    ~ActiveEffectReferenceEffectController() override;                                   // 00
    void             HandleEvent(const BSFixedString& a_event) override;                 // 01
    float            GetElapsedTime() override;                                          // 02
    float            GetScale() override;                                                // 03
    void             SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot) override;  // 04
    const NiPoint3&  GetSourcePosition() override;                                       // 05
    bool             GetUseSourcePosition() override;                                    // 06
    bool             GetNoInitialFlare() override;                                       // 07
    bool             GetEffectPersists() override;                                       // 08
    bool             GetGoryVisuals() override;                                          // 09
    void             RemoveHitEffect(ReferenceEffect* a_refEffect) override;             // 0A
    TESObjectREFR*   GetTargetReference() override;                                      // 0B
    BGSArtObject*    GetHitEffectArt() override;                                         // 0C
    TESEffectShader* GetHitEffectShader() override;                                      // 0D
    bool             GetManagerHandlesSaveLoad() override;                               // 0E
    bool             EffectShouldFaceTarget() override;                                  // 17
    TESObjectREFR*   GetFacingTarget() override;                                         // 18
    void             SetWindPoint(const NiPoint3& a_point) override;                     // 1E
    const NiPoint3&  GetWindPoint() override;                                            // 1F
    bool             GetAllowNo3D() override;                                            // 20
    void             SaveGame(BGSSaveGameBuffer* a_buf) override;                        // 21
    void             LoadGame(BGSLoadGameBuffer* a_buf) override;                        // 22

    ActiveEffect*                  effect;     // 08
    BSPointerHandle<TESObjectREFR> target;     // 10
    NiPoint3                       windPoint;  // 14
};
static_assert(sizeof(ActiveEffectReferenceEffectController) == 0x20, "ActiveEffectReferenceEffectController size");

struct BSSoundHandle
{
    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint8_t  unk05;          // 05
    std::uint16_t unk06;          // 06
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

// What spells, potions and enchantments share. Partial view: the virtual functions after the last one here are left out.
class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
public:
    // What a spell teaches: the effect that decides, the skill and how much use it counts.
    struct SkillUsageData
    {
        Effect*       effect;     // 00
        ActorValue    skill;      // 08
        float         magnitude;  // 0C
        bool          custom;     // 10
        std::uint8_t  unk11;      // 11
        std::uint16_t unk12;      // 12
        std::uint32_t unk14;      // 14
    };
    static_assert(sizeof(SkillUsageData) == 0x18, "SkillUsageData size");

    virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F(); virtual void Unk_40();
    virtual void Unk_41(); virtual void Unk_42(); virtual void Unk_43(); virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46();
    virtual void Unk_47(); virtual void Unk_48(); virtual void Unk_49(); virtual void Unk_4A(); virtual void Unk_4B(); virtual void Unk_4C();
    virtual void Unk_4D(); virtual void Unk_4E(); virtual void Unk_4F(); virtual void Unk_50(); virtual void Unk_51(); virtual void Unk_52();
    virtual MagicSystem::SpellType GetSpellType() const = 0;  // 53
    virtual void Unk_54();
    virtual MagicSystem::CastingType GetCastingType() const;  // 55
    virtual void Unk_56(); virtual void Unk_57(); virtual void Unk_58(); virtual void Unk_59(); virtual void Unk_5A(); virtual void Unk_5B();
    virtual void Unk_5C(); virtual void Unk_5D(); virtual void Unk_5E(); virtual void Unk_5F();
    virtual bool GetSkillUsageData(SkillUsageData& a_data) const;  // 60
    virtual bool IsPoison() const;                                 // 61

    // Is shown everything that can be loaded ahead of time.
    class PreloadableVisitor
    {
    public:
        virtual void VisitModel(TESModel* a_model) = 0;         // 00
        virtual void VisitWeapon(TESObjectWEAP* a_weapon) = 0;  // 01
    };

    void Preload();  // compared: 0x150b80

    EffectSetting* SetCostliestEffect();                                 // callee at 0x150aa0; finds and keeps avEffectSetting
    void           Function150df0(bool a_flag);                          // callee at 0x150df0
    void           Function150e80(PreloadableVisitor& a_visitor) const;  // callee at 0x150e80

    // An engine array of effects.
    struct EffectArray
    {
        Effect**      data;      // 00
        std::uint32_t capacity;  // 08
        std::uint32_t unk0C;     // 0C
        std::uint32_t size;      // 10
        std::uint32_t unk14;     // 14
    };

    EffectArray                 effects;          // 58
    std::int32_t                hostileCount;     // 70
    std::uint32_t               unk74;            // 74
    EffectSetting*              avEffectSetting;  // 78
    long                        preloadCount;     // 80
    std::uint32_t               unk84;            // 84
    BSTSmartPointer<QueuedFile> preloadedItem;    // 88
};
static_assert(offsetof(MagicItem, preloadCount) == 0x80, "MagicItem::preloadCount offset");
static_assert(sizeof(MagicItem) == 0x90, "MagicItem size");

// Partial view: the functions are left out.
class BGSMenuDisplayObject : public BaseFormComponent
{
public:
    TESForm* menuDispObject;  // 08
};

// Partial view: the functions and the members after the data are left out.
class EffectSetting :
    public TESForm,               // 00
    public TESFullName,           // 20
    public BGSMenuDisplayObject,  // 30
    public BGSKeywordForm         // 40
{
public:
    struct EffectSettingData
    {
        std::uint32_t   flags;                  // 00
        float           baseCost;               // 04
        TESForm*        associatedForm;         // 08
        ActorValue      associatedSkill;        // 10
        ActorValue      resistVariable;         // 14
        std::int16_t    numCounterEffects;      // 18
        std::uint16_t   unk1A;                  // 1A
        std::uint32_t   unk1C;                  // 1C
        TESObjectLIGH*  light;                  // 20
        float           taperWeight;            // 28
        std::uint32_t   unk2C;                  // 2C
        TESEffectShader* effectShader;          // 30
        TESEffectShader* enchantShader;         // 38
        std::int32_t    minimumSkill;           // 40
        std::int32_t    spellmakingArea;        // 44
        float           spellmakingChargeTime;  // 48
        float           taperCurve;             // 4C
        float           taperDuration;          // 50
        float           secondAVWeight;         // 54
        std::uint32_t   archetype;              // 58
        std::uint32_t   primaryAV;              // 5C
        BGSProjectile*  projectileBase;         // 60
    };

    std::uint64_t     unk58[2];  // 58
    EffectSettingData data;      // 68
};
static_assert(offsetof(EffectSetting, data) == 0x68, "EffectSetting::data offset");

// One effect of a spell. Partial view: the conditions at the end are left out.
struct Effect
{
    struct EffectItem
    {
        float         magnitude;  // 0
        std::uint32_t area;       // 4
        std::uint32_t duration;   // 8
    };

    float GetMagnitude() const;  // callee at 0x1488a0

    EffectItem     effectItem;  // 00
    std::uint32_t  unk0C;       // 0C
    EffectSetting* baseEffect;  // 10
    float          cost;        // 18
    std::uint32_t  unk1C;       // 1C
};
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect::baseEffect offset");

// Fixed properties of one effect archetype.
struct ArchetypeInfo2076028
{
    std::uint32_t flags;     // 00
    std::uint32_t unk04[5];  // 04
};
static_assert(sizeof(ArchetypeInfo2076028) == 0x18, "ArchetypeInfo2076028 size");
extern const ArchetypeInfo2076028 g_archetypeInfo2076028[];  // data at 0x2076028

namespace EffectArchetypes
{
    // Tells whether an archetype has the flag with the given bit number.
    inline bool IsFlagSet(std::uint32_t a_archetype, std::uint32_t a_flagIndex)
    {
        return ((g_archetypeInfo2076028[a_archetype].flags >> a_flagIndex) & 1) != 0;
    }
}

// One running magic effect on a target.
class ActiveEffect
{
public:
    virtual void           AdjustForPerks(Actor* a_caster, MagicTarget* a_target);    // 00
    virtual void           OnAdd(MagicTarget* a_target);                              // 01
    virtual void           OnRemove();                                                // 02
    virtual TESObjectREFR* GetVisualsTarget();                                        // 03
    virtual void           Update(float a_delta);                                     // 04
    virtual void           EvaluateConditions(float a_delta, bool a_forceUpdate);     // 05
    virtual bool           IsCausingHealthDamage();                                   // 06
    virtual void           SetLocation(const NiPoint3& a_location);                   // 07
    virtual void           SaveGame(BGSSaveFormBuffer* a_buf);                        // 08
    virtual void           LoadGame(BGSLoadFormBuffer* a_buf);                        // 09
    virtual void           FinishLoadGame(BGSLoadFormBuffer* a_buf);                  // 0A
    virtual void           Revert(BGSLoadFormBuffer* a_buf);                          // 0B
    virtual std::int32_t   Compare(ActiveEffect* a_otherEffect);                      // 0C
    virtual void           HandleEvent(const BSFixedString& a_eventName);             // 0D
    virtual void           SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot);  // 0E
    virtual void           HandleQueuedStart();                                       // 0F
    virtual bool           ShouldDispelOnDeath() const;                               // 10
    virtual bool           GetAllowMultipleCastingSourceStacking();                   // 11
    virtual void           ClearTargetImpl();                                         // 12
    virtual ~ActiveEffect();                                                          // 13
    virtual void           Start();                                                   // 14
    virtual void           Finish();                                                  // 15
    virtual bool           CanFinish();                                               // 16
    virtual bool           CheckCustomSkillUseConditions() const;                     // 17
    virtual float          GetCustomSkillUseMagnitudeMultiplier(float a_mult) const;  // 18

    // Turns the use of a spell with a custom rule into use of its skill: once, or for as long as a held spell is cast.
    void DoStandardCustomSkillUsage(float a_secondsElapsed);  // compared: 0x5bd8f0

    const EffectSetting* GetBaseObject() const;  // callee at 0x5bb090

    // The handle of the caster, by value.
    BSPointerHandle<Actor> GetCasterHandle() const { return caster; }

    // Tells whether the effect has given its custom skill use already.
    bool IsFlag80000Set() const { return ((flags >> kSkillUsedBit) & 1) != 0; }

    // Tells whether the effect counts as a use of its skill. The caster must exist; a held spell must still be cast, any other
    // effect must not have given its use yet; the effect's own conditions come last.
    bool CheckSkillUseConditions() const
    {
        if (EffectArchetypes::IsFlagSet(effect->baseEffect->data.archetype, kUsesSkillFlag)) {
            CasterPointer casterRef(GetCasterHandle());
            return casterRef &&
                (spell->GetCastingType() == MagicSystem::CastingType::kConcentration ? casterRef->IsCasting(spell) : !IsFlag80000Set()) &&
                CheckCustomSkillUseConditions();
        }
        return false;
    }

    static constexpr std::uint32_t kUsesSkillFlag = 7;  // bit of the archetype flags
    static constexpr std::uint32_t kSkillUsedBit = 19;  // bit of the effect's own flags

    ActiveEffectReferenceEffectController hitEffectController;  // 08
    BSSoundHandle                         persistentSound;      // 28
    BSPointerHandle<Actor>                caster;               // 34
    NiPointer<NiNode>                     sourceNode;           // 38
    MagicItem*                            spell;                // 40
    Effect*                               effect;               // 48
    MagicTarget*                          target;               // 50
    TESBoundObject*                       source;               // 58
    BSSimpleList<ReferenceEffect*>*       hitEffects;           // 60
    MagicItem*                            displacementSpell;    // 68
    float                                 elapsedSeconds;       // 70
    float                                 duration;             // 74
    float                                 magnitude;            // 78
    std::uint32_t                         flags;                // 7C
    std::int32_t                          conditionStatus;      // 80
    std::uint16_t                         usUniqueID;           // 84
    std::uint16_t                         unk86;                // 86
    MagicSystem::CastingSource            castingSource;        // 88
    std::uint32_t                         unk8C;                // 8C
};
static_assert(offsetof(ActiveEffect, spell) == 0x40, "ActiveEffect::spell offset");
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");
static_assert(offsetof(ActiveEffect, flags) == 0x7C, "ActiveEffect::flags offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");
