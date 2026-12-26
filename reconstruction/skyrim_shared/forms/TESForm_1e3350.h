// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; names from the 2013 linker map; the pinned image listing).
// Code origin: written from the pinned image listing; the class, both maps and the destructor follow TESForm_1e7910 of pull request 4634 at 25741b858b (same contributor, MIT); see the Adapted bodies line for the tables.
// Adapted bodies: TESForm::~TESForm, TESForm::ReleaseFormDataStructures and EditorIDMap1e3350 from skyrim_shared/forms/TESForm_1e7910.h (pull request 4634 at 25741b858b, same contributor, MIT); EditorIDTable1e3350::ClearEachImpl there from bsscript/BSTScatterTableBase_9bb380.h, with the entry loop of unmapped/support/ScatterTable_1e7600.cpp; the ScatterStorage1e3350 and ScatterTable1e3350 constructors after the one in unmapped/support/ScatterTable_dbf0.h (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm: EXE_RTTI; the destructor stores the table of this class
// TESForm::~TESForm, TESForm::InitializeDataComponent, TESForm::ClearDataComponent, TESForm::CopyComponent, TESForm::InitializeData, TESForm::ClearData, TESForm::Load, TESForm::LoadPartial, TESForm::LoadEdit, TESForm::CreateDuplicateForm, TESForm::AddChange, TESForm::RemoveChange, TESForm::FindInFileFast, TESForm::CheckSaveGame, TESForm::SaveGame, TESForm::LoadGame, TESForm::InitLoadGame, TESForm::FinishLoadGame, TESForm::Revert, TESForm::InitItemImpl, TESForm::GetDescriptionOwnerFile, TESForm::GetSavedFormType, TESForm::GetFormDetailedString, TESForm::GetKnown, TESForm::GetRandomAnim, TESForm::GetPlayable, TESForm::IsHeadingMarker, TESForm::GetDangerous, TESForm::QHasCurrents, TESForm::GetObstacle, TESForm::QIsLODLandObject, TESForm::GetOnLocalMap, TESForm::GetMustUpdate, TESForm::SetOnLocalMap, TESForm::GetIgnoredBySandbox, TESForm::SetDelete, TESForm::SetAltered, TESForm::SaveObjectBound, TESForm::LoadObjectBound, TESForm::IsBoundObject, TESForm::IsObject, TESForm::IsMagicItem, TESForm::IsWater, TESForm::AsReference1, TESForm::AsReference2, TESForm::GetRefCount, TESForm::GetTextForParsedSubTag, TESForm::Copy, TESForm::BelongsInGroup, TESForm::CreateGroupData, TESForm::GetFormEditorID, TESForm::SetFormEditorID, TESForm::IsParentForm, TESForm::IsParentFormTree, TESForm::IsFormTypeChild, TESForm::Activate, TESForm::SetFormID, TESForm::GetObjectTypeName, TESForm::QAvailableInGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile, BGSSaveFormBuffer, BGSLoadFormBuffer, TESObjectREFR, BSFixedString, FORM, FORM_GROUP, TESBoundObject, FormType, FormID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named, FormType without its values
// a_rhs, a_mod, a_createEditorID, a_arg2, a_changeFlags, a_buf, a_bufLen, a_set, a_tag, a_srcForm, a_form, a_allowParentGroups, a_currentOnly, a_group, a_str, a_type, a_targetRef, a_activatorRef, a_arg3, a_object, a_targetCount, a_id, a_updateFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::InitializeFormDataStructures: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::ReleaseFormDataStructures: SYMBOLS(tesv-2013-map); that the name belongs to 0x1e6d60 is a guess from what the function does
// BSTScatterTableBase, BSTScatterTableBase::KillTable, BSTScatterTableBase::~BSTScatterTableBase: STANDIN SYMBOLS(tesv-2013-map); the names of bsscript/BSTScatterTableBase_9bb380.h
// EditorIDTable1e3350::ClearEachImpl: SYMBOLS(tesv-2013-map); the name of the member it follows
// Key1e7540, Value1e7540, raw: STANDIN GUESS(low); as in the merged bsscript/Key1e7540.h
// ScatterEntry1e3350, ScatterStorage1e3350, ScatterTable1e3350, FormIDMap1e3350, EditorIDTable1e3350, EditorIDMap1e3350: STANDIN GUESS(low); CommonLibSSE-NG types the two globals as pointers to a map by form id and a map by editor id
// ScatterStorage1e3350::RoundUp, uiSize, uiFree, uiLastFree, pSentinel, unk18, pTable, pNext, key, value, table, unk00, unk08: GUESS(low); the table members as in the merged unmapped/support/ScatterTable_1e7600.h
// g_formCount21a3804, g_formsByID21a3808, g_formsByEditorID21a3c60, g_endMark2078f3c, g_endMark2078f38, TESForm::Function1e5d60, kFormContext, kFormsByIDMinSize, kFormsByEditorIDMinSize: GUESS(low)
// operator new, a_size, a_minSize, a_endMark, a_arg1, a_release, slots, doublings, entry, left, old, context: GUESS(low)
// BSTScatterTableEntry_1e7600, BSFixedString_1e7600, BaseFormComponent, AutoMemContext, MemoryManager: from unmapped/support/ScatterTable_1e7600.h, declarations/BaseFormComponent.h, bscore/AutoMemContext.h and bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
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

// The program's own operator new takes its memory from the game heap.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// One slot of a hash table; an unused slot has no next pointer.
template <class Key, class Value>
struct ScatterEntry1e3350
{
    Key                 key;
    Value               value;
    ScatterEntry1e3350* pNext;
};

// The part that all hash tables here share: the counts, the end mark of the chains and the slots. The merged
// ScatterTable_dbf0 has the same members, but its constructor also marks the slots, which is a later step here.
template <class Entry>
class ScatterStorage1e3350
{
public:
    // Allots at least a_minSize slots, rounded up to a power of two.
    ScatterStorage1e3350(std::uint32_t a_minSize, std::uint8_t* a_endMark)
    {
        const std::uint32_t slots = RoundUp(a_minSize);
        uiSize = slots;
        uiFree = slots;
        uiLastFree = slots;
        pSentinel = reinterpret_cast<Entry*>(a_endMark);
        pTable = static_cast<Entry*>(MemoryManager::Instance().Allocate(slots * sizeof(Entry), 0, false));
    }

    // The smallest power of two that is not below a_minSize; 31 doublings are the limit.
    static std::uint32_t RoundUp(std::uint32_t a_minSize)
    {
        std::uint32_t slots = 1;
        std::uint32_t doublings = 31;
        while (slots < a_minSize && doublings-- != 0) {
            slots *= 2;
        }
        return slots;
    }

    std::uint32_t unk00;       // 00
    std::uint32_t uiSize;      // 04
    std::uint32_t uiFree;      // 08
    std::uint32_t uiLastFree;  // 0C
    Entry*        pSentinel;   // 10
    std::uint64_t unk18;       // 18
    Entry*        pTable;      // 20
};

// A hash table whose slots all start unused. Base owns the slots and gives them back.
template <class Base>
class ScatterTable1e3350 : public Base
{
public:
    // Marks every slot of the new storage as unused.
    ScatterTable1e3350(std::uint32_t a_minSize, std::uint8_t* a_endMark) : Base(a_minSize, a_endMark)
    {
        if (this->pTable) {
            auto* entry = this->pTable;
            for (std::uint32_t left = this->uiSize; left; --left) {
                entry->pNext = nullptr;
                ++entry;
            }
        }
    }
};

// The key and the value of the merged unit for 0x1e7540. Key1e7540 and Value1e7540 are declared again because their
// merged header, bsscript/Key1e7540.h, brings in a memory manager of its own next to the shared one that is used here.
struct Key1e7540
{
    std::uint64_t raw;  // 00
};

struct Value1e7540
{
    std::uint8_t raw;  // 00
};

// A table that empties itself. Declared again because the merged bsscript/BSTScatterTableBase_9bb380.h has no constructor
// and declares a memory manager of its own next to the shared one that is used here.
template <class Key, class Value>
class BSTScatterTableBase : public ScatterStorage1e3350<ScatterEntry1e3350<Key, Value>>
{
public:
    // Allots at least a_minSize slots.
    BSTScatterTableBase(std::uint32_t a_minSize, std::uint8_t* a_endMark) :
        ScatterStorage1e3350<ScatterEntry1e3350<Key, Value>>(a_minSize, a_endMark)
    {
    }

    // Empties the table.
    ~BSTScatterTableBase() { KillTable(); }

    // noexcept: as the merged unit for this callee, bsscript/Key1e7540.cpp, declares it
    void KillTable() noexcept;  // callee at 0x1e7540 for the forms by id
};
static_assert(sizeof(ScatterEntry1e3350<Key1e7540, Value1e7540>) == 0x18, "ScatterEntry1e3350 size");
static_assert(sizeof(BSTScatterTableBase<Key1e7540, Value1e7540>) == 0x28, "BSTScatterTableBase size");

// Every form by its id.
struct FormIDMap1e3350
{
    // Starts with at least a_minSize unused slots.
    FormIDMap1e3350(std::uint32_t a_minSize, std::uint8_t* a_endMark) : table(a_minSize, a_endMark) {}

    std::uint64_t                                                   unk00;  // 00
    ScatterTable1e3350<BSTScatterTableBase<Key1e7540, Value1e7540>> table;  // 08
};
static_assert(sizeof(FormIDMap1e3350) == 0x30, "FormIDMap1e3350 size");

// The table under the map from editor ids. The merged class for its destructor, ScatterTable_1e7600, has no constructor.
struct EditorIDTable1e3350 : ScatterStorage1e3350<BSTScatterTableEntry_1e7600>
{
    // Allots at least a_minSize slots.
    EditorIDTable1e3350(std::uint32_t a_minSize, std::uint8_t* a_endMark) :
        ScatterStorage1e3350<BSTScatterTableEntry_1e7600>(a_minSize, a_endMark)
    {
    }

    ~EditorIDTable1e3350();  // callee at 0x1e7600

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
static_assert(sizeof(EditorIDTable1e3350) == 0x28, "EditorIDTable1e3350 size");

// Every form by its editor id.
struct EditorIDMap1e3350
{
    // Starts with at least a_minSize unused slots.
    EditorIDMap1e3350(std::uint32_t a_minSize, std::uint8_t* a_endMark) : table(a_minSize, a_endMark) {}

    // Empties the table and frees its storage; the destructor of the table then finds nothing left.
    ~EditorIDMap1e3350() { table.ClearEachImpl(true); }

    std::uint64_t                           unk00;  // 00
    ScatterTable1e3350<EditorIDTable1e3350> table;  // 08
};
static_assert(sizeof(EditorIDMap1e3350) == 0x30, "EditorIDMap1e3350 size");

extern std::uint32_t      g_formCount21a3804;
extern FormIDMap1e3350*   g_formsByID21a3808;
extern EditorIDMap1e3350* g_formsByEditorID21a3c60;
extern std::uint8_t       g_endMark2078f3c[];  // ends the chains of the table by form id
extern std::uint8_t       g_endMark2078f38[];  // ends the chains of the table by editor id

// Has nothing to release.
inline BaseFormComponent::~BaseFormComponent() {}

// The allocation context the form code works under.
constexpr std::uint32_t kFormContext = 0x65;

// The least numbers of slots the two maps start with.
constexpr std::uint32_t kFormsByIDMinSize = 0x40000;
constexpr std::uint32_t kFormsByEditorIDMinSize = 4001;

// Declared again because the merged TESForm headers do not declare the functions that create and release the two maps.
class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // 00, compared: 0x1e3350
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

    static void InitializeFormDataStructures();  // compared: 0x1e6eb0
    static void ReleaseFormDataStructures();     // compared: 0x1e6d60

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
