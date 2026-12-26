// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the community headers and the sources labelled below, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_3_o2.cpp:45
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_o2.cpp:395
// The merged forms/TESForm.h declares TESForm too; its empty ExtraDataList and its counted pointer clash with TESObjectREFR_785fe0.h.
// BGSLoadFormBuffer, BGSSaveFormBuffer, EnchantmentItem, SpellItem, TESLevSpell, TESShout, TESForm, BGSKeyword, TESBoundObject, TESObjectDOOR, TESModel, TESModelTextureSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// ExtraDataList, TESFileArray, TESFileContainer, NiNPShortPoint3, TESBoundObject::BOUND_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FORM, FORM_GROUP, TESFile, FormID, FormType, FormType::Spell, FormType::Armor, FormType::Door, FormType::ActorCharacter, FormType::Shout, TESFileContainer::array, TESForm::InitializeDataComponent, TESForm::ClearDataComponent, TESForm::CopyComponent, TESForm::InitializeData, TESForm::ClearData, TESForm::Load, TESForm::LoadPartial, TESForm::LoadEdit, TESForm::CreateDuplicateForm, TESForm::AddChange, TESForm::RemoveChange, TESForm::FindInFileFast, TESForm::CheckSaveGame, TESForm::SaveGame, TESForm::InitLoadGame, TESForm::FinishLoadGame, TESForm::Revert, TESForm::InitItemImpl, TESForm::GetDescriptionOwnerFile, TESForm::GetSavedFormType, TESForm::GetFormDetailedString, TESForm::GetKnown, TESForm::GetRandomAnim, TESForm::GetPlayable, TESForm::IsHeadingMarker, TESForm::GetDangerous, TESForm::QHasCurrents, TESForm::GetObstacle, TESForm::QIsLODLandObject, TESForm::GetOnLocalMap, TESForm::GetMustUpdate, TESForm::SetOnLocalMap, TESForm::GetIgnoredBySandbox, TESForm::SetDelete, TESForm::SetAltered, TESForm::SaveObjectBound, TESForm::LoadObjectBound, TESForm::IsBoundObject, TESForm::IsObject, TESForm::IsMagicItem, TESForm::IsWater, TESForm::AsReference1, TESForm::AsReference2, TESForm::GetRefCount, TESForm::GetTextForParsedSubTag, TESForm::BelongsInGroup, TESForm::CreateGroupData, TESForm::GetFormEditorID, TESForm::SetFormEditorID, TESForm::IsParentForm, TESForm::IsParentFormTree, TESForm::IsFormTypeChild, TESForm::SetFormID, TESForm::GetObjectTypeName, TESForm::QAvailableInGame, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, LookupByID, BGSKeyword::formEditorID, NiNPShortPoint3::x, NiNPShortPoint3::y, NiNPShortPoint3::z, BOUND_DATA::boundMin, BOUND_DATA::boundMax, TESBoundObject::boundData, TESFullName::fullName, TESModel::GetModel, TESModel::SetModel, TESModel::model, TESModel::textures, TESModel::addons, TESModel::numTextures, TESModel::numAddons, TESModelTextureSwap::alternateTextures, TESModelTextureSwap::numAlternateTextures, BGSDestructibleObjectForm::data, BGSKeywordForm::HasKeyword, BGSKeywordForm::GetDefaultKeyword, BGSKeywordForm::keywords, BGSKeywordForm::numKeywords, TESSpellList::SpellData, SpellData::spells, SpellData::levSpells, SpellData::shouts, SpellData::numSpells, SpellData::numlevSpells, SpellData::numShouts, TESSpellList::actorEffects, a_rhs, a_mod, a_buf, a_set, a_form, a_arg3, a_object, a_id, a_formID, a_keyword, a_createEditorID, a_arg2, a_changeFlags, a_bufLen, a_tag, a_srcForm, a_allowParentGroups, a_currentOnly, a_group, a_str, a_type, a_targetRef, a_activatorRef, a_targetCount, a_updateFile, a_model: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, TESObject, TESBoundAnimObject, TESFullName, BGSDestructibleObjectForm, BGSKeywordForm, TESSpellList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESForm::LoadGame, TESForm::GetFormID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm::Copy: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESForm::Activate, TESForm::GetEnchantment: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::unk*, TESBoundObject::unk*, TESObjectDOOR::IsSliding, SpellData::unk*, a_extraList: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../declarations/BaseFormComponent.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class EnchantmentItem;
class ExtraDataList;
class FORM;
class FORM_GROUP;
class SpellItem;
class TESBoundObject;
class TESFile;
class TESLevSpell;
class TESObjectREFR;
class TESShout;
struct TESFileArray;

using FormID = std::uint32_t;

enum class FormType : std::uint8_t
{
    Spell = 22,
    Armor = 26,
    Door = 29,
    ActorCharacter = 62,
    Shout = 119
};

// The plugins that change a form.
class TESFileContainer
{
public:
    TESFileArray* array;  // 0
};

// A record of the game's data.
class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;                                    // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void InitializeData();  // 04
    virtual void ClearData();  // 05
    virtual bool Load(TESFile* a_mod);  // 06
    virtual bool LoadPartial(TESFile* a_mod);  // 07
    virtual bool LoadEdit(TESFile* a_mod);  // 08
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2);  // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A
    virtual void RemoveChange(std::uint32_t a_changeFlags);  // 0B
    virtual bool FindInFileFast(TESFile* a_mod);  // 0C
    virtual bool CheckSaveGame(BGSSaveFormBuffer* a_buf);  // 0D
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // 0F
    virtual void InitLoadGame(BGSLoadFormBuffer* a_buf);  // 10
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);  // 11
    virtual void Revert(BGSLoadFormBuffer* a_buf);  // 12
    virtual void InitItemImpl();  // 13
    virtual TESFile* GetDescriptionOwnerFile() const;  // 14
    virtual FormType GetSavedFormType() const;  // 15
    virtual void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen);  // 16
    virtual bool GetKnown() const;  // 17
    virtual bool GetRandomAnim() const;  // 18
    virtual bool GetPlayable() const;  // 19
    virtual bool IsHeadingMarker() const;  // 1A
    virtual bool GetDangerous() const;  // 1B
    virtual bool QHasCurrents() const;  // 1C
    virtual bool GetObstacle() const;  // 1D
    virtual bool QIsLODLandObject() const;  // 1E
    virtual bool GetOnLocalMap() const;  // 1F
    virtual bool GetMustUpdate() const;  // 20
    virtual void SetOnLocalMap(bool a_set);  // 21
    virtual bool GetIgnoredBySandbox() const;  // 22
    virtual void SetDelete(bool a_set);  // 23
    virtual void SetAltered(bool a_set);  // 24
    virtual void SaveObjectBound();  // 25
    virtual void LoadObjectBound(TESFile* a_mod);  // 26
    virtual bool IsBoundObject() const;  // 27
    virtual bool IsObject() const;  // 28
    virtual bool IsMagicItem() const;  // 29
    virtual bool IsWater() const;  // 2A
    virtual TESObjectREFR* AsReference1();  // 2B
    virtual const TESObjectREFR* AsReference2() const;  // 2C
    virtual std::uint32_t GetRefCount() const;  // 2D
    virtual const char* GetTextForParsedSubTag(const BSFixedString& a_tag) const;  // 2E
    virtual void Copy(TESForm* a_srcForm);  // 2F
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly);  // 30
    virtual void CreateGroupData(FORM* a_form, FORM_GROUP* a_group);  // 31
    virtual const char* GetFormEditorID() const;  // 32
    virtual bool SetFormEditorID(const char* a_str);  // 33
    virtual bool IsParentForm();  // 34
    virtual bool IsParentFormTree();  // 35
    virtual bool IsFormTypeChild(FormType a_type);  // 36
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount);  // 37
    virtual void SetFormID(FormID a_id, bool a_updateFile);  // 38
    virtual const char* GetObjectTypeName() const;  // 39
    virtual bool QAvailableInGame() const;  // 3A

    EnchantmentItem* GetEnchantment(ExtraDataList* a_extraList);  // callee at 0x1e1fd0

    FormID GetFormID() const { return formID; }

    TESFileContainer sourceFiles;      // 08
    std::uint32_t    formFlags;        // 10
    FormID           formID;           // 14
    std::uint16_t    inGameFormFlags;  // 18
    FormType         formType;         // 1A
    std::uint8_t     unk1B;            // 1B
    std::uint32_t    unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

TESForm* LookupByID(FormID a_formID);  // callee at 0x1e5860

class BGSKeyword : public TESForm
{
public:
    BSFixedString formEditorID;  // 20
};

struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

// Partial view: the virtual functions after those of a form are left out.
class TESObject : public TESForm
{
};

// What can be placed in the world. Partial view: the virtual functions after those of a form are left out.
class TESBoundObject : public TESObject
{
public:
    // The bounds of an object, as two corners.
    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 0
        NiNPShortPoint3 boundMax;  // 6
    };
    static_assert(sizeof(BOUND_DATA) == 0xC, "BOUND_DATA size");

    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESBoundAnimObject : public TESBoundObject
{
};

// A door. Partial view: the bases after the first one are left out.
class TESObjectDOOR : public TESBoundAnimObject
{
public:
    bool IsSliding() const;  // callee at 0x2831c0
};

// The parts below are partial views: their own functions are left out unless one is used.
class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};

class TESModel : public BaseFormComponent
{
public:
    virtual const char* GetModel() const;               // 04
    virtual void        SetModel(const char* a_model);  // 05

    BSFixedString  model;        // 08
    void*          textures;     // 10
    std::uint32_t* addons;       // 18
    std::uint16_t  numTextures;  // 20
    std::uint16_t  numAddons;    // 22
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESModelTextureSwap : public TESModel
{
public:
    void*         alternateTextures;     // 28
    std::uint32_t numAlternateTextures;  // 30
};

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    void* data;  // 08
};

class BGSKeywordForm : public BaseFormComponent
{
public:
    virtual bool        HasKeyword(const BGSKeyword* a_keyword) const;  // 04
    virtual BGSKeyword* GetDefaultKeyword() const;                      // 05

    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
};

// The spells of a form.
class TESSpellList : public BaseFormComponent
{
public:
    struct SpellData
    {
        SpellItem**   spells;        // 00
        TESLevSpell** levSpells;     // 08
        TESShout**    shouts;        // 10
        std::uint32_t numSpells;     // 18
        std::uint32_t numlevSpells;  // 1C
        std::uint32_t numShouts;     // 20
        std::uint32_t unk24;         // 24
    };
    static_assert(sizeof(SpellData) == 0x28, "SpellData size");

    SpellData* actorEffects;  // 08
};
static_assert(sizeof(TESSpellList) == 0x10, "TESSpellList size");
