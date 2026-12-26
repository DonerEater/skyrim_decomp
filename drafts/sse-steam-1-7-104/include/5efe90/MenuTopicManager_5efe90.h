// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the pinned image listing; this project's shared handle header and merged units of this class; FNV sibling and F3 sibling bodies named by the origin check only, not opened; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuTopicManager::AdvanceToNextLine, MenuTopicManager::SetRootTopicInfo, MenuTopicManager::SkipText, MemoryManager::EnsureInit, forceGoodbye, shutMenu, skipHeadResponse, advanceInProgress, canSkip: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuTopicManager, MenuTopicManager::Dialogue, topicText, responses, parentQuest, parentTopicInfo, currentResponse, unk50, selectedResponseNode, dialogueList, rootTopicInfo, lastSelectedDialogue, criticalSection, speaker, currentTopicInfo, unkB5, unkB6: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList, MemoryManager, MemoryManager::Allocate, MemoryManager::GetSingleton, TESObjectREFR::UpdateInDialogue, FormType, ActorCharacter, TESForm::formType, TESTopicInfo::data, TOPIC_INFO_DATA::flags, DialogueResponse::text, BSSimpleList::item, BSSimpleList::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESObjectREFR, Actor, PlayerCharacter, TESTopic, TESTopicInfo, TESQuest, DialogueResponse, BSString, BSFixedString, TOPIC_INFO_DATA, CRITICAL_SECTION: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::singleton: STANDIN GUESS(low); the global pointer other merged units bind under this name
// g_memoryManager, g_memoryManagerState, DialogueSubtypeInfo, category, g_dialogueSubtypeTable: GUESS(low); the names merged units of this class use
// SelectFirstResponse: GUESS(low); the name the merged unit 0x5ee620 gives that body
// EnterCriticalSection, LeaveCriticalSection: the Windows imports the listing calls
// AsActor, HasResponse, SelectionHasResponse, GetSelectedDialogue, FinishLine, PopFront, HoldsNothing, Empty, FreeResponses, RemoveItem, TestBit, ResponseList, DialogueList, responsesShared, dialogueSubtype, kEndsLineBit, kGoodbye: GUESS(low)
// CRITICAL_SECTION::debugInfo, CRITICAL_SECTION::lockCount, CRITICAL_SECTION::recursionCount, CRITICAL_SECTION::owningThread, CRITICAL_SECTION::lockSemaphore, CRITICAL_SECTION::spinCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// buffer, length, capacity, g_selectionPending3211afa, g_holdAdvance3211af9: GUESS(low)
// Function5f04b0, Function98e4e0, Function98e5a0, TESObjectREFR::Function300c30, TESObjectREFR::Function300c60, TESTopic::Function3ef230: GUESS(low)
// SlotNN placeholder virtual slots, unkNN fields: GUESS(low) STANDIN
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_c_f4.cpp:520 resembles AsActor (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports TestBit as similar to its Sibling source line (CC0-1.0); that file was not opened while drafting; nothing was adapted from it. SelectFirstResponse repeats the body of this project's merged unit skyrim/interface/MenuTopicManager_5ee620.cpp, and TestBit follows the project's matching cookbook rule 16.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/skyrim_shared/refs/BSPointerHandleLookup.h"

struct CRITICAL_SECTION
{
    void*          debugInfo;
    std::int32_t   lockCount;
    std::int32_t   recursionCount;
    void*          owningThread;
    void*          lockSemaphore;
    std::uintptr_t spinCount;
};
static_assert(0x28 == sizeof(CRITICAL_SECTION), "critical section footprint");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* a_section);

class MemoryManager
{
public:
    static MemoryManager* GetSingleton()
    {
        if (g_memoryManagerState != 2U) {
            g_memoryManager.EnsureInit(&g_memoryManagerState);
        }
        return &g_memoryManager;
    }

    void  EnsureInit(std::uint32_t* a_state);  // external
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_alignmentRequired);  // external

    static MemoryManager g_memoryManager;       // external
    static std::uint32_t g_memoryManagerState;  // external
};

// A singly linked list whose head node lives inside the owner.
template <class T>
class BSSimpleList
{
public:
    // Frees every node after the head and empties the head.
    ~BSSimpleList()
    {
        while (next) {
            BSSimpleList* const after = next->next;
            next->next = nullptr;
            delete next;
            next = after;
        }
        item = T();
    }

    // Drops the head item: the second node's item moves into the head and that node is freed.
    void PopFront()
    {
        BSSimpleList* const second = next;
        if (second) {
            next = second->next;
            item = second->item;
            second->next = nullptr;
            delete second;
        } else {
            item = T();
        }
    }

    // True when the head holds no item and nothing follows it.
    bool HoldsNothing() const { return !next && !item; }

    // True when the list holds no item; defined outside this unit.
    bool Empty() const;

    // Unlinks the first node that holds the item and frees it; the head node itself stays and takes the second node's item.
    void RemoveItem(T a_item)
    {
        if (HoldsNothing()) {
            return;
        }
        BSSimpleList* const second = next;
        BSSimpleList* node = this;
        BSSimpleList* prev = this;
        while (node) {
            if (node->item == a_item) {
                if (node == this) {
                    if (second) {
                        next = second->next;
                        item = second->item;
                        second->next = nullptr;
                        delete second;
                    } else {
                        item = T();
                    }
                } else {
                    prev->next = node->next;
                    node->next = nullptr;
                    delete node;
                }
                return;
            }
            prev = node;
            node = node->next;
        }
    }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E,
};

class DialogueResponse;
class TESQuest;
class TESTopicInfo;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    // 08
    std::uint8_t unk08[0x12];
    // 1A
    FormType formType;
    // 1B
    std::uint8_t unk1B[0x5];
};
static_assert(offsetof(TESForm, formType) == 0x1A, "type byte of a form");
static_assert(sizeof(TESForm) == 0x20, "size of the form base");

class TESTopic;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B();
    virtual bool UpdateInDialogue(DialogueResponse* a_response, bool a_unused);  // 4C

    // Store the topic and the topic info the reference is about to say (defined outside this unit).
    void Function300c60(TESTopic* a_topic);
    void Function300c30(TESTopicInfo* a_topicInfo);

    // 30
    std::uint8_t unk30[0x68];
};
static_assert(sizeof(TESObjectREFR) == 0x98, "size of a reference");

class Actor : public TESObjectREFR
{
};

class PlayerCharacter : public Actor
{
public:
    static PlayerCharacter* singleton;
};

// Returns the reference as an actor when its form type is the character type.
inline Actor* AsActor(TESObjectREFR* a_ref)
{
    return a_ref->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_ref) : nullptr;
}

// TestBit: a flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

struct DialogueSubtypeInfo
{
    std::uint32_t category;     // 00
    std::uint8_t  unk04[0x24];  // 04
};
static_assert(sizeof(DialogueSubtypeInfo) == 0x28, "one subtype record");

extern DialogueSubtypeInfo g_dialogueSubtypeTable[];

class TESTopic : public TESForm
{
public:
    // Picks the topic info the speaker says to the target (defined outside this unit).
    TESTopicInfo* Function3ef230(TESObjectREFR* a_speaker, TESObjectREFR* a_target, void* a_extra1, void* a_extra2, void* a_extra3);

    // 20
    std::uint8_t unk20[0x12];
    // 32
    std::uint16_t dialogueSubtype;
};
static_assert(offsetof(TESTopic, dialogueSubtype) == 0x32, "subtype of a topic");

struct TOPIC_INFO_DATA
{
    enum : std::uint16_t
    {
        kGoodbye = 1 << 0,
    };
    static constexpr std::uint32_t kEndsLineBit = 6;

    std::uint16_t flags;   // 00
    std::uint16_t unk02;   // 02
};

class TESTopicInfo : public TESForm
{
public:
    // 20
    std::uint8_t unk20[0x1C];
    // 3C
    TOPIC_INFO_DATA data;
};
static_assert(offsetof(TESTopicInfo, data) == 0x3C, "flags of a topic info");

// A heap string; its storage is freed outside this unit.
struct BSString
{
    ~BSString();  // external

    char*         buffer;    // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSString) == 0x10, "heap string footprint");

// A pooled string handle; released outside this unit.
class BSFixedString
{
public:
    ~BSFixedString();  // external

    const char* data;  // 00
};

// One response of a dialogue.
class DialogueResponse
{
public:
    // 00
    BSString text;
    // 10
    std::uint8_t unk10[0x8];
    // 18
    BSFixedString unk18;
    // 20
    std::uint8_t unk20[0x20];
};
static_assert(offsetof(DialogueResponse, unk18) == 0x18, "pooled string of a response");
static_assert(sizeof(DialogueResponse) == 0x40, "response footprint");


// Set when a new selection waits to become the last selected dialogue (defined outside this unit).
extern bool g_selectionPending3211afa;
// Holds the menu back from finishing a line (defined outside this unit).
extern bool g_holdAdvance3211af9;

// external
void Function98e4e0(bool a_hasRootTopic);
// external
void Function98e5a0();

// Holds the reference a handle names; the image looks it up through 0x17ebe0.
using SpeakerPointer = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class MenuTopicManager
{
public:
    // One line of dialogue the menu offers: its responses and where it came from.
    struct Dialogue
    {
        using ResponseList = BSSimpleList<DialogueResponse*>;

        static void* operator new(std::size_t a_size)
        {
            return MemoryManager::GetSingleton()->Allocate(a_size, 0U, false);
        }

        Dialogue(TESQuest* a_quest, TESTopic* a_topic, TESTopicInfo* a_topicInfo, TESObjectREFR* a_speaker, bool a_flag);  // external
        // Frees every response in the list, if there is one, and leaves it empty.
        static void FreeResponses(ResponseList* a_list)
        {
            while (a_list && !a_list->Empty()) {
                delete a_list->item;
                a_list->PopFront();
            }
        }

        // Frees the responses unless they are shared.
        ~Dialogue()
        {
            if (!responsesShared) {
                FreeResponses(&responses);
            }
        }

        // True while the response cursor still points at a response.
        bool HasResponse() const { return currentResponse && currentResponse->item; }

        // 00
        BSString topicText;
        // 10
        std::uint8_t unk10[0x8];
        // 18
        ResponseList responses;
        // 28
        TESQuest* parentQuest;
        // 30
        TESTopicInfo* parentTopicInfo;
        // 38
        TESTopic* unk38;
        // 40
        ResponseList* currentResponse;
        // 48
        bool responsesShared;
        // 49
        std::uint8_t unk49[0x7];
        // 50
        TESTopic* unk50;
    };

    using DialogueList = BSSimpleList<Dialogue*>;

    void AdvanceToNextLine();  // compared: 0x5efe90

    void SetRootTopicInfo(TESTopicInfo* a_topicInfo, bool a_flag);  // external
    void SkipText();      // external
    void Function5f04b0();  // external

    // True while the selected node's dialogue still has a response to say.
    bool SelectionHasResponse() const
    {
        return selectedResponseNode && selectedResponseNode->item && selectedResponseNode->item->HasResponse();
    }

    // The dialogue of the selected node, or none.
    Dialogue* GetSelectedDialogue() const { return selectedResponseNode ? selectedResponseNode->item : nullptr; }

    // Same body as the merged unit 0x5ee620, which the image inlines here: moves the selection to the
    // first dialogue, past the head when asked and, with the flag, past dialogues of category-1 subtypes.
    bool SelectFirstResponse(bool a_skipSubtype)
    {
        DialogueList* list = dialogueList;
        selectedResponseNode = list;
        if (skipHeadResponse && list != nullptr) {
            selectedResponseNode = list->next;
        }

        DialogueList* node = selectedResponseNode;
        while (a_skipSubtype) {
            if (!node) {
                return false;
            }
            Dialogue* dialogue = node->item;
            if (!dialogue) {
                break;
            }
            TESTopic* topic = dialogue->unk50;
            if (!topic || g_dialogueSubtypeTable[topic->dialogueSubtype].category != 1) {
                break;
            }
            node = node->next;
            selectedResponseNode = node;
        }

        return node != nullptr && node->item != nullptr;
    }

    // Ends the line: the menu is told whether a root topic is left.
    void FinishLine()
    {
        Function5f04b0();
        Function98e4e0(rootTopicInfo != nullptr);
        Function98e5a0();
    }

    // 00
    std::uint8_t unk00[0x18];
    // 18
    DialogueList* selectedResponseNode;
    // 20
    DialogueList* dialogueList;
    // 28
    void* unk28;
    // 30
    TESTopicInfo* rootTopicInfo;
    // 38
    Dialogue* lastSelectedDialogue;
    // 40
    CRITICAL_SECTION criticalSection;
    // 68
    BSPointerHandle<TESObjectREFR> speaker;
    // 6C
    std::uint8_t unk6C[0x4];
    // 70
    TESTopicInfo* currentTopicInfo;
    // 78
    std::uint8_t unk78[0x3A];
    // B2
    bool forceGoodbye;
    // B3
    bool shutMenu;
    // B4
    bool unkB4;
    // B5
    bool unkB5;
    // B6
    bool unkB6;
    // B7
    bool skipHeadResponse;
    // B8
    bool advanceInProgress;
    // B9
    bool unkB9;
    // BA
    bool canSkip;
    // BB
    std::uint8_t unkBB[0x1D];
};
static_assert(offsetof(MenuTopicManager, selectedResponseNode) == 0x18, "selected node");
static_assert(offsetof(MenuTopicManager, lastSelectedDialogue) == 0x38, "last selected dialogue");
static_assert(offsetof(MenuTopicManager, criticalSection) == 0x40, "lock of the manager");
static_assert(offsetof(MenuTopicManager, speaker) == 0x68, "speaker handle");
static_assert(offsetof(MenuTopicManager, forceGoodbye) == 0xB2, "goodbye flag");
static_assert(offsetof(MenuTopicManager, canSkip) == 0xBA, "skip flag");
static_assert(sizeof(MenuTopicManager) == 0xD8, "manager footprint");
static_assert(offsetof(MenuTopicManager::Dialogue, responses) == 0x18, "response list of a dialogue");
static_assert(offsetof(MenuTopicManager::Dialogue, currentResponse) == 0x40, "response cursor of a dialogue");
static_assert(offsetof(MenuTopicManager::Dialogue, unk50) == 0x50, "topic of a dialogue");
static_assert(sizeof(MenuTopicManager::Dialogue) == 0x58, "dialogue footprint");
