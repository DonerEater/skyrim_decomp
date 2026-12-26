// Source exposure: mixed (community headers; 2013 map names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the set of copied members, their order and the offsets follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_8_f4.cpp:207
// Adapted bodies: TESActorBaseData::CopyComponent from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_8_f4.cpp:207 (CC0-1.0)
// TESActorBaseData, TESActorBase, TESForm, TESBoundObject, BaseFormComponent, TESActorBaseData::CopyComponent, ACTOR_BASE_DATA, FACTION_RANK: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetFlags, SetMagickaOffset, SetStaminaOffset, SetHealthOffset, SetLevel, SetCalcLevelMin, SetCalcLevelMax, SetSpeedMult, SetBaseDisposition, AddFormChange, ClearFactions, CopyFactions: SYMBOLS(tesv-2013-map)
// BGSVoiceType, TESLevItem, InitializeDataComponent, ClearDataComponent, a_rhs, InitializeData, ClearData, Load, a_file, LoadPartial, LoadEdit, CreateDuplicateForm, a_createEditorID, a_arg2, AddChange, a_changeFlags, actorBaseFlags, magickaOffset, staminaOffset, level, calcLevelMin, calcLevelMax, speedMult, baseDisposition, templateUseFlags, healthOffset, bleedoutOverride, CopyFromTemplateForms, GetIsGhost, GetInvulnerable, GetVoiceType, actorData, deathItem, voiceType, baseTemplateForm, templateForms, factions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FactionRankArray, unk08, unk20, Grow, a_capacity, SetSize, a_size, capacity, Clear, data, unk0C, size, unk14, CopyTo_1de0b0, a_source, a_target, a_template, Slot07, a_value, context: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesactorbasedata.cpp:271 resembles TESActorBaseData::SetFlags (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesactorbasedata.cpp:301 resembles TESActorBaseData::SetLevel (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesactorbasedata.cpp:281 resembles TESActorBaseData::SetCalcLevelMin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesactorbasedata.cpp:291 resembles TESActorBaseData::SetCalcLevelMax (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesactorbasedata.cpp:391 resembles TESActorBaseData::SetSpeedMult (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class BGSVoiceType;
class TESLevItem;
struct FACTION_RANK;

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();                         // 00
    virtual void InitializeDataComponent();               // 01
    virtual void ClearDataComponent();                    // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};

class TESForm : public BaseFormComponent
{
public:
    virtual void InitializeData();                              // 04
    virtual void ClearData();                                   // 05
    virtual bool Load(void* a_file);                            // 06
    virtual bool LoadPartial(void* a_file);                     // 07
    virtual bool LoadEdit(void* a_file);                        // 08
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2);  // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);        // 0A

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

struct FactionRankArray
{
    void Grow(std::uint32_t a_capacity);

    void SetSize(std::uint32_t a_size)
    {
        if (a_size > capacity) {
            Grow(a_size);
        }
        size = a_size;
    }

    void Clear()
    {
        if (data) {
            SetSize(0);
        }
    }

    FACTION_RANK* data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(FactionRankArray) == 0x18, "FactionRankArray size");

// Appends all entries of one array to another.
void CopyTo_1de0b0(const FactionRankArray* a_source, FactionRankArray* a_target);

struct ACTOR_BASE_DATA
{
    std::uint32_t actorBaseFlags;    // 00
    std::int16_t magickaOffset;      // 04
    std::int16_t staminaOffset;      // 06
    std::uint16_t level;             // 08
    std::uint16_t calcLevelMin;      // 0A
    std::uint16_t calcLevelMax;      // 0C
    std::uint16_t speedMult;         // 0E
    std::uint16_t baseDisposition;   // 10
    std::uint16_t templateUseFlags;  // 12
    std::int16_t healthOffset;       // 14
    std::int16_t bleedoutOverride;   // 16
};
static_assert(sizeof(ACTOR_BASE_DATA) == 0x18, "ACTOR_BASE_DATA size");

// The part of an actor's base form that holds its level, its attribute offsets and its factions.
class TESActorBaseData : public BaseFormComponent
{
public:
    void CopyComponent(BaseFormComponent* a_rhs) override;  // compared: 0x1dc660; slot 03
    virtual void CopyFromTemplateForms(void* a_template);   // 04
    virtual bool GetIsGhost() const;                        // 05
    virtual bool GetInvulnerable() const;                   // 06
    virtual bool Slot07();                                  // 07
    virtual BGSVoiceType* GetVoiceType();                   // 08

    // Each setter also tells the form that its base data changed.
    void SetFlags(std::uint32_t a_value)
    {
        actorData.actorBaseFlags = a_value;
        AddFormChange();
    }

    void SetMagickaOffset(std::int16_t a_value)
    {
        actorData.magickaOffset = a_value;
        AddFormChange();
    }

    void SetStaminaOffset(std::int16_t a_value)
    {
        actorData.staminaOffset = a_value;
        AddFormChange();
    }

    void SetHealthOffset(std::int16_t a_value)
    {
        actorData.healthOffset = a_value;
        AddFormChange();
    }

    void SetLevel(std::uint16_t a_value)
    {
        actorData.level = a_value;
        AddFormChange();
    }

    void SetCalcLevelMin(std::uint16_t a_value)
    {
        actorData.calcLevelMin = a_value;
        AddFormChange();
    }

    void SetCalcLevelMax(std::uint16_t a_value)
    {
        actorData.calcLevelMax = a_value;
        AddFormChange();
    }

    void SetSpeedMult(std::uint16_t a_value)
    {
        actorData.speedMult = a_value;
        AddFormChange();
    }

    void SetBaseDisposition(std::uint16_t a_value)
    {
        actorData.baseDisposition = a_value;
        AddFormChange();
    }

    void AddFormChange();

    void ClearFactions()
    {
        AutoMemContext context(101);
        factions.Clear();
    }

    void CopyFactions(const TESActorBaseData& a_source)
    {
        AutoMemContext context(101);
        ClearFactions();
        CopyTo_1de0b0(&a_source.factions, &factions);
    }

    ACTOR_BASE_DATA actorData;  // 08
    TESLevItem* deathItem;      // 20
    BGSVoiceType* voiceType;    // 28
    TESForm* baseTemplateForm;  // 30
    TESForm** templateForms;    // 38
    FactionRankArray factions;  // 40
};
static_assert(sizeof(TESActorBaseData) == 0x58, "TESActorBaseData size");
static_assert(offsetof(TESActorBaseData, factions) == 0x40, "TESActorBaseData::factions offset");

class TESActorBase : public TESBoundObject, public TESActorBaseData
{
};
