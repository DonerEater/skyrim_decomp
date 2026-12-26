// Source exposure: mixed (image RTTI; symbol names of the 2013 map; CommonLibSSE-NG declarations; the pinned image listing; through the included headers, CrashLogger PDB names, sibling decompilation code and sibling symbol-file names).
// Code origin: the map, its nodes and the scan follow bscore/SynchronizedMap_fc5de0 (pull request 4239 at a95a2c4e37, same contributor, CC0-1.0), the interface table follows the merged unmapped/support/HazardTable_19b200; the remaining layout is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ScanForDeletedNodes, GetMaxThreads, GetNextDelete, SetNextDelete, the destructors of MapNode and NiPointer (bscore/SynchronizedMap_fc5de0, pull request 4239 at a95a2c4e37, same contributor, CC0-1.0; the scan there follows the merged unmapped/support/SynchronizedQueue_19e980.h); the destructors of ThreadSpecificInterfaceManager and MapInterface (the merged HazardTable_19b200::~HazardTable_19b200 and HazardRecord_19b200::~HazardRecord_19b200, MIT).
// SynchronizedMap, InterfacedClass, BSTask, NiPointer: EXE_RTTI STANDIN; the class is named SynchronizedMap<__int64, NiPointer<BSTask>> in the type information
// ThreadSpecificInterfaceManager, ThreadSpecificInterface: SYMBOLS(tesv-2013-map) STANDIN
// AllocateInterface, GetMaxThreads, ScanForDeletedNodes, GetNextDelete, SetNextDelete: SYMBOLS(tesv-2013-map); the names the merged queue header gives the same steps
// InterfacedClass, ThreadSpecificInterfaceManager: declared again because the ones in the merged unmapped/support/SynchronizedQueue_19e980.h have no destructor of the interface table
// BSTask: declared again because the merged bscore/BSTask.h keeps the counter in raw bytes; NiPointer: declared again because the merged gamebryo/nimain/NiPointer.h releases through member functions of NiRefObject, which BSTask does not have
// MapNode, MapInterface: GUESS(low) STANDIN; a node of the map and the access of one thread to it
// kHazardsPerThread, kMapContext, Slot02..Slot09, hazardPointers, unk10, unk18, deleteBatchSize, interfaceManager, key, value, nextDelete, next, map, unk08, deletedNodes, deletedCount, references, pointee, held, remaining, sharedHazards: GUESS(low)
// hazardCount, hazardBytes, buffer, hazards, keptNodes, keptCount, node, inUse, i, context, threadInterface, threadID, maxThreads, tlsIndex, interfaces, usedInterfaces, unk14, a_key, a_node, a_index, a_ptr, Key, T, Interface: GUESS(low)
// TlsFree, a_tlsIndex: OBSERVED; the kernel32 import
// AutoMemContext, AutoScrapBuffer, MemoryManager: from bscore/AutoMemContext.h, bscore/MemoryManager.h and skyrim_shared/perks/BGSEntryPointFunctionDataBooleanGraphVariable_38e5b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "../skyrim_shared/perks/BGSEntryPointFunctionDataBooleanGraphVariable_38e5b0.h"
#include "AutoMemContext.h"
#include "MemoryManager.h"

extern "C" __declspec(dllimport) int __stdcall TlsFree(std::uint32_t a_tlsIndex);

// A counted task.
class BSTask
{
public:
    virtual ~BSTask();  // 00

    long references;  // 08
};
static_assert(offsetof(BSTask, references) == 0x08, "BSTask::references offset");

// Holds one reference to a counted object.
template <class T>
class NiPointer
{
public:
    // Gives the reference back; the last holder deletes the object.
    ~NiPointer()
    {
        T* const held = pointee;
        if (held) {
            // The count is shared between threads, so it is changed atomically.
            const long remaining = _InterlockedDecrement(&held->references);
            if (remaining == 0) {
                delete held;
            }
        }
    }

    T* pointee;  // 00
};

// An object that every thread uses through an interface object of its own.
class InterfacedClass
{
public:
    virtual ~InterfacedClass();                                  // 00
    virtual void* AllocateInterface(std::uint32_t a_index) = 0;  // 01
};

// Keeps the interface objects of an InterfacedClass, one for each thread.
template <class Interface>
class ThreadSpecificInterfaceManager
{
public:
    struct ThreadSpecificInterface
    {
        // The table lives on the engine heap.
        static void operator delete[](void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, false); }

        std::uint32_t threadID;  // 00
        // volatile: a thread claims its entry with an interlocked add to usedInterfaces (0xfc4fb0) and then stores its interface without a lock, while the map is shared with other threads
        Interface* volatile threadInterface;  // 08
    };

    // Deletes the interface of every thread, then the table, and gives the thread-local index back.
    ~ThreadSpecificInterfaceManager()  // compared: 0xfc41e0
    {
        for (std::uint32_t i = 0; i < maxThreads; ++i) {
            auto& threadInterface = interfaces[i].threadInterface;
            delete threadInterface;
        }
        delete[] interfaces;
        TlsFree(tlsIndex);
    }

    // The number of entries in the table.
    std::uint32_t GetMaxThreads() const { return maxThreads; }

    std::uint32_t            maxThreads;      // 00
    std::uint32_t            tlsIndex;        // 04
    ThreadSpecificInterface* interfaces;      // 08
    std::uint32_t            usedInterfaces;  // 10
    std::uint32_t            unk14;           // 14
};

// The memory context for the parts of a map.
constexpr std::uint32_t kMapContext = 4;

// A hash map that threads share without a lock. Each thread announces the nodes it is reading in the hazard list, and a
// removed node is freed only when no thread announces it.
template <class Key, class T>
class SynchronizedMap : public InterfacedClass
{
public:
    static constexpr std::uint32_t kHazardsPerThread = 3;

    class MapNode
    {
    public:
        // Destroys the value.
        ~MapNode() { value.~T(); }

        // The next node of a delete list.
        MapNode* GetNextDelete() { return nextDelete; }

        // Links the node into a delete list.
        void SetNextDelete(MapNode* a_node) { nextDelete = a_node; }

        Key key;  // 00
        // A removed node has given up its value, and the link of the delete list takes the place of the value.
        union
        {
            T        value;       // 08
            MapNode* nextDelete;  // 08
        };
        MapNode* next;  // 10
    };

    // One thread's access to the map.
    class MapInterface
    {
    public:
        // Frees the removed nodes that this thread still keeps.
        ~MapInterface()  // compared: 0xfc4420
        {
            while (deletedCount != 0) {
                ScanForDeletedNodes();
            }
        }

        // Frees the removed nodes that no thread announces, and keeps the others for the next scan. Inlined in the
        // compared destructors; the separate copy is at 0xfc5de0.
        void ScanForDeletedNodes()
        {
            AutoMemContext context(kMapContext);

            const std::uint32_t hazardCount = map->GetMaxThreads() * kHazardsPerThread;
            const std::size_t   hazardBytes = hazardCount * sizeof(MapNode*);
            AutoScrapBuffer     buffer(hazardBytes, alignof(MapNode*));
            MapNode**           hazards = static_cast<MapNode**>(buffer.QPtr());
            MapNode**           sharedHazards = map->hazardPointers;
            std::memcpy(hazards, sharedHazards, hazardBytes);

            MapNode*      keptNodes = nullptr;
            std::uint32_t keptCount = 0;
            while (deletedNodes) {
                MapNode* node = deletedNodes;
                deletedNodes = node->GetNextDelete();

                bool inUse = false;
                for (std::uint32_t i = 0; i < hazardCount; ++i) {
                    if (node == hazards[i]) {
                        inUse = true;
                        break;
                    }
                }

                if (inUse) {
                    node->SetNextDelete(keptNodes);
                    keptNodes = node;
                    ++keptCount;
                } else {
                    node->SetNextDelete(nullptr);
                    map->Slot09(node->key);
                    delete node;
                }
            }
            deletedNodes = keptNodes;
            deletedCount = keptCount;
        }

        SynchronizedMap* map;           // 00
        std::uint64_t    unk08[6];      // 08
        MapNode*         deletedNodes;  // 38
        std::uint32_t    deletedCount;  // 40
    };

    ~SynchronizedMap() override;                              // 00
    void* AllocateInterface(std::uint32_t a_index) override;  // 01
    virtual void Slot02();                                    // 02
    virtual void Slot03();                                    // 03
    virtual void Slot04();                                    // 04
    virtual void Slot05();                                    // 05
    virtual void Slot06();                                    // 06
    virtual void Slot07();                                    // 07
    virtual void Slot08();                                    // 08
    // guess: gives up a key whose node is about to be freed.
    virtual void Slot09(Key a_key);  // 09

    // The number of threads that can have an interface.
    std::uint32_t GetMaxThreads() const { return interfaceManager->GetMaxThreads(); }

    // That this pointer itself is volatile is inferred: AllocateInterface (0xfc4880) reads it anew for each of the three
    // entries it hands out, as the merged queue does for its two.
    // volatile: threads share the map without a lock, and the merged queue header declares the same member volatile
    MapNode** volatile                            hazardPointers;    // 08
    std::uint64_t                                 unk10;             // 10
    std::uint64_t                                 unk18;             // 18
    std::uint32_t                                 deleteBatchSize;   // 20
    ThreadSpecificInterfaceManager<MapInterface>* interfaceManager;  // 28
};
