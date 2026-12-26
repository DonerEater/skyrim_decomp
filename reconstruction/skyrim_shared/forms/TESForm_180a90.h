// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: declarations; one declaration of the form class for the units that share it. The virtual functions are those of the merged skyrim_shared/forms/TESForm.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESForm::As, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/T/TESForm.h (MIT); TESForm::GetFormType, from f4g_140118c50.cpp:544 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140118c50.cpp:544
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d8ee10.cpp:27
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140410000_6_f2.cpp:88
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesform.cpp:86 resembles TESForm::GetFormType (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:2390 resembles TESForm::GetFormType (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_4_o2.cpp:554 resembles TESForm::GetFormType (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_b_f4.cpp:98 resembles TESForm::As (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm, TESForm::Activate, TESForm::AddChange, TESForm::AsReference1, TESForm::AsReference2, TESForm::BelongsInGroup, TESForm::CheckSaveGame, TESForm::ClearData, TESForm::ClearDataComponent, TESForm::Copy, TESForm::CopyComponent, TESForm::CreateDuplicateForm, TESForm::CreateGroupData, TESForm::FindInFileFast, TESForm::FinishLoadGame, TESForm::GetDangerous, TESForm::GetDescriptionOwnerFile, TESForm::GetFormDetailedString, TESForm::GetFormEditorID, TESForm::GetIgnoredBySandbox, TESForm::GetKnown, TESForm::GetMustUpdate, TESForm::GetObjectTypeName, TESForm::GetObstacle, TESForm::GetOnLocalMap, TESForm::GetPlayable, TESForm::GetRandomAnim, TESForm::GetRefCount, TESForm::GetSavedFormType, TESForm::GetTextForParsedSubTag, TESForm::InitItemImpl, TESForm::InitLoadGame, TESForm::InitializeData, TESForm::InitializeDataComponent, TESForm::IsBoundObject, TESForm::IsFormTypeChild, TESForm::IsHeadingMarker, TESForm::IsMagicItem, TESForm::IsObject, TESForm::IsParentForm, TESForm::IsParentFormTree, TESForm::IsWater, TESForm::Load, TESForm::LoadEdit, TESForm::LoadGame, TESForm::LoadObjectBound, TESForm::LoadPartial, TESForm::QAvailableInGame, TESForm::QHasCurrents, TESForm::QIsLODLandObject, TESForm::RemoveChange, TESForm::Revert, TESForm::SaveGame, TESForm::SaveObjectBound, TESForm::SetAltered, TESForm::SetDelete, TESForm::SetFormEditorID, TESForm::SetFormID, TESForm::SetOnLocalMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_formID, a_activatorRef, a_allowParentGroups, a_arg2, a_arg3, a_buf, a_bufLen, a_changeFlags, a_createEditorID, a_currentOnly, a_form, a_group, a_id, a_mod, a_object, a_rhs, a_set, a_srcForm, a_str, a_tag, a_targetCount, a_targetRef, a_type, a_updateFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormType, FormType::Enchantment, FormType::MagicEffect, FormType::Spell, FormType::Activator, FormType::Book, FormType::Container, FormType::Door, FormType::Light, FormType::Static, FormType::MovableStatic, FormType::Weapon, FormType::NPC, FormType::KeyMaster, FormType::Projectile, FormType::Hazard, FormType::Cell, FormType::ActorCharacter, FormType::Shout, FormID, sourceFiles, formFlags, formID, inGameFormFlags, formType, TESForm::As, TESForm::LookupByID, FORMTYPE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEquipSlot, BGSKeywordForm, BGSLoadFormBuffer, BGSSaveFormBuffer, BSFixedString, FORM, FORM_GROUP, TESBoundObject, TESFile, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ENUM_FORM_ID, FORM_ARMO, FORM_LIGH, FORM_WEAP, FORM_AMMO, TESForm::GetFormType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the values are those of FormType
// TESForm::GetKeywordForm: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::Function1d7470: GUESS(low); a neutral name for a callee; guess: the equip slot of the form
// unk1B, unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../declarations/BaseFormComponent.h"

class BGSEquipSlot;
class BGSKeywordForm;
class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BSFixedString;
class TESBoundObject;
class TESFile;
class TESObjectREFR;
struct FORM;
struct FORM_GROUP;

using FormID = std::uint32_t;

// The kinds of form the units name.
enum class FormType : std::uint8_t
{
    MagicEffect = 0x12,
    Enchantment = 0x15,
    Spell = 0x16,
    Activator = 0x18,
    Book = 0x1B,
    Container = 0x1C,
    Door = 0x1D,
    Light = 0x1F,
    Static = 0x22,
    MovableStatic = 0x24,
    Weapon = 0x29,
    NPC = 0x2B,
    KeyMaster = 0x2D,
    Projectile = 0x32,
    Hazard = 0x33,
    Cell = 0x3C,
    ActorCharacter = 0x3E,
    Shout = 0x77,
};

// The kind of a form as functions hand it on; the form itself keeps it in one byte, with the numbers of FormType.
enum ENUM_FORM_ID : std::uint32_t
{
    FORM_ARMO = 0x1A,
    FORM_LIGH = 0x1F,
    FORM_WEAP = 0x29,
    FORM_AMMO = 0x2A
};

// The base of every record of the game.
class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // 00
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;  // 02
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

    static TESForm* LookupByID(FormID a_formID);  // callee at 0x1e5860

    BGSKeywordForm* GetKeywordForm();   // callee at 0x1d8a50
    BGSEquipSlot*   Function1d7470();  // callee at 0x1d7470

    // The kind of the form.
    ENUM_FORM_ID GetFormType() const { return static_cast<ENUM_FORM_ID>(formType); }

    // This form as another form class, or null when it is not of that type.
    template <class T>
    T* As()
    {
        return formType == T::FORMTYPE ? static_cast<T*>(this) : nullptr;
    }

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    FormID        formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
