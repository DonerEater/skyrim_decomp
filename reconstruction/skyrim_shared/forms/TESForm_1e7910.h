// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; names from the 2013 linker map; the pinned image listing).
// Code origin: written from the pinned image listing; EditorIDTable1e7910::ClearEachImpl follows the merged units named on the Adapted bodies line.
// Adapted bodies: EditorIDTable1e7910::ClearEachImpl from bsscript/BSTScatterTableBase_9bb380.h (BSTScatterTableBase::ClearEachImpl), with the entry loop of unmapped/support/ScatterTable_1e7600.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm: EXE_RTTI; the function is slot 0 of its table
// the deleting destructor: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it TESForm::dtor_deleting
// TESForm::~TESForm, TESForm::InitializeDataComponent, TESForm::ClearDataComponent, TESForm::CopyComponent, TESForm::InitializeData, TESForm::ClearData, TESForm::Load, TESForm::LoadPartial, TESForm::LoadEdit, TESForm::CreateDuplicateForm, TESForm::AddChange, TESForm::RemoveChange, TESForm::FindInFileFast, TESForm::CheckSaveGame, TESForm::SaveGame, TESForm::LoadGame, TESForm::InitLoadGame, TESForm::FinishLoadGame, TESForm::Revert, TESForm::InitItemImpl, TESForm::GetDescriptionOwnerFile, TESForm::GetSavedFormType, TESForm::GetFormDetailedString, TESForm::GetKnown, TESForm::GetRandomAnim, TESForm::GetPlayable, TESForm::IsHeadingMarker, TESForm::GetDangerous, TESForm::QHasCurrents, TESForm::GetObstacle, TESForm::QIsLODLandObject, TESForm::GetOnLocalMap, TESForm::GetMustUpdate, TESForm::SetOnLocalMap, TESForm::GetIgnoredBySandbox, TESForm::SetDelete, TESForm::SetAltered, TESForm::SaveObjectBound, TESForm::LoadObjectBound, TESForm::IsBoundObject, TESForm::IsObject, TESForm::IsMagicItem, TESForm::IsWater, TESForm::AsReference1, TESForm::AsReference2, TESForm::GetRefCount, TESForm::GetTextForParsedSubTag, TESForm::Copy, TESForm::BelongsInGroup, TESForm::CreateGroupData, TESForm::GetFormEditorID, TESForm::SetFormEditorID, TESForm::IsParentForm, TESForm::IsParentFormTree, TESForm::IsFormTypeChild, TESForm::Activate, TESForm::SetFormID, TESForm::GetObjectTypeName, TESForm::QAvailableInGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile, BGSSaveFormBuffer, BGSLoadFormBuffer, TESObjectREFR, BSFixedString, FORM, FORM_GROUP, TESBoundObject, FormType, FormID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named, FormType without its values
// a_rhs, a_mod, a_createEditorID, a_arg2, a_changeFlags, a_buf, a_bufLen, a_set, a_tag, a_srcForm, a_form, a_allowParentGroups, a_currentOnly, a_group, a_str, a_type, a_targetRef, a_activatorRef, a_arg3, a_object, a_targetCount, a_id, a_updateFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTScatterTableBase, BSTScatterTableBase::KillTable, BSTScatterTableBase::~BSTScatterTableBase: STANDIN SYMBOLS(tesv-2013-map); the names of bsscript/BSTScatterTableBase_9bb380.h
// EditorIDTable1e7910::ClearEachImpl: SYMBOLS(tesv-2013-map); the name of the member it follows
// Key1e7540, Value1e7540: GUESS(low); as in the merged bsscript/Key1e7540.h
// FormIDMap1e7910, EditorIDTable1e7910, EditorIDMap1e7910: STANDIN GUESS(low); CommonLibSSE-NG types the two globals as pointers to a map by form id and a map by editor id
// g_formCount21a3804, g_formsByID21a3808, g_formsByEditorID21a3c60, TESForm::TESForm, TESForm::Function1e5d60, TESForm::DeleteMaps, table, unk00, unk08, a_arg1, a_release, entry, left, old, context, kFormContext: GUESS(low)
// ScatterTable_1e7600, BaseFormComponent, AutoMemContext, MemoryManager: from unmapped/support/ScatterTable_1e7600.h, declarations/BaseFormComponent.h, bscore/AutoMemContext.h and bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "declarations/BaseFormComponent.h"
#include "unmapped/support/ScatterTable_1e7600.h"

class TESFile;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class TESObjectREFR;
class BSFixedString;
struct FORM;
struct FORM_GROUP;
class TESBoundObject;

enum class FormType : int;
using FormID = std::uint32_t;

struct Key1e7540;
struct Value1e7540;

// The hash table under a map. Declared again because the header of the merged one, bsscript/BSTScatterTableBase_9bb380.h,
// declares a memory manager of its own next to the shared one that is used here.
template <class Key, class Value>
class BSTScatterTableBase
{
public:
    // Empties the table.
    ~BSTScatterTableBase() { KillTable(); }

    // noexcept: as the merged unit for this callee, bsscript/Key1e7540.cpp, declares it
    void KillTable() noexcept;  // callee at 0x1e7540 for the forms by id

    std::uint8_t unk00[0x28];  // 00
};
static_assert(sizeof(BSTScatterTableBase<Key1e7540, Value1e7540>) == 0x28, "BSTScatterTableBase size");

// Every form by its id.
struct FormIDMap1e7910
{
    std::uint64_t                               unk00;  // 00
    BSTScatterTableBase<Key1e7540, Value1e7540> table;  // 08
};
static_assert(sizeof(FormIDMap1e7910) == 0x30, "FormIDMap1e7910 size");

// The table under the map from editor ids.
struct EditorIDTable1e7910 : ScatterTable_1e7600
{
    // Destroys the used entries and, when asked to, frees their storage; the counts follow.
    void ClearEachImpl(bool a_release)
    {
        if (pTable) {
            BSTScatterTableEntry_1e7600* entry = pTable;
            std::uint32_t left = uiSize;
            while (left) {
                --left;
                if (entry->pNext) {
                    entry->DestroyValue(&entry->Value);
                    entry->pNext = nullptr;
                    entry->Key.~BSFixedString_1e7600();
                }
                ++entry;
            }
            if (a_release) {
                BSTScatterTableEntry_1e7600* old = pTable;
                MemoryManager::Instance().Deallocate(old, false);
                pTable = nullptr;
                uiSize = 0;
            }
        } else {
            uiSize = 0;
        }
        uiFree = uiSize;
        uiLastFree = uiSize;
    }
};
static_assert(sizeof(EditorIDTable1e7910) == 0x28, "EditorIDTable1e7910 size");

// Every form by its editor id.
struct EditorIDMap1e7910
{
    // Empties the table and frees its storage; the destructor of the table then finds nothing left.
    ~EditorIDMap1e7910() { table.ClearEachImpl(true); }

    std::uint64_t       unk00;  // 00
    EditorIDTable1e7910 table;  // 08
};
static_assert(sizeof(EditorIDMap1e7910) == 0x30, "EditorIDMap1e7910 size");

extern std::uint32_t      g_formCount21a3804;
extern FormIDMap1e7910*   g_formsByID21a3808;
extern EditorIDMap1e7910* g_formsByEditorID21a3c60;

// Has nothing to release.
inline BaseFormComponent::~BaseFormComponent() {}

// The allocation context the form code works under.
constexpr std::uint32_t kFormContext = 0x65;

// Declared again because the merged TESForm_1e6ab0.h declares no constructor and leaves the destructor without a body.
class TESForm : public BaseFormComponent
{
public:
    // Not compared: defined so that the compiler emits the table and the deleting destructor.
    TESForm();

    // Presumably takes the form out of the lookup maps; the last form to go frees the maps.
    ~TESForm() override  // 00, the deleting version is compared: 0x1e7910
    {
        AutoMemContext context(kFormContext);
        Function1e5d60(true);
        if (--g_formCount21a3804 == 0) {
            DeleteMaps();
        }
    }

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

    void Function1e5d60(bool a_arg1);  // callee at 0x1e5d60, presumably takes the form out of the lookup maps

    // Frees both lookup maps.
    static void DeleteMaps()
    {
        AutoMemContext context(kFormContext);
        if (g_formsByID21a3808) {
            delete g_formsByID21a3808;
            g_formsByID21a3808 = nullptr;
        }
        if (g_formsByEditorID21a3c60) {
            delete g_formsByEditorID21a3c60;
            g_formsByEditorID21a3c60 = nullptr;
        }
    }

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
