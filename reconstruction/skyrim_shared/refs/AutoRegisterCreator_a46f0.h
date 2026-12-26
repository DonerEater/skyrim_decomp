// Source exposure: mixed (the image's run-time type information; community declarations; Fallout 4 PDB names; sibling game-code names through BSTScatterTableKernel_12b7770.h; the pinned image listing).
// Code origin: written from the pinned image listing; the table, the manager storage and the registration follow skyrim_shared/pathfinding/AutoRegisterCreator_88820 and bsaudio/AutoRegisterCreator_e3c00 (pull request 4148 at 45c50e6b17, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// Adapted bodies: CreatorMap_a46f0::CreatorMap_a46f0, GetFactoryManager and AutoRegisterFactory::AutoRegisterFactory, after CreatorMap88820, GetSingleton and AutoRegisterFactory in skyrim_shared/pathfinding/AutoRegisterCreator_88820.h (pull request 4148 at 45c50e6b17, same contributor, MIT)
// MountInteraction, RefrInteraction, INTERACT_METHOD, BSTCreateFactoryManager: EXE_RTTI STANDIN; the enum and the class are only named here, and AutoRegisterFactory.h names the manager without its storage
// AutoRegisterFactory, AutoRegisterCreator, BSTDerivedCreator, IBSTCreator: from bssystem/AutoRegisterFactory.h, labelled there
// BSTScatterTableKernel, BSTScatterTableTraits, BSTScatterTableEntry, BSTScatterTableDefaultKVStorage, BSTScatterTableDefaultHashPolicy, BSTScatterTableHeapAllocator, EntryType, uiSize, uiFree, uiLastFree: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; through the included header
// SetAtImpl, NoOpPreviousValueFunctor: SYMBOLS(fo4-pdb) STANDIN; labels taken from the merged unmapped/support/ScatterTable_bd5ab0.h; NoOpPreviousValueFunctor is declared again because the merged headers that have it define tables of their own
// factories: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name BSTFactoryManager uses there
// CreatorTable_a46f0, CreatorMap_a46f0, GetFactoryManager, MountInteractionFactoryManager, TableType, KeyType, InterfaceType: GUESS(low) STANDIN
// Key, Factory, Entries, Parent, Manager, I, Size, pSentinel, entries, pTable, sentinel, unk00, table, instance, manager, previousValue, a_key, arKey, arValue, arPreviousValue, kMountMethod: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTScatterTableKernel_12b7770.h"
#include "../../bssystem/AutoRegisterFactory.h"

class MountInteraction;

// An interaction between an actor and a reference. Declared again because the merged headers of the class lack the enum.
class RefrInteraction
{
public:
    // The way the actor interacts with the reference.
    enum INTERACT_METHOD
    {
        kMountMethod = 0  // the number the mount interaction is registered under
    };
};

struct NoOpPreviousValueFunctor
{
};

// Creators by key, with room for the entries in the object. The merged units of the insertions declare the same callees,
// but with plain number or private string types that cannot take a creator or a BSFixedString.
template <class Key, class Factory, unsigned int Entries>
class CreatorTable_a46f0 :
    public BSTScatterTableKernel<BSTScatterTableTraits<Key, Factory*, BSTScatterTableDefaultKVStorage,
        BSTScatterTableDefaultHashPolicy<Key>, BSTScatterTableHeapAllocator<Factory>, Entries>>
{
public:
    typedef BSTScatterTableEntry<Key, Factory*, BSTScatterTableDefaultKVStorage> EntryType;

    ~CreatorTable_a46f0();  // declared only

    // Stores a value under a key, presumably over any value the key already has.
    bool SetAtImpl(const Key& arKey, Factory* const& arValue, NoOpPreviousValueFunctor& arPreviousValue);  // callees at 0x73db30, 0x7a3560, 0xcd6440 and 0x11d54e0

    // Marks the end of a chain; only its address is used.
    static std::uint32_t sentinel;  // 0x20b0f08, 0x20b7150, 0x20b80b0, 0x20b80b4 and 0x20cc30c

    EntryType*   pSentinel;                             // 010
    std::uint8_t entries[Entries * sizeof(EntryType)];  // 018, storage the entries are constructed in
    EntryType*   pTable;                                // 018 + the entries
};

// The creators a manager holds: a table that starts out empty, behind eight bytes no compared function touches.
template <class Key, class Factory, unsigned int Entries>
class CreatorMap_a46f0
{
public:
    typedef CreatorTable_a46f0<Key, Factory, Entries> TableType;

    // Starts with an empty table. NOTE: original clears the table and then sets its members once more.
    CreatorMap_a46f0() :
        table()
    {
        table.uiSize = 0;
        table.uiFree = 0;
        table.uiLastFree = 0;
        table.pSentinel = reinterpret_cast<typename TableType::EntryType*>(&TableType::sentinel);  // the marker is not an entry
        table.pTable = nullptr;
    }

    std::uint64_t unk00;  // 00
    TableType     table;  // 08
};

// The interaction creators, with room for eight entries.
template <>
class BSTCreateFactoryManager<RefrInteraction::INTERACT_METHOD, RefrInteraction, 1>
{
public:
    typedef RefrInteraction                  InterfaceType;
    typedef RefrInteraction::INTERACT_METHOD KeyType;

    CreatorMap_a46f0<KeyType, IBSTCreator<RefrInteraction>, 8> factories;  // 00
};
typedef BSTCreateFactoryManager<RefrInteraction::INTERACT_METHOD, RefrInteraction, 1> MountInteractionFactoryManager;
static_assert(sizeof(MountInteractionFactoryManager) == 0xE8, "manager size");

// The one manager of its type, built on first use.
template <class Manager>
inline Manager& GetFactoryManager()
{
    static Manager instance;
    return instance;
}

// Registers a creator with a manager. The class in AutoRegisterFactory.h has no key parameter; here the key is worked out
// before the registration itself is built.
template <class Parent, class Key, class I, unsigned int Size>
class AutoRegisterFactory<Parent, BSTCreateFactoryManager<Key, I, Size>> : public Parent
{
public:
    typedef BSTCreateFactoryManager<Key, I, Size> Manager;

    // Adds this creator to the manager under the key.
    explicit AutoRegisterFactory(const typename Manager::KeyType& a_key)
    {
        Manager& manager = GetFactoryManager<Manager>();
        NoOpPreviousValueFunctor previousValue;
        manager.factories.table.SetAtImpl(a_key, this, previousValue);
    }
};
