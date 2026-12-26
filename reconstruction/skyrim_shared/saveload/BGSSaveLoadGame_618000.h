// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_b_f4.cpp:60
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_e_o2.cpp:260 resembles SetChangedFormID (found through the index of names; not opened)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018b9d0.cpp:274 resembles BGSSaveLoadGame::IsLoading (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// SaveLoadMap, SaveLoadMap::table, FormIDMap, BGSSaveLoadFormIDMap::Load, ConstructedForm, ConstructedForm::form, ConstructedFormArray, ConstructedFormArray::begin, ConstructedFormArray::end, ConstructedFormArray::data, ConstructedFormArray::capacity, ConstructedFormArray::size, BGSConstructFormsInAllFilesMap::forms, SavedFileArray, SavedFileArray::Get, LoadFormDataArray, LoadFormDataArray::Deallocate: GUESS(low)
// QueuedActorMapTraits, QueuedActorMap, ChangedFormIDMap, BGSSaveLoadGame::RemoveEmptyChanges, BGSSaveLoadGame::SetChangedFormID, BGSSaveLoadGame::LoadCellReferences, BGSSaveLoadGame::DeleteForm, BGSSaveLoadGame::GetCurrentFormID, BGSSaveLoadGame::IsLoading, BGSSaveLoadGame::kLoadingBit, BGSSaveLoadGame::kAllowChanges, BGSSaveLoadGame::kNoMinorVersion, BGSSaveLoadGame::constructedForms, BGSSaveLoadGame::formData: GUESS(low)
// SaveLoadMap::unk00, BGSSaveLoadFormIDMap::unk64, ConstructedForm::unk08, ConstructedFormArray::unk14, BGSConstructFormsInAllFilesMap::unk78, BGSSaveLoadGame::unk345: GUESS(low); placeholders, purpose unknown
// BGSSaveLoadFormIDMap, BGSConstructFormsInAllFilesMap, BGSSaveLoadQueuedSubBufferMap, TESFileCollection, BGSSaveLoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// BGSSaveLoadFormIDMap::AddFormID, BGSSaveLoadFormIDMap::Clear, BGSConstructFormsInAllFilesMap::ConstructForms, BGSSaveLoadGame::SavePluginList, BGSSaveLoadGame::HandleUnrevertibleChanges, BGSSaveLoadGame::PerformQueuedInitPackageLocations, BGSSaveLoadGame::LoadForm, BGSSaveLoadGame::QueueInitPackageLocations: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSSaveLoadFormIDMap::formIDToIndex, BGSSaveLoadFormIDMap::indexToFormID, BGSSaveLoadFormIDMap::nextIndex, BGSSaveLoadGame::savedFiles, BGSSaveLoadGame::queuedInitPackageLocations, BGSSaveLoadGame::references, BGSSaveLoadGame::changedFormIDs, BGSSaveLoadGame::history, BGSSaveLoadGame::oldChangesMap, BGSSaveLoadGame::globalFlags, LogLoadGameError: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameSubBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// BGSConstructFormsInFileMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named in declarations
// BGSLoadGameSubBuffer::buffer, BGSConstructFormsInAllFilesMap::files: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedSubBufferTraits, QueuedSubBufferTraits::KeyType, QueuedSubBufferTraits::ValueType, QueuedSubBufferTraits::EntryType, QueuedSubBufferTraits::HashPolicy, QueuedSubBufferTraits::StorageType, ConstructFormsTraits, ConstructFormsTraits::KeyType, ConstructFormsTraits::ValueType, ConstructFormsTraits::EntryType, ConstructFormsTraits::HashPolicy, ConstructFormsTraits::StorageType: GUESS(low)
// TESFileCollection::files, TESFileCollection::smallFiles, BGSSaveLoadGame::worldspaceFormIDMap, BGSSaveLoadQueuedSubBufferMap::queuedSubBuffers, BGSSaveLoadGame::queuedSubBuffers, BGSSaveLoadGame::formIDMap, BGSSaveLoadGame::saveLoadChanges, BGSSaveLoadGame::currentMinorVersion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_format19086d0: GUESS(low); data named after its use, with its address
// a_unk, a_format: GUESS(low)
// Adapted bodies: the layout of BGSSaveLoadGame, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_b_f4.cpp:60 (CC0-1.0); none in the function
#pragma once
#include "BGSSaveLoadChangesMap_613570.h"
#include "BGSSaveLoadHistory.h"
#include "BGSSaveLoadReferencesMap_631740.h"

template <class Traits>
class SaveLoadMap
{
public:
    std::uint64_t unk00;          // 00
    SaveLoadTable<Traits> table;  // 08
};

// From one form number to another, or to an index.
typedef SaveLoadMap<FormIDTableTraits<std::uint32_t>> FormIDMap;
static_assert(sizeof(FormIDMap) == 0x30, "FormIDMap size");

class Win32FileType;

// Gives the forms of a save short numbers, which are smaller to store.
class BGSSaveLoadFormIDMap
{
public:
    BGSSaveLoadFormIDMap();   // callee at 0x614ae0
    ~BGSSaveLoadFormIDMap();  // callee at 0x614b40

    std::uint32_t AddFormID(std::uint32_t auiFormID);  // callee at 0x614cf0; returns the short number
    void Load(Win32FileType* apFile);                  // compared: 0x614f40
    void Clear();

    FormIDMap formIDToIndex;  // 00
    FormIDMap indexToFormID;  // 30
    std::uint32_t nextIndex;  // 60
    std::uint32_t unk64;      // 64
};
static_assert(sizeof(BGSSaveLoadFormIDMap) == 0x68, "BGSSaveLoadFormIDMap size");

class TESFile;
class TESForm;
class Actor;
class TESObjectCELL;
class BGSLoadFormBuffer;

// A form that was built from a file.
struct ConstructedForm
{
    TESForm*      form;   // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(ConstructedForm) == 0x10, "ConstructedForm size");

class ConstructedFormArray
{
public:
    ConstructedForm* begin() { return size == 0 ? nullptr : data; }
    ConstructedForm* end() { return size == 0 ? nullptr : data + size; }

    ConstructedForm* data;      // 00
    std::uint64_t    capacity;  // 08
    std::uint32_t    size;      // 10
    std::uint32_t    unk14;     // 14
};
static_assert(sizeof(ConstructedFormArray) == 0x18, "ConstructedFormArray size");

// The forms of one plugin file that have to be built.
class BGSConstructFormsInFileMap;

struct ConstructFormsTraits
{
    typedef TESFile* KeyType;
    typedef BGSConstructFormsInFileMap* ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

// Forms that have to be built from the plugin files, by file.
class BGSConstructFormsInAllFilesMap
{
public:
    BGSConstructFormsInAllFilesMap();   // callee at 0x612e40
    ~BGSConstructFormsInAllFilesMap();  // callee at 0x612e60

    void ConstructForms(bool a_unk);  // callee at 0x612e70

    SaveLoadMap<ConstructFormsTraits> files;  // 00
    ConstructedFormArray forms[3];            // 30
    std::uint32_t unk78;                      // 78
};
static_assert(sizeof(BGSConstructFormsInAllFilesMap) == 0x80, "BGSConstructFormsInAllFilesMap size");

// A part of a saved form.
class BGSLoadGameSubBuffer
{
public:
    BGSSaveLoadBuffer buffer;  // 00
};

struct QueuedSubBufferTraits
{
    typedef TESForm* KeyType;
    typedef BGSLoadGameSubBuffer ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

// Parts of saved forms that wait until their form is loaded.
class BGSSaveLoadQueuedSubBufferMap
{
public:
    BGSSaveLoadQueuedSubBufferMap();   // callee at 0x6388c0
    ~BGSSaveLoadQueuedSubBufferMap();  // callee at 0x638900

    SaveLoadMap<QueuedSubBufferTraits> queuedSubBuffers[3];  // 00
};
static_assert(sizeof(BGSSaveLoadQueuedSubBufferMap) == 0x90, "BGSSaveLoadQueuedSubBufferMap size");

class SavedFileArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    SavedFileArray() {}
    ~SavedFileArray();  // callee at 0x1c6450

    // The file at the index, or null behind the last one.
    TESFile* Get(std::uint32_t auiIndex) const
    {
        TESFile* pFile = nullptr;
        if (auiIndex < QSize()) {
            pFile = static_cast<TESFile**>(QBuffer())[auiIndex];
        }
        return pFile;
    }
};
static_assert(sizeof(SavedFileArray) == 0x18, "SavedFileArray size");

// The plugin files a game was saved with: full ones and light ones.
struct TESFileCollection
{
    TESFileCollection() {}
    ~TESFileCollection();  // callee at 0x1c6a00

    SavedFileArray files;       // 00
    SavedFileArray smallFiles;  // 18
};
static_assert(sizeof(TESFileCollection) == 0x30, "TESFileCollection size");

class LoadFormDataArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    LoadFormDataArray() {}
    ~LoadFormDataArray();  // callee at 0x61ada0

    void Deallocate();  // callee at 0xce0ed0
};
static_assert(sizeof(LoadFormDataArray) == 0x18, "LoadFormDataArray size");

// Apart from FormIDTableTraits, because the image has other code for this table.
struct QueuedActorMapTraits : FormIDTableTraits<std::uint32_t>
{
};

// From the number of an actor to its handle.
class QueuedActorMap : public SaveLoadMap<QueuedActorMapTraits>
{
public:
    QueuedActorMap();
    ~QueuedActorMap();  // callee at 0x61aee0
};

// From the number of a form in the save to its number now.
class ChangedFormIDMap : public FormIDMap
{
public:
    ChangedFormIDMap();
    ~ChangedFormIDMap();  // callee at 0x533b50
};

class BGSSaveLoadGame
{
public:
    BGSSaveLoadGame();   // compared: 0x615280
    ~BGSSaveLoadGame();  // compared: 0x615400

    void SavePluginList(Win32FileType* apFile);  // compared: 0x619670
    void RemoveEmptyChanges(const TESForm* apForm);  // compared: 0x616ee0
    void SetChangedFormID(std::uint32_t auiFormID, std::uint32_t auiNewFormID);  // compared: 0x618000

    // compared: 0x61a250
    bool HandleUnrevertibleChanges(TESForm*& arpForm, BGSChangeFlags aChanges, bool abRevertOnly);
    void PerformQueuedInitPackageLocations();  // compared: 0x61a590
    void LoadCellReferences(TESObjectCELL* apCell, BGSLoadFormBuffer* apBuffer);  // compared: 0x6167c0
    bool LoadForm(TESForm* apForm, BGSLoadFormBuffer* apBuffer);  // callee at 0x616160
    void DeleteForm(TESForm* apForm);  // callee at 0x617f50
    void QueueInitPackageLocations(Actor* apActor);

    // The number that a form of the save has in the plugins of now; zero without its plugin.
    std::uint32_t GetCurrentFormID(std::uint32_t auiSavedFormID);  // callee at 0x6181c0

    // A game is being loaded.
    bool IsLoading() const { return ((globalFlags >> kLoadingBit) & 1) != 0; }

    // The bit of globalFlags that is set while a game is loaded.
    static constexpr std::uint32_t kLoadingBit = 1;
    static constexpr std::uint32_t kAllowChanges = 1 << 0;
    static constexpr std::uint8_t kNoMinorVersion = 0xFF;

    TESFileCollection savedFiles;                     // 000
    BGSSaveLoadFormIDMap worldspaceFormIDMap;         // 030
    QueuedActorMap queuedInitPackageLocations;        // 098
    BGSSaveLoadReferencesMap references;              // 0C8
    ChangedFormIDMap changedFormIDs;                  // 158
    BGSConstructFormsInAllFilesMap constructedForms;  // 188
    BGSSaveLoadQueuedSubBufferMap queuedSubBuffers;   // 208
    BGSSaveLoadFormIDMap formIDMap;                   // 298
    BGSSaveLoadHistory history;                       // 300
    LoadFormDataArray formData;                       // 318
    BGSSaveLoadChangesMap* saveLoadChanges;  // 330
    BGSSaveLoadChangesMap* oldChangesMap;    // 338
    std::uint32_t globalFlags;               // 340
    std::uint8_t currentMinorVersion;        // 344
    std::uint8_t unk345;
};
static_assert(sizeof(BGSSaveLoadGame) == 0x348, "BGSSaveLoadGame size");

extern const char g_format19086d0[];
void LogLoadGameError(const char* a_format, ...);  // callee at 0x614100
