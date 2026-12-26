// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names and layouts; a sibling symbol-file name and a sibling source through the included shared headers bscore/AutoMemContext.h and bscore/MemoryManager.h, labelled there; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSMessage, BGSMessage::Load, BGSMessage::MESSAGEBOX_BUTTON, MESSAGEBOX_BUTTON::text, MESSAGEBOX_BUTTON::conditions, BGSMessage::icon, BGSMessage::ownerQuest, BGSMessage::menuButtons, BGSMenuIcon, TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::LoadObjectBound, TESForm::SetFormEditorID, TESFullName, TESFullName::fullName, TESDescription, BaseFormComponent, TESCondition, TESCondition::head, TESConditionItem, BSSimpleList, BSSimpleList::Node, Node::item, Node::next, BSSimpleList::_listHead, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile, TESFile::ReadData, TESFile::SeekNextSubrecord, TESFile::isBigEndian, TESFile::unk2EA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::GetCurrentSubRecordType, AutoScrapBuffer, TESFullName::LoadFullNameChunk, BGSMessage::flags, BGSMessage::displayTime: CRASHLOGGER_PDB(59818@2026.10.24)
// SetInitialized, TESForm::Function1e6900, TESForm::Function1e6640, TESDescription::LoadDescription, TESCondition::LoadConditions, BSFixedString::LoadFromFile, BSSimpleList::push_back, TESFile::chunkSize, TESFile::ReadSwapped, SwapInPlace, TESForm::unk08, TESDescription::unk08, TESFile::unk000, TESFile::unk2A4: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_e_o2.cpp:506 resembles Node::operatornew (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/bscore/AutoMemContext.h"
#include "../../../../reconstruction/bscore/MemoryManager.h"

// Reverses the byte order of a stored 32-bit word.
inline void SwapInPlace(std::uint32_t& value)
{
    value = _byteswap_ulong(value);  // hardware byte swap of the word
}

class TESFile
{
public:
    std::uint32_t GetCurrentSubRecordType();          // callee at 0x1cdc10
    bool SeekNextSubrecord();                         // callee at 0x1cdc60
    bool ReadData(void* buffer, std::uint32_t size);  // callee at 0x1cdd10

    // Reads one 32-bit subrecord value, in host byte order.
    void ReadSwapped(std::uint32_t& value)
    {
        ReadData(&value, sizeof(value));
        if (isBigEndian) {
            SwapInPlace(value);
        }
    }

    // 000
    std::uint8_t unk000[0x2A0];
    // 2A0
    std::uint32_t chunkSize;
    // 2A4
    std::uint8_t unk2A4[0x45];
    // 2E9
    bool isBigEndian;
    // 2EA
    std::uint8_t unk2EA[0x6];
};
static_assert(offsetof(TESFile, chunkSize) == 0x2A0, "current chunk size field");
static_assert(offsetof(TESFile, isBigEndian) == 0x2E9, "byte order flag field");

class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t size, std::uint32_t alignment);  // callee at 0xcddf40
    ~AutoScrapBuffer();                                          // callee at 0xcddfd0

    void* QPtr() const noexcept { return ptr_; }

private:
    void* ptr_;  // 00
};
static_assert(sizeof(AutoScrapBuffer) == 8, "scrap buffer holds one pointer");

class BSFixedString
{
public:
    BSFixedString();                    // callee at 0x20d030
    ~BSFixedString();
    void LoadFromFile(TESFile* file);   // callee at 0x20d450

private:
    const char* data_;  // 00
};
static_assert(sizeof(BSFixedString) == 8, "string handle holds one pointer");

struct TESConditionItem;

class TESCondition
{
public:
    TESCondition();                     // callee at 0x4a67f0
    ~TESCondition();
    void LoadConditions(TESFile* file); // callee at 0x4a6870

    // 00
    TESConditionItem* head;
};
static_assert(sizeof(TESCondition) == 8, "condition list holds one pointer");

template <class T>
class BSSimpleList
{
public:
    struct Node
    {
        // List nodes come from the engine heap; a failed allocation yields null.
        static void* operator new(std::size_t size) throw()
        {
            return MemoryManager::Instance().Allocate(size, 0, false);
        }

        Node(T value, Node* following) : item(value), next(following) {}

        // 00
        T item;
        // 08
        Node* next;
    };

    // Appends a non-null item: the head node takes it while it is empty, otherwise a new
    // node is linked after the last one.
    void push_back(T value)
    {
        if (value) {
            Node* last = &_listHead;
            while (last->next) {
                last = last->next;
            }
            if (last->item) {
                last->next = new Node(value, nullptr);
            } else {
                last->item = value;
            }
        }
    }

    // 00
    Node _listHead;
};

class BGSMenuIcon;
class TESQuest;

class TESForm
{
public:
    virtual ~TESForm();                                     // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual bool Load(TESFile* file);                       // 06
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void LoadObjectBound(TESFile* file);            // 26
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual bool SetFormEditorID(const char* editorID);     // 33

    bool Function1e6900(TESFile& file);  // callee at 0x1e6900
    void Function1e6640(TESFile* file);  // callee at 0x1e6640

    // 08
    std::uint8_t unk08[0x18];
};
static_assert(sizeof(TESForm) == 0x20, "form base size");

void SetInitialized(TESForm* form, bool set);  // callee at 0x1e60b0

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESFullName : public BaseFormComponent
{
public:
    static void LoadFullNameChunk(TESFullName* fullName, TESFile* file);  // callee at 0x1e83d0

    // 08
    BSFixedString fullName;
};
static_assert(sizeof(TESFullName) == 0x10, "full name component size");

class TESDescription : public BaseFormComponent
{
public:
    void LoadDescription(TESFile* file);  // callee at 0x1e12f0

    // 08
    std::uint8_t unk08[0x8];
};
static_assert(sizeof(TESDescription) == 0x10, "description component size");

class BGSMessage : public TESForm, public TESFullName, public TESDescription
{
public:
    struct MESSAGEBOX_BUTTON
    {
        // Buttons come from the engine heap; a failed allocation yields null.
        static void* operator new(std::size_t size) throw()
        {
            return MemoryManager::Instance().Allocate(size, 0, false);
        }

        // 00
        BSFixedString text;
        // 08
        TESCondition conditions;
    };
    static_assert(sizeof(MESSAGEBOX_BUTTON) == 0x10, "button size");

    bool Load(TESFile* file) override;  // compared: 0x3237c0

    // 40
    BGSMenuIcon* icon;
    // 48
    TESQuest* ownerQuest;
    // 50
    BSSimpleList<MESSAGEBOX_BUTTON*> menuButtons;
    // 60
    std::uint32_t flags;
    // 64
    std::uint32_t displayTime;
};
static_assert(offsetof(BGSMessage, icon) == 0x40, "menu icon field");
static_assert(offsetof(BGSMessage, menuButtons) == 0x50, "button list field");
static_assert(offsetof(BGSMessage, displayTime) == 0x64, "display time field");
static_assert(sizeof(BGSMessage) == 0x68, "message form size");
