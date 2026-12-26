// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; sibling symbol map; the pinned image listing; the sources the included headers name).
// Code origin: declarations only, except the one-line flag test, which is written from the pinned image listing; the base classes are those of the image's run-time type information, the slot counts those of the classes' virtual tables
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_3_f4.cpp:338 (names only; CC0-1.0)
// EffectSetting, MagicItem, SpellItem: EXE_RTTI
// EffectSetting::~EffectSetting, EffectSetting::ClearData, EffectSetting::Load, EffectSetting::InitItemImpl, EffectSetting::Copy, EffectSetting::GetObjectTypeName, a_mod, a_srcForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// filterValidationFunction, filterValidationItem, EffectSettingData, EffectSettingData::flags, baseCost, associatedForm, associatedSkill, resistVariable, numCounterEffects, EffectSetting::data, counterEffects, effectSounds, magicItemDescription, effectLoadedCount, associatedItemLoadedCount, conditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/E/EffectSetting.h
// EffectSetting::SetCounterEffects: SYMBOLS(fo4-pdb); listed for this class in data/symbol-names.json
// EffectSetting::kFlag25, EffectSetting::HasFlag25, a_effects: GUESS(low)
// Effect, EffectItem, magnitude, area, duration, effectItem, baseEffect, Effect::cost: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpellType, SpellType::kDisease, SpellType::kAbility, SpellType::kAddiction, MagicItem::GetSpellType, MagicItem::Traverse, a_visitor, MagicItem::effects, hostileCount, avEffectSetting, preloadCount, preloadedItem, MagicItemTraversalFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The merged unit for 0x151d10 calls MagicItem::Traverse VisitEffects and its parameter EffectVisitor*, both guessed names.
// SpellItem::Preload: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk0C, unk1A, unk1C, unk20, unk084, Unk_54 to Unk_70: GUESS(low)
// The base classes: from skyrim_shared/forms/TESForm_3f2180.h; BSSimpleList: from bscore/BSSimpleList_3f31b0.h; BSTArray: from bscore/BSTArray.h; BSFixedString: from bscore/BSFixedString.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSSimpleList_3f31b0.h"
#include "bscore/BSTArray.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"

class MagicItemTraversalFunctor;

// One kind of magic effect.
class EffectSetting :
    public TESForm,               // 000
    public TESFullName,           // 020
    public BGSMenuDisplayObject,  // 030
    public BGSKeywordForm         // 040
{
public:
    static constexpr std::uint32_t kFlag25 = 1 << 25;

    // The part of the effect data up to the number of countered effects has its members.
    struct EffectSettingData
    {
        std::uint32_t flags;              // 00
        float         baseCost;           // 04
        TESForm*      associatedForm;     // 08
        std::uint32_t associatedSkill;    // 10
        std::uint32_t resistVariable;     // 14
        std::int16_t  numCounterEffects;  // 18
        std::uint16_t unk1A;              // 1A
        std::uint32_t unk1C;              // 1C
        std::uint64_t unk20[26];          // 20
    };
    static_assert(sizeof(EffectSettingData) == 0xF0, "EffectSettingData size");

    ~EffectSetting() override;                       // 00
    void        ClearData() override;                // 05
    bool        Load(TESFile* a_mod) override;       // 06
    void        InitItemImpl() override;             // 13
    void        Copy(TESForm* a_srcForm) override;   // 2F
    const char* GetObjectTypeName() const override;  // 39

    void SetCounterEffects(const BSSimpleList<EffectSetting*>* a_effects);  // 0x14b1e0

    // guess: the effect ends when its target leaves a barrier
    bool HasFlag25() const { return (data.flags & kFlag25) != 0; }

    void*                        filterValidationFunction;   // 058
    void*                        filterValidationItem;       // 060
    EffectSettingData            data;                       // 068
    BSSimpleList<EffectSetting*> counterEffects;             // 158
    BSTArray<void*>              effectSounds;               // 168
    BSFixedString                magicItemDescription;       // 180
    std::int32_t                 effectLoadedCount;          // 188
    std::int32_t                 associatedItemLoadedCount;  // 18C
    void*                        conditions;                 // 190
};
static_assert(offsetof(EffectSetting, data) == 0x68, "EffectSetting::data offset");
static_assert(offsetof(EffectSetting, counterEffects) == 0x158, "EffectSetting::counterEffects offset");
static_assert(sizeof(EffectSetting) == 0x198, "EffectSetting size");

// One effect of a spell: its strength and its kind.
struct Effect
{
    struct EffectItem
    {
        float         magnitude;  // 00
        std::uint32_t area;       // 04
        std::uint32_t duration;   // 08
    };

    EffectItem     effectItem;  // 00
    std::uint32_t  unk0C;       // 0C
    EffectSetting* baseEffect;  // 10
    float          cost;        // 18
    std::uint32_t  unk1C;       // 1C
    void*          conditions;  // 20
};
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect::baseEffect offset");
static_assert(sizeof(Effect) == 0x28, "Effect size");

enum class SpellType : std::uint32_t
{
    kDisease = 1,
    kAbility = 4,
    kAddiction = 10
};

// Anything that is made of magic effects.
class MagicItem :
    public TESBoundObject,  // 00
    public TESFullName,     // 30
    public BGSKeywordForm   // 40
{
public:
    virtual SpellType GetSpellType() const = 0;  // 53
    virtual void Unk_54(); virtual void Unk_55(); virtual void Unk_56(); virtual void Unk_57(); virtual void Unk_58(); virtual void Unk_59();
    virtual void Unk_5A(); virtual void Unk_5B(); virtual void Unk_5C(); virtual void Unk_5D(); virtual void Unk_5E(); virtual void Unk_5F();
    virtual void Unk_60(); virtual void Unk_61(); virtual void Unk_62(); virtual void Unk_63(); virtual void Unk_64(); virtual void Unk_65();
    virtual void Unk_66(); virtual void Unk_67(); virtual void Unk_68(); virtual void Unk_69(); virtual void Unk_6A(); virtual void Unk_6B();
    virtual void Unk_6C(); virtual void Unk_6D(); virtual void Unk_6E(); virtual void Unk_6F(); virtual void Unk_70();

    void Traverse(MagicItemTraversalFunctor& a_visitor) const;  // callee at 0x151d10

    BSTArray<Effect*> effects;          // 58
    std::int32_t      hostileCount;     // 70
    EffectSetting*    avEffectSetting;  // 78
    std::uint32_t     preloadCount;     // 80
    std::uint32_t     unk084;           // 84
    void*             preloadedItem;    // 88
};
static_assert(offsetof(MagicItem, effects) == 0x58, "MagicItem::effects offset");
static_assert(sizeof(MagicItem) == 0x90, "MagicItem size");

// Partial view: the members after the base classes are left out.
class SpellItem :
    public MagicItem,             // 00
    public BGSEquipType,          // 90
    public BGSMenuDisplayObject,  // A0
    public TESDescription         // B0
{
public:
    SpellType GetSpellType() const override;  // 53

    // guess: loads what the spell will need before it is used.
    void Preload();  // callee at 0x150b80
};
