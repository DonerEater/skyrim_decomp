// Source exposure: mixed (community declarations; the image's run-time type information; sibling sources; the pinned image listing; the sources the included headers name).
// Code origin: declarations only, except the one-line TESForm::IsInitialized and SpellData::GetSpell; the base classes are those of the image's run-time type information, the slot counts those of the classes' virtual tables
// Adapted bodies: TESForm::IsInitialized from TESForm::GetInitialized at momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_5_o2.cpp:1137 (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_5_o2.cpp:1137
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_9_o2.cpp:730 resembles TESForm::IsInitialized (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_3_f4.cpp:153 (names only; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_2_f4.cpp:182 resembles SpellData::GetSpell (found by the origin check; nothing was adapted from it; CC0-1.0)
// The merged skyrim_shared/forms/TESForm.h has the same form class, but next to an extra data list without members and a magic item without its base classes; the units that need those include this header.
// TESForm, TESObject, TESBoundObject, TESBoundAnimObject, TESFullName, TESModel, BGSKeywordForm, BGSMenuDisplayObject, BGSPreloadable, BGSDestructibleObjectForm, BGSEquipType, TESDescription, TESSpellList, BGSSkinForm, BGSBipedObjectForm, BGSAttackDataForm: EXE_RTTI
// InitializeDataComponent, ClearDataComponent, CopyComponent, InitializeData, ClearData, Load, LoadPartial, LoadEdit, CreateDuplicateForm, AddChange, RemoveChange, FindInFileFast, CheckSaveGame, SaveGame, LoadGame, InitLoadGame, FinishLoadGame, Revert, InitItemImpl, GetDescriptionOwnerFile, GetSavedFormType, GetFormDetailedString, GetKnown, GetRandomAnim, GetPlayable, IsHeadingMarker, GetDangerous, QHasCurrents, GetObstacle, QIsLODLandObject, GetOnLocalMap, GetMustUpdate, SetOnLocalMap, GetIgnoredBySandbox, SetDelete, SetAltered, SaveObjectBound, LoadObjectBound, IsBoundObject, IsObject, IsMagicItem, IsWater, AsReference1, AsReference2, GetRefCount, GetTextForParsedSubTag, Copy, BelongsInGroup, CreateGroupData, GetFormEditorID, SetFormEditorID, IsParentForm, IsParentFormTree, IsFormTypeChild, Activate, SetFormID, GetObjectTypeName, QAvailableInGame, a_rhs, a_mod, a_createEditorID, a_arg2, a_changeFlags, a_buf, a_bufLen, a_set, a_tag, a_srcForm, a_form, a_allowParentGroups, a_currentOnly, a_group, a_str, a_type, a_targetRef, a_activatorRef, a_arg3, a_object, a_targetCount, a_id, a_updateFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/T/TESForm.h, as in the merged declarations/TESForm.h
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, FormType, ActorCharacter, Package, FormList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile, FORM, FORM_GROUP, BGSSaveFormBuffer, BGSLoadFormBuffer, TESObjectREFR, BGSKeyword, BGSEquipSlot, TESObjectARMO, BGSAttackDataMap, DestructibleObjectData, SpellItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// NiNPShortPoint3, x, y, z, BOUND_DATA, boundMin, boundMax, boundData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fullName, model, textures, addons, numTextures, numAddons, keywords, numKeywords, menuDispObject, BGSDestructibleObjectForm::data, equipSlot, fileOffset, descriptionText, SpellData, spells, levSpells, shouts, numSpells, numlevSpells, numShouts, actorEffects, skin, BIPED_MODEL::bipedObjectSlots, BIPED_MODEL::armorType (both in BGSBipedObjectForm here), attackDataMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the pointers to tables are kept plain, SpellData is nested in TESSpellList there
// SpellData::GetSpell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm::IsInitialized, TESForm::GetFile, TESForm::AddCompileIndex, a_idx, a_file, TESObject::Unk_3B: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormID, TESForm::kInitializedBit, TESForm::unk1B, TESForm::unk1C, unk24, unk2C, unk14, a_index, Unk_3C to Unk_52: GUESS(low)
// BaseFormComponent: from declarations/BaseFormComponent.h; BSFixedString: from bscore/BSFixedString.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "declarations/BaseFormComponent.h"

class BGSAttackDataMap;
class BGSEquipSlot;
class BGSKeyword;
class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class SpellItem;
class TESBoundObject;
class TESFile;
class TESObjectARMO;
class TESObjectREFR;
struct DestructibleObjectData;
struct FORM;
struct FORM_GROUP;

using FormID = std::uint32_t;

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E,
    Package = 0x4F,
    FormList = 0x5B
};

// The base of everything the game's data files define.
class TESForm : public BaseFormComponent
{
public:
    static constexpr std::uint32_t kInitializedBit = 3;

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

    TESFile*     GetFile(std::int32_t a_idx) const;               // callee at 0x1e5ae0
    static void  AddCompileIndex(FormID& a_id, TESFile* a_file);      // callee at 0x1e6d00

    // Whether the references of this form are resolved.
    bool IsInitialized() const { return (formFlags >> kInitializedBit) & 1; }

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

class TESObject : public TESForm
{
public:
    virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F(); virtual void Unk_40();
    virtual void Unk_41(); virtual void Unk_42(); virtual void Unk_43(); virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46();
    virtual void Unk_47();
};
static_assert(sizeof(TESObject) == 0x20, "TESObject size");

struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

// An object that can be placed in the world.
class TESBoundObject : public TESObject
{
public:
    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 0
        NiNPShortPoint3 boundMax;  // 6
    };

    virtual void Unk_48(); virtual void Unk_49(); virtual void Unk_4A(); virtual void Unk_4B(); virtual void Unk_4C(); virtual void Unk_4D();
    virtual void Unk_4E(); virtual void Unk_4F(); virtual void Unk_50(); virtual void Unk_51(); virtual void Unk_52();

    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESBoundAnimObject : public TESBoundObject
{
};
static_assert(sizeof(TESBoundAnimObject) == 0x30, "TESBoundAnimObject size");

// The parts that forms are put together from. Their own virtual functions after the four of the base are not declared: nothing here calls them.
class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESModel : public BaseFormComponent
{
public:
    BSFixedString  model;        // 08
    void*          textures;     // 10
    std::uint32_t* addons;       // 18
    std::uint16_t  numTextures;  // 20
    std::uint16_t  numAddons;    // 22
    std::uint32_t  unk24;        // 24
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class BGSKeywordForm : public BaseFormComponent
{
public:
    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
    std::uint32_t unk14;        // 14
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");

class BGSMenuDisplayObject : public BaseFormComponent
{
public:
    TESBoundObject* menuDispObject;  // 08
};
static_assert(sizeof(BGSMenuDisplayObject) == 0x10, "BGSMenuDisplayObject size");

class BGSPreloadable : public BaseFormComponent
{
};
static_assert(sizeof(BGSPreloadable) == 0x8, "BGSPreloadable size");

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    DestructibleObjectData* data;  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");

class BGSEquipType : public BaseFormComponent
{
public:
    BGSEquipSlot* equipSlot;  // 08
};
static_assert(sizeof(BGSEquipType) == 0x10, "BGSEquipType size");

class TESDescription : public BaseFormComponent
{
public:
    std::uint32_t fileOffset;       // 08
    std::uint32_t descriptionText;  // 0C
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

// The spells an actor base or a race comes with.
struct SpellData
{
    // The spell at a place of the list, or null after the end.
    SpellItem* GetSpell(std::uint32_t a_index) const { return a_index < numSpells ? spells[a_index] : nullptr; }

    SpellItem**   spells;        // 00
    void**        levSpells;     // 08
    void**        shouts;        // 10
    std::uint32_t numSpells;     // 18
    std::uint32_t numlevSpells;  // 1C
    std::uint32_t numShouts;     // 20
    std::uint32_t unk24;         // 24
};
static_assert(sizeof(SpellData) == 0x28, "SpellData size");

class TESSpellList : public BaseFormComponent
{
public:
    SpellData* actorEffects;  // 08
};
static_assert(sizeof(TESSpellList) == 0x10, "TESSpellList size");

class BGSSkinForm : public BaseFormComponent
{
public:
    TESObjectARMO* skin;  // 08
};
static_assert(sizeof(BGSSkinForm) == 0x10, "BGSSkinForm size");

class BGSBipedObjectForm : public BaseFormComponent
{
public:
    std::uint32_t bipedObjectSlots;  // 08
    std::uint32_t armorType;         // 0C
};
static_assert(sizeof(BGSBipedObjectForm) == 0x10, "BGSBipedObjectForm size");

class BGSAttackDataForm : public BaseFormComponent
{
public:
    BGSAttackDataMap* attackDataMap;  // 08, held by a counted pointer
};
static_assert(sizeof(BGSAttackDataForm) == 0x10, "BGSAttackDataForm size");
