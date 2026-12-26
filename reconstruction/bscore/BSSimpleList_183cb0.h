// Source exposure: mixed (sibling list declarations and bodies through matched units; the pinned image listing; the public Fallout NV, Fallout 3 and Fallout 4 siblings, named by the origin check only).
// Code origin: RemoveAll, AddHead and the node allocation are adapted from reconstruction/bscore/BSSimpleList_17b660.h and BSSimpleList_2409f0.h; checked against the image listing.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:114 resembles BSSimpleList::~BSSimpleList (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404812d0.cpp:134 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:97 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:34843 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSSimpleList, m_item, m_pkNext, RemoveAll, AddHead: SIBLING(fo4-private@1b765c70, author-permission)
// TESObjectREFR: GUESS(low) STANDIN; opaque element type, only its pointer is stored
// IsEmpty, IsInList, a_item, a_delete, a_data, a_size, node, next, self, state, size, align, alignReq: GUESS(low)
// MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250: GUESS(low); the heap singleton, its init guard and its allocation call
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

extern std::uint32_t MemMgrGuard_369ac98;
extern std::uint8_t MemMgrInst_369a810[1];
void MemMgrEnsure_cde810(void* self, std::uint32_t* state);
void* MemMgrAlloc_cde250(void* self, std::size_t size, std::uint32_t align, bool alignReq);

// A singly linked list whose first node is stored in the owner.
template <class T>
class BSSimpleList
{
public:
    // Nodes come from the game heap, whose singleton is initialised on first use.
    static void* operator new(std::size_t a_size)
    {
        if (MemMgrGuard_369ac98 != 2u) {
            MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
        }
        return MemMgrAlloc_cde250(MemMgrInst_369a810, a_size, 0u, false);
    }

    // A node that holds one item and ends the list.
    BSSimpleList(const T& a_item) : m_item(a_item), m_pkNext(0) {}

    // Frees the nodes that follow this one.
    ~BSSimpleList();

    // Frees the nodes that follow this one, through the callback when there is one, and clears the first item.
    void RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data);

    // Puts a non-null item in front of the list.
    void AddHead(const T& a_item);

    // True when the node holds no item and no node follows it.
    bool IsEmpty() const { return !m_pkNext && !m_item; }

    // True when some node holds the item.
    bool IsInList(const T& a_item) const;

    T m_item;                // 00
    BSSimpleList* m_pkNext;  // 08
};

template <class T>
inline void BSSimpleList<T>::RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data)
{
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

template <class T>
inline BSSimpleList<T>::~BSSimpleList()
{
    RemoveAll(0, 0);
}

template <class T>
inline void BSSimpleList<T>::AddHead(const T& a_item)
{
    if (a_item) {
        if (m_item) {
            BSSimpleList* node = new BSSimpleList(m_item);
            node->m_pkNext = m_pkNext;
            m_pkNext = node;
            m_item = a_item;
        } else {
            m_item = a_item;
        }
    }
}

template <class T>
inline bool BSSimpleList<T>::IsInList(const T& a_item) const
{
    for (const BSSimpleList* node = this; node; node = node->m_pkNext) {
        if (node->m_item == a_item) {
            return true;
        }
    }
    return false;
}
