// Source exposure: mixed (sibling sources; community headers; the pinned image listing; the executable's run-time type information; sibling symbol map).
// Code origin: declarations as labelled below; IsTemporary, a test of one bit of the record flags, comes from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesform.cpp:590 (IsTemporary; names only)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_o2.cpp:43159 resembles TESForm::IsTemporary (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140340000_e_o2.cpp:788 resembles TESForm::IsTemporary (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BaseFormComponent, TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); all slots and the full size, as in the merged skyrim_shared/forms/TESForm.h. That header also declares the save buffers, the extra data and the magic items, which the units here need with other members
// InitializeData, ClearData, Load, LoadPartial, LoadEdit, CreateDuplicateForm, AddChange, RemoveChange, FindInFileFast, CheckSaveGame, SaveGame, LoadGame, InitLoadGame, FinishLoadGame, Revert, InitItemImpl, GetDescriptionOwnerFile, GetSavedFormType, GetFormDetailedString, GetKnown, GetRandomAnim, GetPlayable, IsHeadingMarker, GetDangerous, QHasCurrents, GetObstacle, QIsLODLandObject, GetOnLocalMap, GetMustUpdate, SetOnLocalMap, GetIgnoredBySandbox, SetDelete, SetAltered, SaveObjectBound, LoadObjectBound, IsBoundObject, IsObject, IsMagicItem, IsWater, AsReference1, AsReference2, GetRefCount, GetTextForParsedSubTag, Copy, BelongsInGroup, CreateGroupData, GetFormEditorID, SetFormEditorID, IsParentForm, IsParentFormTree, IsFormTypeChild, Activate, SetFormID, GetObjectTypeName, QAvailableInGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs, a_mod, a_createEditorID, a_arg2, a_buf, a_bufLen, a_set, a_tag, a_srcForm, a_form, a_allowParentGroups, a_currentOnly, a_group, a_str, a_type, a_targetRef, a_activatorRef, a_arg3, a_object, a_targetCount, a_id, a_updateFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormType, FormID, Enchantment, Spell, Scroll, Furniture, Weapon, Ammo, ActorCharacter, Shout, sourceFiles, formFlags, formID, inGameFormFlags, formType, LookupByID, a_formID, a_changeFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveFromDataStructures, pAllForms, AllFormsMapLock, AllFormsEditorIDMapLock: SYMBOLS(tesv-2013-map)
// IsTemporary: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSTHashMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bscore/BSTHashMap_3d5c70.h has it in full
// a_force, kTemporaryBit, unk1B: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BSFixedString;
class BSReadWriteLock;
class FORM;
class FORM_GROUP;
class TESBoundObject;
class TESFile;
class TESObjectREFR;

template <class K, class V>
class BSTHashMap;

using FormID = std::uint32_t;

// The kinds of forms that are used here.
enum class FormType : std::uint8_t
{
    Enchantment = 21,
    Spell = 22,
    Scroll = 23,
    Furniture = 40,
    Weapon = 41,
    Ammo = 42,
    ActorCharacter = 62,
    Shout = 119
};

// The base of the forms and of their parts.
class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();  // 00
    virtual void InitializeDataComponent() = 0;  // 01
    virtual void ClearDataComponent() = 0;  // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};

// The base of everything the game data describes.
class TESForm : public BaseFormComponent
{
public:
    // The bit of the record flags that marks a form without a place in the game data.
    static constexpr std::uint32_t kTemporaryBit = 14;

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

    bool IsTemporary() const { return (formFlags >> kTemporaryBit) & 1; }

    void RemoveFromDataStructures(bool a_force);  // compared: 0x1e5d60

    static BSTHashMap<FormID, TESForm*>* pAllForms;                // data at 0x21a3808
    static BSReadWriteLock               AllFormsMapLock;          // data at 0x21a3c98; g_lock21a3c98 in the merged bscore/BSReadWriteLock_ef20.h
    static BSReadWriteLock               AllFormsEditorIDMapLock;  // data at 0x21a3ca0; g_lock21a3ca0 there

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    FormID        formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B[5];         // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
