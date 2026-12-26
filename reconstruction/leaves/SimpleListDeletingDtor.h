// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis, sibling sources f3_decomp and fnv_decomp, sibling bodies of f4_decomp named below that the origin check found after drafting, and community boundary metadata; sibling symbol-file names through the included headers; CrashLogger PDB names through the included headers).
// Code origin: adapted from the CC0-1.0 sibling bodies cited below; the callback branches follow the image.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 (similar body: BSSimpleList::operatornew, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:114 (similar body: BSSimpleList::~BSSimpleList, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404812d0.cpp:134 (similar body: BSSimpleList::AddHead, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:162 (similar body: BSSimpleList::RemoveHead, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSimpleList, BSSimpleList::RemoveAll, BSSimpleList::m_item, BSSimpleList::m_pkNext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN; adapted list-clearing loop
// SimpleListDeletingDtor, Tag_17bfd0, Tag_18ec50, Tag_1c6f30, Tag_1d0a70, Tag_240480, Tag_24fbc0, Tag_3f0880, Tag_3f4560, Tag_5be9a0, Tag_5bea30, Tag_6d07c0, Tag_735990, Tag_eb40b0: GUESS(low) STANDIN; stand-in tag types and wrapper
// BSSimpleList::IsEmpty, BSSimpleList::AddHead, BSSimpleList::RemoveHead, BSSimpleList::Remove: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted bodies
// a_item, a_create, a_delete, a_data, a_size, node, entry, previous: GUESS(low)
// Adapted bodies: RemoveAll (momusdigital/f3_decomp@f5bac1b5, CC0-1.0); IsEmpty, AddHead, RemoveHead, Remove (momusdigital/fnv_decomp@2b07cb3e, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:576
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:81
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97
#pragma once
#include <cstddef>
#include <cstdint>

#include "../bscore/MemoryManager.h"

template <class T>
class BSSimpleList {
public:
    // Nodes come from the game heap.
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    explicit BSSimpleList(const T& a_item) : m_item(a_item), m_pkNext(nullptr) {}
    ~BSSimpleList() { RemoveAll(0, 0); }
    void RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data) {
        while (m_pkNext) {
            BSSimpleList* next = m_pkNext->m_pkNext;
            m_pkNext->m_pkNext = 0;
            if (a_delete) {
                a_delete(m_pkNext, a_data);
            } else {
                delete m_pkNext;
            }
            m_pkNext = next;
        }
        m_item = T();
    }

    bool IsEmpty() const { return !m_pkNext && !m_item; }

    // Puts a_item in front. The head is part of the owner, so the item it held moves to a new node.
    void AddHead(const T& a_item, BSSimpleList* (*a_create)(T, void*), void* a_data) {
        if (a_item) {
            if (m_item) {
                BSSimpleList* node = a_create ? a_create(m_item, a_data) : new BSSimpleList(m_item);
                node->m_pkNext = m_pkNext;
                m_pkNext = node;
                m_item = a_item;
            } else {
                m_item = a_item;
            }
        }
    }

    // Takes the first item out; the second node moves into the head and is destroyed instead.
    void RemoveHead(void (*a_delete)(BSSimpleList*, void*), void* a_data) {
        BSSimpleList* entry = m_pkNext;
        if (entry) {
            m_pkNext = entry->m_pkNext;
            m_item = entry->m_item;
            entry->m_pkNext = nullptr;
            if (a_delete) {
                a_delete(entry, a_data);
            } else {
                delete entry;
            }
        } else {
            m_item = nullptr;
        }
    }

    // Takes the first node that holds a_item out of the list and destroys it.
    void Remove(const T& a_item, void (*a_delete)(BSSimpleList*, void*), void* a_data) {
        if (!a_item || IsEmpty()) {
            return;
        }
        BSSimpleList* entry = this;
        BSSimpleList* previous = this;
        while (entry && entry->m_item != a_item) {
            previous = entry;
            entry = entry->m_pkNext;
        }
        if (entry) {
            if (entry == this) {
                RemoveHead(a_delete, a_data);
            } else {
                previous->m_pkNext = entry->m_pkNext;
                entry->m_pkNext = nullptr;
                if (a_delete) {
                    a_delete(entry, a_data);
                } else {
                    delete entry;
                }
            }
        }
    }
    T m_item;
    BSSimpleList* m_pkNext;
};

struct Tag_17bfd0;
struct Tag_18ec50;
struct Tag_1c6f30;
struct Tag_1d0a70;
struct Tag_240480;
struct Tag_24fbc0;
struct Tag_3f0880;
struct Tag_3f4560;
struct Tag_5be9a0;
struct Tag_5bea30;
struct Tag_6d07c0;
struct Tag_735990;
struct Tag_eb40b0;

struct SimpleListDeletingDtor {
    static void Delete_17bfd0(BSSimpleList<Tag_17bfd0*>* p);
    static void Delete_18ec50(BSSimpleList<Tag_18ec50*>* p);
    static void Delete_1c6f30(BSSimpleList<Tag_1c6f30*>* p);
    static void Delete_1d0a70(BSSimpleList<Tag_1d0a70*>* p);
    static void Delete_240480(BSSimpleList<Tag_240480*>* p);
    static void Delete_24fbc0(BSSimpleList<Tag_24fbc0*>* p);
    static void Delete_3f0880(BSSimpleList<Tag_3f0880*>* p);
    static void Delete_3f4560(BSSimpleList<Tag_3f4560*>* p);
    static void Delete_5be9a0(BSSimpleList<Tag_5be9a0*>* p);
    static void Delete_5bea30(BSSimpleList<Tag_5bea30*>* p);
    static void Delete_6d07c0(BSSimpleList<Tag_6d07c0*>* p);
    static void Delete_735990(BSSimpleList<Tag_735990*>* p);
    static void Delete_eb40b0(BSSimpleList<Tag_eb40b0*>* p);
};
