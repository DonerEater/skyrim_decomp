// Source exposure: mixed (community headers; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the offsets, the skill range and the archetype table follow the pinned image listing; the class declarations follow the merged skyrim_shared/magic/SpellItem_155640.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_d_o2.cpp:1559
// Adapted bodies: SpellItem::GetSkillUsageData from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_d_o2.cpp:1559 (CC0-1.0)
// SpellItem, SpellItem::~SpellItem, SpellItem::InitializeData, SpellItem::ClearData, SpellItem::InitItemImpl, SpellItem::GetSpellType, SpellItem::SetCastingType, SpellItem::GetCastingType, SpellItem::SetDelivery, SpellItem::GetDelivery, SpellItem::GetFixedCastDuration, SpellItem::GetRange, SpellItem::IgnoresResistance, SpellItem::IgnoreLOS, SpellItem::GetNoAbsorb, SpellItem::GetNoDualCastModifications, SpellItem::GetSkillUsageData, SpellItem::AdjustCost, SpellItem::GetChargeTime, SpellItem::GetAssociatedSkill, SpellItem::IsTwoHanded, SpellItem::GetChunkID, SpellItem::CopyMagicItemData, SpellItem::LoadMagicItemChunk, SpellItem::LoadChunkDataPostProcess, SpellItem::GetData1, SpellItem::GetData2, SpellItem::GetDataSize, SpellItem::InitFromChunk, SpellItem::InitChunk, TESObject::~TESObject, TESObject::IsObject, TESObject::GetRefCount, TESObject::Unk_3B, TESObject::IsBoundAnimObject, TESObject::GetWaterType, TESObject::IsAutoCalc, TESObject::SetAutoCalc, TESObject::Clone3D, TESObject::UnClone3D, TESObject::IsMarker, TESObject::IsOcclusionMarker, TESObject::ReplaceModel, TESObject::IncRef, TESObject::DecRef, TESObject::LoadGraphics, TESBoundObject::~TESBoundObject, TESBoundObject::LoadObjectBound, TESBoundObject::IsBoundObject, TESBoundObject::Activate, TESBoundObject::Clone3D, TESBoundObject::ReplaceModel, TESBoundObject::SetObjectVoiceType, TESBoundObject::GetObjectVoiceType, TESBoundObject::GetActivateText, TESBoundObject::CalculateDoFavor, TESBoundObject::HandleRemoveItemFromContainer, TESBoundObject::OnRemove3D, TESBoundObject::OnCheckModels, TESBoundObject::OnCopyReference, TESBoundObject::OnFinishScale, MagicItem::~MagicItem, MagicItem::InitializeData, MagicItem::Load, MagicItem::InitItemImpl, MagicItem::IsMagicItem, MagicItem::Copy, MagicItem::IsAutoCalc, MagicItem::GetSpellType, MagicItem::SetCastingType, MagicItem::GetCastingType, MagicItem::SetDelivery, MagicItem::GetDelivery, MagicItem::IsValidDelivery, MagicItem::GetFixedCastDuration, MagicItem::GetRange, MagicItem::IgnoresResistance, MagicItem::IgnoreLOS, MagicItem::IsFood, MagicItem::GetNoAbsorb, MagicItem::GetNoDualCastModifications, MagicItem::GetSkillUsageData, MagicItem::IsPoison, MagicItem::IsMedicine, MagicItem::AdjustCost, MagicItem::GetChargeTime, MagicItem::GetMaxEffectCount, MagicItem::GetAssociatedSkill, MagicItem::IsTwoHanded, MagicItem::GetChunkID, MagicItem::CopyMagicItemData, MagicItem::LoadMagicItemChunk, MagicItem::LoadChunkDataPostProcess, MagicItem::GetData1, MagicItem::GetData2, MagicItem::GetDataSize, MagicItem::InitFromChunk, MagicItem::InitChunk: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, TESWaterForm, NiAVObject, BGSVoiceType, BSString, BGSKeyword, Effect, BSTArray, EffectSetting, Data, MagicSystem, _size, size, a_pos, associatedSkill, archetype, skillUsageMult, baseEffect, effect, skill, magnitude, custom, TESForm, a_autoCalc, a_ref, a_arg3, a_mod, a_targetRef, a_activatorRef, a_object, a_targetCount, a_voiceType, a_str, a_activator, a_dst, a_arg2, a_toActivate, a_container, a_obj3D, costOverride, flags, a_srcForm, a_delivery, a_positiveArea, a_type, a_data, a_cost, a_actor, a_src, a_chunkID, effects, spellType, chargeTime, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkillUsageData, ActorValue, SpellType, CastingType, Delivery, _data, _capacity, unk0C, unk14, unk00, unk7C, unkC4, GetCost_148a60, a_caster, unknown20, GetCostliestEffectItem_151a00, unk30, unk70, tailData, unk90: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410a86e0.cpp:375 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

struct SkillUsageData;
class Actor;
class TESWaterForm;
class NiAVObject;
class BGSVoiceType;
class BSString;
class BGSKeyword;
class Effect;

// ActorValue, MagicSystem::SpellType, CastingType, Delivery: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); opaque enums, only named in signatures
enum class ActorValue : std::int32_t;
namespace MagicSystem
{
    enum class SpellType : std::int32_t;
    enum class CastingType : std::int32_t;
    enum class Delivery : std::int32_t;
}

// BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the layout with the default heap allocator
template <class T>
class BSTArray
{
public:
    T* _data;  // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t _size;  // 10
    std::uint32_t unk14;  // 14

    std::uint32_t size() const { return _size; }
    T& operator[](std::uint32_t a_pos) { return _data[a_pos]; }
    const T& operator[](std::uint32_t a_pos) const { return _data[a_pos]; }
};
static_assert(sizeof(BSTArray<Effect*>) == 0x18, "BSTArray size");

class EffectSetting
{
public:
    std::uint8_t  unk00[0x78];      // 00
    ActorValue    associatedSkill;  // 78
    std::uint8_t  unk7C[0x44];      // 7C
    std::uint32_t archetype;        // C0
    std::uint8_t  unkC4[0x3C];      // C4
    float         skillUsageMult;   // 100
};
static_assert(offsetof(EffectSetting, associatedSkill) == 0x78, "EffectSetting::associatedSkill offset");
static_assert(offsetof(EffectSetting, archetype) == 0xC0, "EffectSetting::archetype offset");
static_assert(offsetof(EffectSetting, skillUsageMult) == 0x100, "EffectSetting::skillUsageMult offset");

class Effect
{
public:
    float GetCost_148a60(Actor* a_caster) const;

    std::uint8_t   unk00[0x10];  // 00
    EffectSetting* baseEffect;   // 10
};
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect::baseEffect offset");

// What casting a magic item does for the caster's skill.
struct SkillUsageData
{
    Effect*    effect;     // 00
    ActorValue skill;      // 08
    float      magnitude;  // 0C
    bool       custom;     // 10
};
static_assert(sizeof(SkillUsageData) == 0x18, "SkillUsageData size");

class TESObject : public TESForm
{
public:
    ~TESObject() override;  // 00
    bool IsObject() const override;  // 28
    std::uint32_t GetRefCount() const override;  // 2D
    virtual void Unk_3B(void);  // 3B
    virtual bool IsBoundAnimObject();  // 3C
    virtual TESWaterForm* GetWaterType() const;  // 3D
    virtual bool IsAutoCalc() const;  // 3E
    virtual void SetAutoCalc(bool a_autoCalc);  // 3F
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref, bool a_arg3);  // 40
    virtual void UnClone3D(TESObjectREFR* a_ref);  // 41
    virtual bool IsMarker();  // 42
    virtual bool IsOcclusionMarker();  // 43
    virtual bool ReplaceModel();  // 44
    virtual std::uint32_t IncRef();  // 45
    virtual std::uint32_t DecRef();  // 46
    virtual NiAVObject* LoadGraphics(TESObjectREFR* a_ref);  // 47
};
static_assert(sizeof(TESObject) == 0x20, "TESObject size");

class TESBoundObject : public TESObject
{
public:
    ~TESBoundObject() override;  // 00
    void LoadObjectBound(TESFile* a_mod) override;  // 26
    bool IsBoundObject() const override;  // 27
    bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) override;  // 37
    NiAVObject* Clone3D(TESObjectREFR* a_ref, bool a_arg3) override;  // 40
    bool ReplaceModel() override;  // 44
    virtual void SetObjectVoiceType(BGSVoiceType* a_voiceType);  // 48
    virtual BGSVoiceType* GetObjectVoiceType() const;  // 49
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref);  // 4A
    virtual bool ReplaceModel(const char* a_str);  // 4B
    virtual bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst);  // 4C
    virtual bool CalculateDoFavor(Actor* a_activator, bool a_arg2, TESObjectREFR* a_toActivate, float a_arg3);  // 4D
    virtual void HandleRemoveItemFromContainer(TESObjectREFR* a_container);  // 4E
    virtual void OnRemove3D(NiAVObject* a_obj3D);  // 4F
    virtual void OnCheckModels();  // 50
    virtual void OnCopyReference();  // 51
    virtual void OnFinishScale();  // 52
    std::uint8_t unknown20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class MagicItem : public TESBoundObject
{
public:
    // The start of the data block every kind of magic item has.
    class Data
    {
    public:
        std::int32_t  costOverride;  // 00
        std::uint32_t flags;         // 04
    };

    ~MagicItem() override;  // 00
    void InitializeData() override;  // 04
    bool Load(TESFile* a_mod) override;  // 06
    void InitItemImpl() override;  // 13
    bool IsMagicItem() const override;  // 29
    void Copy(TESForm* a_srcForm) override;  // 2F
    bool IsAutoCalc() const override;  // 3E
    Effect* GetCostliestEffectItem_151a00(MagicSystem::Delivery a_delivery, bool a_positiveArea) const;
    virtual MagicSystem::SpellType GetSpellType() const = 0;  // 53
    virtual void SetCastingType(MagicSystem::CastingType a_type);  // 54
    virtual MagicSystem::CastingType GetCastingType() const = 0;  // 55
    virtual void SetDelivery(MagicSystem::Delivery a_delivery);  // 56
    virtual MagicSystem::Delivery GetDelivery() const = 0;  // 57
    virtual bool IsValidDelivery(MagicSystem::Delivery a_delivery);  // 58
    virtual float GetFixedCastDuration() const;  // 59
    virtual float GetRange() const;  // 5A
    virtual bool IgnoresResistance() const;  // 5B
    virtual bool IgnoreLOS() const;  // 5C
    virtual bool IsFood() const;  // 5D
    virtual bool GetNoAbsorb() const;  // 5E
    virtual bool GetNoDualCastModifications() const;  // 5F
    virtual bool GetSkillUsageData(SkillUsageData& a_data) const;  // 60
    virtual bool IsPoison() const;  // 61
    virtual bool IsMedicine() const;  // 62
    virtual void AdjustCost(float& a_cost, Actor* a_actor) const;  // 63
    virtual float GetChargeTime() const;  // 64
    virtual std::uint32_t GetMaxEffectCount() const;  // 65
    virtual ActorValue GetAssociatedSkill() const;  // 66
    virtual bool IsTwoHanded() const;  // 67
    virtual std::uint32_t GetChunkID() = 0;  // 68
    virtual void CopyMagicItemData(MagicItem* a_src) = 0;  // 69
    virtual void LoadMagicItemChunk(TESFile* a_mod, std::uint32_t a_chunkID);  // 6A
    virtual void LoadChunkDataPostProcess(TESFile* a_mod);  // 6B
    virtual const Data* GetData1() const = 0;  // 6C
    virtual Data* GetData2() = 0;  // 6D
    virtual std::uint32_t GetDataSize() const = 0;  // 6E
    virtual void InitFromChunk(TESFile* a_mod) = 0;  // 6F
    virtual void InitChunk() = 0;  // 70
    std::uint8_t unk30[0x28];  // 30
    BSTArray<Effect*> effects;  // 58
    std::uint8_t unk70[0x20];  // 70
};
static_assert(sizeof(MagicItem) == 0x90, "MagicItem size");

class SpellItem : public MagicItem
{
public:
    ~SpellItem() override;  // 00
    void InitializeData() override;  // 04
    void ClearData() override;  // 05
    void InitItemImpl() override;  // 13
    MagicSystem::SpellType GetSpellType() const override;  // 53
    void SetCastingType(MagicSystem::CastingType a_type) override;  // 54
    MagicSystem::CastingType GetCastingType() const override;  // 55
    void SetDelivery(MagicSystem::Delivery a_type) override;  // 56
    MagicSystem::Delivery GetDelivery() const override;  // 57
    float GetFixedCastDuration() const override;  // 59
    float GetRange() const override;  // 5A
    bool IgnoresResistance() const override;  // 5B
    bool IgnoreLOS() const override;  // 5C
    bool GetNoAbsorb() const override;  // 5E
    bool GetNoDualCastModifications() const override;  // 5F
    bool GetSkillUsageData(SkillUsageData& a_data) const override;  // compared: 0x155540; slot 60
    void AdjustCost(float& a_cost, Actor* a_actor) const override;  // 63
    float GetChargeTime() const override;  // 64
    ActorValue GetAssociatedSkill() const override;  // 66
    bool IsTwoHanded() const override;  // 67
    std::uint32_t GetChunkID() override;  // 68
    void CopyMagicItemData(MagicItem* a_src) override;  // 69
    void LoadMagicItemChunk(TESFile* a_mod, std::uint32_t a_chunkID) override;  // 6A
    void LoadChunkDataPostProcess(TESFile* a_mod) override;  // 6B
    const MagicItem::Data* GetData1() const override;  // 6C
    MagicItem::Data* GetData2() override;  // 6D
    std::uint32_t GetDataSize() const override;  // 6E
    void InitFromChunk(TESFile* a_mod) override;  // 6F
    void InitChunk() override;  // 70

    // SpellItem::Data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the record data of a spell
    class Data
    {
    public:
        std::int32_t costOverride;  // 00
        std::uint32_t flags;  // 04
        std::int32_t spellType;  // 08
        float chargeTime;  // 0C
        std::uint8_t tailData[0x18];  // 10
    };
    static_assert(sizeof(Data) == 0x28, "SpellItem::Data size");

    // The equip type, menu display object and description bases are padding here; this function reads none of them.
    std::uint8_t unk90[0x30];  // 90
    Data data;  // C0
};
static_assert(sizeof(SpellItem) == 0xE8, "SpellItem size");
static_assert(offsetof(SpellItem, data) == 0xC0, "SpellItem::data offset");
