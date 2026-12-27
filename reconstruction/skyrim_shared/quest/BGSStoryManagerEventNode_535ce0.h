// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the executable's run-time type information; the pinned image listing; the public Fallout 3 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names and declarations as labelled below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// BGSStoryManagerEventNode, ::InitializeData, ::GetFormEditorID, ::event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSRegisteredStoryEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG's struct is 0x28 bytes, only the name accessor is declared
// BGSRegisteredStoryEvent::GetName: GUESS(low); a function of its own at 0x532f30, which gives the name of the event
// TestBit: GUESS(low); tells whether a flag word has the bit with that number
// BGSStoryManagerBranchNode, ::QChildCount, ::GetChild, ::children: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSStoryManagerNodeBase, ::Flags, ::parent, ::previousSibling, ::maxQuests, ::flags, ::conditions, ::QConditions, ::InitializeData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSStoryManagerNodeBase::Flags::nodeFlags, ::questFags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); plain 16-bit integers here
// BGSStoryManagerTreeForm, ::QChildCount, ::GetChild, ::QConditions, ::AcceptVisitor, ::lastVisitorID, ::pad24: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSStoryManagerTreeForm: EXE_RTTI; class name and base from the image RTTI
// BGSStoryManagerTreeVisitor, BGSStoryManagerTreeVisitor::VisitControl: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the type is needed for the slot signature
// BGSStoryManagerTreeForm::AcceptVisitor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; slot 3E, only the slot matters here
// TESCondition, TESCondition::head: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one pointer, sized from the 0x48 class size
// BSTArray, BSTArray::data, ::capacity, ::size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); layout (data, capacity, size) read from the listing, NG wraps it in an allocator
#pragma once

#include <cstdint>

#include "TESForm_535ce0.h"

class BGSStoryManagerTreeVisitor {
public:
    enum class VisitControl : std::int32_t {
    };
};

class TESCondition {
public:
    void* head;  // 00
};

class BGSStoryManagerTreeForm : public TESForm {
public:
    ~BGSStoryManagerTreeForm() override;  // 00

    virtual std::uint32_t                            QChildCount() const;                                       // 3B
    virtual BGSStoryManagerTreeForm*                 GetChild(std::uint32_t a_idx) const;                       // 3C
    virtual TESCondition*                            QConditions() = 0;                                         // 3D
    virtual BGSStoryManagerTreeVisitor::VisitControl AcceptVisitor(BGSStoryManagerTreeVisitor& a_visitor) = 0;  // 3E

    // members
    std::uint32_t lastVisitorID;  // 20
    std::uint32_t pad24;          // 24
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "layout");

class BGSStoryManagerBranchNode;

class BGSStoryManagerNodeBase : public BGSStoryManagerTreeForm {
public:
    struct Flags {
        std::uint16_t nodeFlags;  // 0
        std::uint16_t questFags;  // 2
    };
    static_assert(sizeof(Flags) == 0x4, "layout");

    void          InitializeData() override;  // 04
    void          InitItemImpl() override;    // 13
    TESCondition* QConditions() override;     // 3D

    // members
    BGSStoryManagerBranchNode* parent;           // 28
    BGSStoryManagerNodeBase*   previousSibling;  // 30
    std::uint32_t              maxQuests;        // 38
    Flags                      flags;            // 3C
    TESCondition               conditions;       // 40
};
static_assert(sizeof(BGSStoryManagerNodeBase) == 0x48, "layout");

template <class T>
class BSTArray {
public:
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t pad14;     // 14
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "layout");

class BGSStoryManagerBranchNode : public BGSStoryManagerNodeBase {
public:
    ~BGSStoryManagerBranchNode() override;
    void InitItemImpl() override;
    std::uint32_t            QChildCount() const override;              // 3B
    BGSStoryManagerTreeForm* GetChild(std::uint32_t a_idx) const override;  // 3C

    // members
    BSTArray<BGSStoryManagerNodeBase*> children;  // 48
};
static_assert(sizeof(BGSStoryManagerBranchNode) == 0x60, "layout");

class BGSRegisteredStoryEvent {
public:
    const char* GetName() const;
};

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class BGSStoryManagerEventNode : public BGSStoryManagerBranchNode {
public:
    BGSStoryManagerEventNode();
    ~BGSStoryManagerEventNode() override;
    void DestroyContents();
    void InitItemImpl() override;
    bool Load(TESFile* a_mod) override;
    bool LoadNodeBase(TESFile* a_mod);
    void SetFormFlag(bool);
    void        InitializeData() override;         // 04
    const char* GetFormEditorID() const override;  // 32

    // members
    union
    {
        const BGSRegisteredStoryEvent* event;    // 60
        std::uint32_t                  eventID;  // 60, what the file has until the node is set up
    };
};
static_assert(sizeof(BGSStoryManagerEventNode) == 0x68, "layout");

// eventID, BGSStoryEventManager, FindStoryEventIndex, GetStoryEventAt, RegisterStoryEventNode, g_storyEventNodeRegistry: GUESS(low)
class BGSStoryEventManager { public: static BGSStoryEventManager* GetSingleton(); std::int32_t FindStoryEventIndex(std::uint32_t); const BGSRegisteredStoryEvent* GetStoryEventAt(std::int32_t); };
std::int32_t FindStoryEventIndex(BGSStoryEventManager*, std::uint32_t);
const BGSRegisteredStoryEvent* GetStoryEventAt(BGSStoryEventManager*, std::int32_t);
extern void* g_storyEventNodeRegistry;
void RegisterStoryEventNode(void*, const BGSRegisteredStoryEvent*, BGSStoryManagerEventNode*);
// ReadFileData, GetSubRecordType, SeekNextSubrecordOf: GUESS(low)
void ReadFileData(TESFile*, void*, std::uint32_t);
std::uint32_t GetSubRecordType(TESFile*);
void SeekNextSubrecordOf(TESFile*);

// DestroyContents: GUESS(low); cleanup called before the base destructor
