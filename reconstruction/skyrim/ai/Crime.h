// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing, except the BSSimpleList bodies adapted from the FNV sibling listed under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operator new (operatornew in the origin check) (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d828f0.cpp:316 resembles Crime::operator new (operatornew in the origin check) (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:51 (adapted body: BSSimpleList::IsEmpty; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:59 (adapted body: BSSimpleList::RemoveAll; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:74 (adapted body: BSSimpleList::~BSSimpleList; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:80 (adapted body: BSSimpleList::AddHead; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97 (adapted body: BSSimpleList::RemoveHead; CC0-1.0)
// Adapted bodies: BSSimpleList::IsEmpty, BSSimpleList::RemoveAll, BSSimpleList::~BSSimpleList, BSSimpleList::AddHead and BSSimpleList::RemoveHead follow momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:51-109 (CC0-1.0).
// MemoryManager, MemoryManager::GetSingleton, MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager::kReady, MemoryManager::g_memoryManager369a810, MemoryManager::g_memoryManagerState369ac98: GUESS(low)
// BSSimpleList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList::operator new: GUESS(low)
// BSSimpleList::RemoveAll, BSSimpleList::AddHead: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSimpleList::Contains, BSSimpleList::IsEmpty, BSSimpleList::RemoveHead, BSSimpleList::Remove, BSSimpleList::item, BSSimpleList::next: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// CRIME_TYPE, CRIME_TYPE::kSteal, CRIME_TYPE::kPickpocket, CRIME_TYPE::kTrespass, CRIME_TYPE::kAttack, CRIME_TYPE::kMurder, CRIME_TYPE::kEscape, CRIME_TYPE::kUnused, CRIME_TYPE::kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// TESFaction::fullName: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared there in src/f4global/f4g_1406c2650.cpp:198
// Crime, Crime::unk10, Crime::unk20, Crime::actorsKnowOfCrime, Crime::unk40, Crime::unk50, Crime::crimeFaction, Crime::unk68, Crime::lock, Crime::unk74: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// Crime::operator new, Crime::type, Crime::victim, Crime::crimeID, Crime::yieldTime, Crime::amount: GUESS(low)
// Crime::LoadGame, Crime::criminal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared there in src/f4staging/f4blk_140f00000_f_o2.cpp:388 and src/f4staging/f4blk_140e30000_b_f4.cpp:93
// Crime::ClearActorKnowList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Crime::refCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling writes the name with a type prefix
// Crime::object: CRASHLOGGER_PDB(59818@2026.10.24)
// Crime::unk4C, Crime::unk5C: GUESS(low); purpose unknown
// CrimeList: GUESS(low)
// AlarmPackage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AlarmPackage::RemoveCrime, AlarmPackage::crimes: GUESS(low)
// AlarmPackage::unk28: GUESS(low); purpose unknown
// a_size, a_alignment, a_alignmentRequired: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_state, a_item, a_next, a_delete, a_data, a_buffer, a_crime, a_actor: GUESS(low)
#pragma once

#include "Actor.h"

// The game's heap.
class MemoryManager
{
public:
    // The one manager, set up by the first caller.
    static MemoryManager& GetSingleton()
    {
        if (g_memoryManagerState369ac98 != kReady) {
            g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810;
    }

    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);  // callee at 0xcde250

    void EnsureInit(std::uint32_t* a_state);  // callee at 0xcde810

    static constexpr std::uint32_t kReady = 2;

    static MemoryManager g_memoryManager369a810;
    static std::uint32_t g_memoryManagerState369ac98;
};

// A singly linked list; the first node is the list itself, the others are on the heap.
template <class T>
class BSSimpleList
{
public:
    BSSimpleList() : item(nullptr), next(nullptr) {}
    BSSimpleList(const T& a_item, BSSimpleList* a_next) : item(a_item), next(a_next) {}
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    static void* operator new(std::size_t a_size) { return MemoryManager::GetSingleton().Allocate(a_size, 0, false); }

    void RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data)
    {
        while (next) {
            BSSimpleList* const second = next->next;
            next->next = nullptr;
            if (a_delete) {
                a_delete(next, a_data);
            } else {
                delete next;
            }
            next = second;
        }
        item = T(nullptr);
    }

    bool Contains(const T& a_item) const
    {
        const BSSimpleList* node = this;
        while (node && node->item != a_item) {
            node = node->next;
        }
        return node != nullptr;
    }

    bool IsEmpty() const { return !next && !item; }

    // Puts an item in front of the others.
    void AddHead(const T& a_item)
    {
        const T added(a_item);
        if (added) {
            if (item) {
                BSSimpleList* const node = new BSSimpleList(item, nullptr);
                node->next = next;
                next = node;
            }
            item = added;
        }
    }

    // Takes the first item out. The list itself cannot be deleted: it takes over the content of the second node.
    void RemoveHead()
    {
        BSSimpleList* const second = next;
        if (second) {
            next = second->next;
            item = second->item;
            second->next = nullptr;
            delete second;
        } else {
            item = nullptr;
        }
    }

    // Takes the first node with the item out.
    void Remove(const T& a_item)
    {
        if (a_item && !IsEmpty()) {
            BSSimpleList* node = this;
            BSSimpleList* previous = this;
            while (node && node->item != a_item) {
                previous = node;
                node = node->next;
            }
            if (node) {
                if (node == this) {
                    RemoveHead();
                } else {
                    previous->next = node->next;
                    node->next = nullptr;
                    delete node;
                }
            }
        }
    }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

enum class CRIME_TYPE : std::int32_t
{
    kSteal = 0,
    kPickpocket = 1,
    kTrespass = 2,
    kAttack = 3,
    kMurder = 4,
    kEscape = 5,
    kUnused = 6,
    kTotal = 7
};

class TESFaction : public TESForm
{
public:
    TESFullName fullName;  // 20
};

class BGSLoadGameBuffer;

// Something an actor did that others may report.
class Crime
{
public:
    Crime();   // callee at 0x7b6cb0
    ~Crime();  // callee at 0x7b6e80

    static void* operator new(std::size_t a_size) { return MemoryManager::GetSingleton().Allocate(a_size, 0, false); }

    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x7b7ad0

    void ClearActorKnowList();                   // compared: 0x7b73d0

    std::uint32_t    refCount;           // 00
    CRIME_TYPE       type;               // 04
    ObjectRefHandle  victim;             // 08
    ActorHandle      criminal;           // 0C
    void*            unk10;              // 10
    TESForm*         object;             // 18
    void*            unk20;              // 20
    ActorHandleArray actorsKnowOfCrime;  // 28
    void*            unk40;              // 40
    std::int32_t     crimeID;            // 48
    std::uint32_t    unk4C;              // 4C
    float            unk50;              // 50
    float            yieldTime;          // 54
    std::uint32_t    amount;             // 58
    std::uint32_t    unk5C;              // 5C
    TESFaction*      crimeFaction;       // 60
    std::uint32_t    unk68;              // 68
    BSReadWriteLock  lock;               // 6C
    std::uint32_t    unk74;              // 74
};
static_assert(sizeof(Crime) == 0x78, "Crime size");
using CrimeList = BSSimpleList<Crime*>;

// Makes an actor raise the alarm about crimes.
class AlarmPackage : public TESPackage
{
public:
    // Takes a crime out of the list and ends the alarm when none is left; out of line at 0x7b81c0.
    void RemoveCrime(Crime* a_crime, Actor* a_actor)
    {
        crimes.Remove(a_crime);
        if (crimes.IsEmpty()) {
            a_actor->Function687080(false);
        }
    }

    void*     unk28[23];  // 28
    CrimeList crimes;     // E0
};
static_assert(offsetof(AlarmPackage, crimes) == 0xE0, "AlarmPackage::crimes offset");
