// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout; community declarations; list helper bodies read from the fnv_decomp sibling; through MemoryContextScope.h, a sibling source cited for a resemblance only).
// Code origin: adapted: the list template and the shape of the compared body follow the merged skyrim_shared/quest/TESQuestStage_3e1820.h and .cpp; layouts, callees and constants from the pinned image listing.
// Adapted bodies: BSSimpleList::RemoveHead with its step TakeOverNext, BSSimpleList::IsEmpty, BSSimpleList::Remove, BSSimpleList::~BSSimpleList and TESDataHandler::Function1bd7e0, from the merged TESQuestStage_3e1820 unit; the first two and the destructor follow momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:54 (IsEmpty; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:75 (~BSSimpleList; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97 (RemoveHead; adapted; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSimpleList::IsEmpty, BSSimpleList::RemoveHead, BSSimpleList::~BSSimpleList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSSimpleList, BSSimpleList::item, BSSimpleList::next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the list stores its first element in the head
// TESDataHandler, TESDataHandler::files, TESDataHandler::compiledFileCollection, TESFileCollection, TESFileCollection::files, TESFileCollection::smallFiles, TESFile: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses
// BSTArray::data, BSTArray::capacity, BSTArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler::Function1bd7e0, TESDataHandler::unk000, TESFileCollection::Remove, TESFile::unk000, BSTArray::Function1c58c0, BSTArray::unk0C, BSTArray::unk14, BSSimpleList::Function1c9200, BSSimpleList::Remove, BSSimpleList::TakeOverNext, previous, node, removed, kFileContext, a_deleter, a_userData, a_item, a_value, a_file: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryContextScope.h"

// Guess: the allocation context of the plugin files.
constexpr std::uint32_t kFileContext = 0x64;

// A singly linked list whose first element is stored in the head itself.
// Declared again: the merged TESQuestStage_3e1820.h has this template for elements given by their class name, with the
// node deleter of another instance, and brings the quest classes with it.
template <class T>
class BSSimpleList
{
public:
    // Deletes the nodes behind this one.
    ~BSSimpleList() { Function1c9200(nullptr, nullptr); }

    // Tells whether the list has neither an item nor a next node.
    bool IsEmpty() const { return !next && !item; }

    // Drops the first element: the next node's element takes its place and the node is deleted.
    void RemoveHead()
    {
        if (next) {
            TakeOverNext();
        } else {
            item = nullptr;
        }
    }

    // Moves the next node's element into this node and deletes that node. There must be a next node.
    void TakeOverNext()
    {
        BSSimpleList* const node = next;
        next = node->next;
        item = node->item;
        node->next = nullptr;
        delete node;
    }

    // Takes the first node that holds the element out of the list; the element itself stays.
    void Remove(T a_item)
    {
        if (!a_item || IsEmpty()) {
            return;
        }
        BSSimpleList* node = this;
        BSSimpleList* previous = this;
        for (; node; node = node->next) {
            if (node->item == a_item) {
                if (node == this) {
                    RemoveHead();
                } else {
                    previous->next = node->next;
                    node->next = nullptr;
                    delete node;
                }
                return;
            }
            previous = node;
        }
    }

    // Presumably deletes every node after the head and clears the head's item; callee at 0x1c9200.
    void Function1c9200(void (*a_deleter)(BSSimpleList*, void*), void* a_userData);

    T             item;  // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<void*>) == 0x10, "BSSimpleList size");

// Declared again: the merged bscore/BSTArray.h has no member that takes an element out.
template <class T>
class BSTArray
{
public:
    // Presumably takes the first element equal to the value out and tells whether there was one; callee at 0x1c58c0.
    bool Function1c58c0(const T& a_value);

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// Declared again: the merged views of TESFile have no destructor.
class TESFile
{
public:
    ~TESFile();  // callee at 0x1c9d00

    std::uint8_t unk000[0x4C8];  // 000
};
static_assert(sizeof(TESFile) == 0x4C8, "the size the compared function frees");

// The loaded plugins in load order: the ordinary ones and the light ones.
class TESFileCollection
{
public:
    // Takes the file out of the array that holds it; the light plugins are searched only when it is not an ordinary one.
    void Remove(TESFile* a_file)
    {
        if (!files.Function1c58c0(a_file)) {
            smallFiles.Function1c58c0(a_file);
        }
    }

    BSTArray<TESFile*> files;       // 00
    BSTArray<TESFile*> smallFiles;  // 18
};
static_assert(offsetof(TESFileCollection, smallFiles) == 0x18, "TESFileCollection::smallFiles offset");

// Declared again: the merged TESDataHandler_1c3680.h types the list and the arrays with generated records that have no member functions.
class TESDataHandler
{
public:
    bool Function1bd7e0(TESFile* a_file);  // compared: 0x1bd7e0

    std::uint8_t           unk000[0xD60];           // 000
    BSSimpleList<TESFile*> files;                   // D60
    TESFileCollection      compiledFileCollection;  // D70
};
static_assert(offsetof(TESDataHandler, files) == 0xD60, "TESDataHandler::files offset");
static_assert(offsetof(TESDataHandler, compiledFileCollection) == 0xD70, "TESDataHandler::compiledFileCollection offset");
