// Source exposure: mixed (the pinned image listing; run-time type information; CrashLogger PDB names; sibling sources; sibling symbol map; community headers).
// Code origin: declarations follow the cited sibling file, the merged bscore/BSTArray_ce0a20.h and community headers; offsets come from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included bssystem/IOTask.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405f0000_7_f4_mbstarray.cpp:86
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405d9b50.cpp:541
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403cae20.cpp:125 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140088e30.cpp:96 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140317520.cpp:55 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_9_f2.cpp:32 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14079bb60.cpp:393 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ace260.cpp:158 resembles BSTArray::QItems (only the message class from line 632 on was read in this file; this place was not opened and nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018b9d0.cpp:12
// QueuedPromoteQuestTask, QueuedPromoteReferencesTask, BGSLocation, TESQuest, BGSStoryManagerTreeForm: EXE_RTTI STANDIN; partial views, class names and bases from the image
// QueuedPromoteQuestTask::Run, QueuedPromoteReferencesTask::Run, BGSLocation::LoadPersistentRefChunk: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged bssystem/IOTask.h names the slot Run too
// RefDataArray, PromotedRefsArray, pOwner, pQuest, LocationReferencesArray, BGSLocationReferenceIDArray, pLocation, ReferenceIDArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); offsets from the listing
// UnloadedRefData, iRefID, iParentSpaceID, uiCellKey: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArrayBase, BSTArrayHeapAllocator, BSScrapArrayAllocator, BSTArrayAllocatorFunctor, BSTArray: EXE_RTTI; the declarations of the merged bscore/BSTArray_ce0a20.h with the constructors and the release that header leaves out; other units that need these arrays include them from here
// Add, AddUninitialized, QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission)
// QSize, BSTArrayIterator, Begin, End, BSTArray::Clear: SYMBOLS(tesv-2013-map)
// IAllocatorFunctor, Allocate, Reallocate, Deallocate, operator[]: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kNoIndex, iSize, iAllocSize, pBuffer, pHeap, pAllocator, pItem, QItems, Iterator, Functor, a_allocator, a_allocSize, a_itemSize, a_newCount, a_frontCount, a_shift, a_backCount, a_index, a_item, a_other, Function3da3d0, a_references: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// ShutDown, StopAllScenes, FreeCurrentInstanceData, MoveItems: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// lastVisitorID, TESCondition, QUEST_DATA, questDelayTime, QUEST_DATA::flags, priority, questType, instanceData, currentInstanceID, aliases, refAliasMap, unk0A0, aliasAccessLock, TESQuest::data, eventID, executedStages, waitingStages, objConditions, storyManagerConditions, branchedDialogue, topics, scenes, textGlobals, currentStage, alreadyRun, formEditorID, startEventData, promoteTask, promotedRefs, BGSBaseAlias, BGSQuestInstanceText, BGSQuestObjective, BGSScene, BGSStoryEvent, TESTopic, begin, end: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function3d44b0, kFlagsChange, GetKeepInstance, firstObjective, nextObjective, formEditorIDLength, a_items, a_to, a_from, a_freeMemory, unkNN: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_6_f4.cpp:83 resembles TESQuest::GetKeepInstance (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402a0000_d_o2.cpp:783 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_9_o2.cpp:368 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm, TESFullName, BGSKeywordForm, BSFixedString, AutoMemContext, IOTask: declared in the included headers
// CreateRefHandleByAliasID, a_aliasID, a_count, a_start: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::Find, BSTArray::ConstructItems: GUESS(low); as in the merged bscore/BSTArray_ce0a20.h
// BSTArray::RemoveAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_9_o2.cpp:471 (BSTArray::RemoveAt, which empties an array of one element with a clear that keeps the block)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:226 (read after the match; Clear has the same switch there)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b76b0.cpp:35 resembles BSTArray::RemoveAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTArrayBase::InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402139a0.cpp:168 resembles BSTArrayIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402139a0.cpp:169 resembles BSTArrayIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405e0950.cpp:185 resembles BSTArray::QItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14013a5e0.cpp:372 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b7ac70.cpp:218 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e10000_e_o2.cpp:524 resembles BSTArray::ConstructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_6_o2.cpp:479 resembles BSTArray::Find (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_d_f4_mbstarray-nipoint3.cpp:607 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140250000_5_f4_mbstarrayheap-bstarray.cpp:188 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// kEnabled, kKeepInstance: GUESS(low); after QuestFlag in CommonLibSSE-NG
// TESCondition::head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../bscore/AutoMemContext.h"
#include "../bsscript/Actor_6c5220.h"
#include "IOTask.h"

class BGSBaseAlias;
class BGSQuestInstanceText;
class BGSQuestObjective;
class BGSScene;
class BGSStoryEvent;
class QueuedPromoteQuestTask;
class TESTopic;

// The number of elements of an array, and the work that does not depend on their type.
class BSTArrayBase
{
public:
    // The index that stands for "none".
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    // How the shared work reaches the storage of the array it is done for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t QSize() const { return iSize; }

    // Gets room for the first elements.
    std::uint32_t InitialReserve(const IAllocatorFunctor& a_allocator, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce09f0

    // Counts one more element, which is not built yet, and returns its index; kNoIndex without memory.
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // callee at 0xce0a20

    // Moves elements inside the storage.
    void MoveItems(void* a_items, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t iSize;  // 00
};

// A block of the game's heap.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void Deallocate();  // callee at 0xce0ed0

    void* QBuffer() const { return pBuffer; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return iAllocSize; }

    void*         pBuffer;     // 00
    std::uint32_t iAllocSize;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// A block of a thread's scrap heap, for short-lived arrays.
class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() : pHeap(nullptr), pBuffer(nullptr), iAllocSize(0) {}

    void Deallocate();  // callee at 0xce11f0

    void* QBuffer() const { return pBuffer; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return iAllocSize; }

    void*         pHeap;       // 00
    void*         pBuffer;     // 08
    std::uint32_t iAllocSize;  // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// Forwards the calls of the shared work to one storage.
template <class A>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(A* a_allocator) : pAllocator(a_allocator) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    A* pAllocator;  // 08
};

// A place in an array.
template <class T>
class BSTArrayIterator
{
public:
    explicit BSTArrayIterator(T* a_item) : pItem(a_item) {}

    T& operator*() const { return *pItem; }

    BSTArrayIterator& operator++()
    {
        ++pItem;
        return *this;
    }

    bool operator!=(const BSTArrayIterator& a_other) const { return pItem != a_other.pItem; }

    T* pItem;  // 00
};

// The engine's dynamic array. Clear does not destroy the elements, so it is right only for plain values and pointers; all
// arrays that the functions using this header empty are of that kind.
template <class T, class A = BSTArrayHeapAllocator>
class BSTArray : public A, public BSTArrayBase
{
public:
    using Iterator = BSTArrayIterator<T>;
    using Functor = BSTArrayAllocatorFunctor<A>;

    BSTArray() {}
    ~BSTArray() { Clear(); }

    T*       QItems() { return static_cast<T*>(this->QBuffer()); }
    const T* QItems() const { return static_cast<const T*>(this->QBuffer()); }

    T&       operator[](std::uint32_t a_index) { return QItems()[a_index]; }
    const T& operator[](std::uint32_t a_index) const { return QItems()[a_index]; }

    // The first element and the place after the last one; both are null in an empty array.
    Iterator Begin() { return Iterator(this->QSize() == 0 ? nullptr : QItems()); }
    Iterator End() { return Iterator(this->QSize() == 0 ? nullptr : QItems() + this->QSize()); }

    // The same places as plain pointers, for a loop over all elements.
    const T* begin() const { return this->QSize() == 0 ? nullptr : QItems(); }
    const T* end() const { return this->QSize() == 0 ? nullptr : QItems() + this->QSize(); }

    // Appends a copy of a_item; returns its index, or kNoIndex without memory.
    std::uint32_t Add(const T& a_item)
    {
        const std::uint32_t index = this->AddUninitialized(Functor(this), this->QAllocSize(), sizeof(T));
        if (index != BSTArrayBase::kNoIndex) {
            ConstructItems(index, 1, a_item);
        }
        return index;
    }

    // Builds copies of a_item in raw storage.
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, const T& a_item)
    {
        T* item = QItems() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (item) T(a_item);
            ++item;
        }
    }

    // The index of the first element equal to a_item, or kNoIndex.
    std::uint32_t Find(const T& a_item) const
    {
        std::uint32_t       found = BSTArrayBase::kNoIndex;
        const std::uint32_t size = this->QSize();
        for (std::uint32_t i = 0; i < size && found == BSTArrayBase::kNoIndex; ++i) {
            if (QItems()[i] == a_item) {
                found = i;
            }
        }
        return found;
    }

    // Takes one element out and closes the gap; the block stays.
    void RemoveAt(std::uint32_t a_index)
    {
        if (this->QSize() == 1) {
            Clear(false);
        } else {
            this->MoveItems(this->QBuffer(), a_index, a_index + 1, this->QSize() - a_index - 1, sizeof(T));
            --this->iSize;
        }
    }

    // Removes all elements; the storage is given back as well, unless it is to be kept.
    void Clear(bool a_freeMemory = true)
    {
        if (this->QBuffer()) {
            if (a_freeMemory) {
                this->Deallocate();
            }
            this->iSize = 0;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// A reference that is not in memory: its form, the space it is in, and the cell.
struct UnloadedRefData
{
    std::uint32_t iRefID;          // 00
    std::uint32_t iParentSpaceID;  // 04
    std::uint32_t uiCellKey;       // 08
};
static_assert(sizeof(UnloadedRefData) == 0xC, "UnloadedRefData size");

// A named place (partial view: the bases only).
class BGSLocation : public TESForm, public TESFullName, public BGSKeywordForm
{
public:
    // guess: lists where the location's lasting references are.
    bool LoadPersistentRefChunk(BSTArray<UnloadedRefData>& a_references);  // callee at 0x299ca0
};

// A form in the tree of the story manager (partial view: its own four slots are left out).
class BGSStoryManagerTreeForm : public TESForm
{
public:
    std::uint32_t lastVisitorID;  // 20
    std::uint32_t unk24;          // 24
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "BGSStoryManagerTreeForm size");

class TESCondition
{
public:
    void* head;  // 00
};

struct QUEST_DATA
{
    float         questDelayTime;  // 0
    std::uint16_t flags;           // 4
    std::int8_t   priority;        // 6
    std::uint8_t  questType;       // 7
};
static_assert(sizeof(QUEST_DATA) == 0x8, "QUEST_DATA size");

// A quest (partial view: its own virtual slots are left out).
class TESQuest : public BGSStoryManagerTreeForm, public TESFullName
{
public:
    static constexpr std::uint32_t kFlagsChange = 1 << 1;
    static constexpr std::uint16_t kEnabled = 1 << 0;
    static constexpr std::uint16_t kKeepInstance = 1 << 13;

    void ShutDown();  // compared: 0x3d3b20

    void            Function3d44b0();                                   // callee at 0x3d44b0
    ObjectRefHandle CreateRefHandleByAliasID(std::uint32_t a_aliasID);  // callee at 0x3d8590
    void            Function3da3d0();                                   // callee at 0x3da3d0

    bool GetKeepInstance() const { return (data.flags & kKeepInstance) != 0; }

    // The next two have their bodies in skyrim_shared/quest/TESQuest_3d3b20.h.
    void StopAllScenes();            // stops every scene of the quest
    void FreeCurrentInstanceData();  // deletes the texts of the present run

    BSTArray<BGSQuestInstanceText*>  instanceData;            // 038
    std::uint32_t                    currentInstanceID;       // 050
    std::uint32_t                    unk054;                  // 054
    BSTArray<BGSBaseAlias*>          aliases;                 // 058
    std::uint64_t                    refAliasMap[6];          // 070
    std::uint64_t                    unk0A0[6];               // 0A0
    std::uint64_t                    aliasAccessLock;         // 0D0
    QUEST_DATA                       data;                    // 0D8
    std::uint32_t                    eventID;                 // 0E0
    std::uint32_t                    unk0E4;                  // 0E4
    void*                            executedStages;          // 0E8
    void*                            waitingStages;           // 0F0
    BGSQuestObjective*               firstObjective;          // 0F8
    void*                            nextObjective;           // 100
    TESCondition                     objConditions;           // 108
    TESCondition                     storyManagerConditions;  // 110
    std::uint64_t                    branchedDialogue[2][6];  // 118
    BSTArray<TESTopic*>              topics[6];               // 178
    BSTArray<BGSScene*>              scenes;                  // 208
    void*                            textGlobals;             // 220
    std::uint16_t                    currentStage;            // 228
    bool                             alreadyRun;              // 22A
    std::uint8_t                     unk22B;                  // 22B
    std::uint32_t                    unk22C;                  // 22C
    const char*                      formEditorID;            // 230
    std::uint64_t                    formEditorIDLength;      // 238
    const BGSStoryEvent*             startEventData;          // 240
    QueuedPromoteQuestTask*          promoteTask;             // 248
    BSTArray<std::uint32_t>          promotedRefs;            // 250
};
static_assert(offsetof(TESQuest, data) == 0xD8, "TESQuest::data offset");
static_assert(offsetof(TESQuest, scenes) == 0x208, "TESQuest::scenes offset");
static_assert(sizeof(TESQuest) == 0x268, "TESQuest size");

// Loads a set of references and keeps them loaded (partial view).
class QueuedPromoteReferencesTask : public IOTask
{
public:
    void Run() override;  // 01; callee at 0x204160

    BSTArray<UnloadedRefData> RefDataArray;       // 18
    BSTArray<std::uint32_t>   PromotedRefsArray;  // 30
    TESForm*                  pOwner;             // 48
};
static_assert(sizeof(QueuedPromoteReferencesTask) == 0x50, "QueuedPromoteReferencesTask size");

// The references wanted at one location.
struct BGSLocationReferenceIDArray
{
    BGSLocation*            pLocation;         // 00
    BSTArray<std::uint32_t> ReferenceIDArray;  // 08
};
static_assert(sizeof(BGSLocationReferenceIDArray) == 0x20, "BGSLocationReferenceIDArray size");

// Loads the references a starting quest needs.
class QueuedPromoteQuestTask : public QueuedPromoteReferencesTask
{
public:
    void Run() override;  // 01; compared: 0x3e0a50

    TESQuest*                             pQuest;                   // 50
    BSTArray<BGSLocationReferenceIDArray> LocationReferencesArray;  // 58
};
static_assert(sizeof(QueuedPromoteQuestTask) == 0x70, "QueuedPromoteQuestTask size");
