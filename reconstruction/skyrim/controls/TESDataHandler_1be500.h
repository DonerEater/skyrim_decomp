// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling game-code declarations; sibling source f3_decomp and fnv_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: the compared function is written from the pinned image listing; the list helpers are taken from skyrim_shared/world/TESRegionDataList_251000.h (pull request 4172 at 718529bc42, same contributor, MIT) and skyrim_shared/world/CellReferenceTable_2ceac0.h (pull request 4603 at b1d25081d4, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSimpleList::~BSSimpleList (after fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66), BSSimpleList::IsEmpty, BSSimpleList::IsInList, BSSimpleList::RemoveHead, BSSimpleList::Remove from skyrim_shared/world/TESRegionDataList_251000.h (pull request 4172 at 718529bc42, same contributor, MIT); the BSSimpleList constructor, BSSimpleList::operator new and BSSimpleList::AddHead (after fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112) from skyrim_shared/world/CellReferenceTable_2ceac0.h (pull request 4603 at b1d25081d4, same contributor, MIT)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66 (BSSimpleList::~BSSimpleList, through the first unit named above)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112 (BSSimpleList::AddHead, through the second unit named above)
// TESDataHandler, TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared. Declared again because the list in the merged skyrim/controls/TESDataHandler_1be710.h has no functions, and skyrim/controls/TESDataHandler_1c3680.h, which has the full layout, cannot take another member function
// TESDataHandler::files, TESDataHandler::badForms, TESDataHandler::clearingData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTListItem: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again, the merged definitions sit in the headers of rendering, culling and particle units
// NiTListItem::next, NiTListItem::element, element, NiTList::head, NiTList::tail: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTListItem::previous, NiTList::count, NiTList::GetNext, NiTList::RemoveAll, a_position, position, removed: GUESS(low)
// TESDataHandler::SortESMsByMasters, TESFile::ResolveMasters, TESFile::IsESM: CRASHLOGGER_PDB(59818@2026.10.24); the last two declared as in the merged headers skyrim/controls/TESDataHandler_1be710.h and skyrim_shared/forms/TESFile_1cb700.h
// TESFile::GetEntry: GUESS(low); the name the merged unit unmapped/support/Obj1cbc90.h gives the callee: entry 0 is the object itself, entry n the one numbered n - 1 of its array
// TESFile::Function1cbd00: GUESS(low); the placeholder of the merged unit skyrim/magic/Owner1cbd00.h, presumably the number of masters
// BSSimpleList, m_item, m_pkNext, RemoveAll, AddHead: STANDIN SIBLING(fo4-private@1b765c70, author-permission); declared again because no merged definition can take out an item by its value and put one in front
// IsEmpty, IsInList, RemoveHead, Remove, a_item, a_delete, a_data, a_size, a_files, a_flag, a_index, added, second, current, previous, moved, file, index, master, TESDataHandler::unk000, TESDataHandler::unkD50, TESDataHandler::unkD70, TESDataHandler::Function1b6850: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:97 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:59286 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:34843 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class TESForm;

// A singly linked list whose first node is the list object itself.
template <class T>
class BSSimpleList
{
public:
    // Holds an item and ends the list.
    explicit BSSimpleList(const T& a_item) : m_item(a_item), m_pkNext(nullptr) {}
    // Frees the nodes after this one.
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    // Nodes come from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data);  // callee at 0x1c9200

    // True when no node holds an item.
    bool IsEmpty() const { return !m_pkNext && !m_item; }

    // True when some node holds the item.
    bool IsInList(const T& a_item) const
    {
        for (const BSSimpleList* current = this; current; current = current->m_pkNext) {
            if (current->m_item == a_item) {
                return true;
            }
        }
        return false;
    }

    // Puts an item in front; the old first item moves to a new second node. Does nothing for an empty item.
    void AddHead(const T& a_item)
    {
        if (a_item) {
            if (m_item) {
                BSSimpleList* added = new BSSimpleList(m_item);
                added->m_pkNext = m_pkNext;
                m_pkNext = added;
                m_item = a_item;
            } else {
                m_item = a_item;
            }
        }
    }

    // Drops the first item: this node takes over the content of the second one, which is freed.
    void RemoveHead(void (*a_delete)(BSSimpleList*, void*), void* a_data)
    {
        BSSimpleList* const second = m_pkNext;
        if (second) {
            m_pkNext = second->m_pkNext;
            m_item = second->m_item;
            second->m_pkNext = nullptr;
            if (a_delete) {
                a_delete(second, a_data);
            } else {
                delete second;
            }
        } else {
            m_item = nullptr;
        }
    }

    // Takes the first node that holds the item out of the list.
    void Remove(const T& a_item, void (*a_delete)(BSSimpleList*, void*), void* a_data)
    {
        if (!a_item || IsEmpty()) {
            return;
        }
        BSSimpleList* current = this;
        BSSimpleList* previous = this;
        while (current) {
            if (current->m_item == a_item) {
                if (current == this) {
                    RemoveHead(a_delete, a_data);
                } else {
                    previous->m_pkNext = current->m_pkNext;
                    current->m_pkNext = nullptr;
                    if (a_delete) {
                        a_delete(current, a_data);
                    } else {
                        delete current;
                    }
                }
                return;
            }
            previous = current;
            current = current->m_pkNext;
        }
    }

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};

class TESFile
{
public:
    bool          IsESM() const;                                                  // callee at 0x1ce3e0
    void          ResolveMasters(BSSimpleList<TESFile*>* a_files, bool a_flag);  // callee at 0x1cbaf0
    std::uint32_t Function1cbd00() const;                                         // callee at 0x1cbd00
    TESFile*      GetEntry(std::uint32_t a_index);                                // callee at 0x1cbc90
};
static_assert(sizeof(BSSimpleList<TESFile*>) == 0x10, "BSSimpleList size");

// One node of a list.
template <class T>
struct NiTListItem
{
    NiTListItem* next;      // 00
    NiTListItem* previous;  // 08
    T            element;   // 10
};

// A doubly linked list that owns its nodes, not the elements.
template <class T>
class NiTList
{
public:
    // Hands back the element at the position and moves the position on.
    static T& GetNext(NiTListItem<T>*& a_position)
    {
        T& element = a_position->element;
        a_position = a_position->next;
        return element;
    }

    // Frees every node and leaves the list empty.
    void RemoveAll()
    {
        NiTListItem<T>* position = head;
        while (position) {
            NiTListItem<T>* const removed = position;
            position = position->next;
            removed->element = nullptr;
            delete removed;
        }
        count = 0;
        head = nullptr;
        tail = nullptr;
    }

    NiTListItem<T>* head;   // 00
    NiTListItem<T>* tail;   // 08
    std::uint32_t   count;  // 10
};
static_assert(sizeof(NiTList<TESForm*>) == 0x18, "NiTList size");

class TESDataHandler
{
public:
    void Function1b6850();     // compared in TESDataHandler_1b6850.cpp
    void SortESMsByMasters();  // compared: 0x1be500

    std::uint8_t           unk000[0xD38];  // 000
    NiTList<TESForm*>      badForms;       // D38
    std::uint8_t           unkD50[0x10];   // D50
    BSSimpleList<TESFile*> files;          // D60
    std::uint8_t           unkD70[0x35];   // D70
    bool                   clearingData;   // DA5
};
static_assert(offsetof(TESDataHandler, badForms) == 0xD38, "TESDataHandler::badForms offset");
static_assert(offsetof(TESDataHandler, files) == 0xD60, "TESDataHandler::files offset");
static_assert(offsetof(TESDataHandler, clearingData) == 0xDA5, "TESDataHandler::clearingData offset");
