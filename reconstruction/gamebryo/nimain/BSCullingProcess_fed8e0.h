// Source exposure: mixed (the pinned image listing and its RTTI; community PDB facts; community declarations and 2013 map names, some of them through the included headers).
// Code origin: the alpha group blocks and AlphaGroupQueue::Clear are adapted from the merged BSCullingProcess_fee050.h (gamebryo/nimain, MIT); the destructor is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCullingProcess, NiCullingProcess: EXE_RTTI
// BSCullingProcess::~BSCullingProcess, BSPortalGraphEntry, NiAVObject, objectArray, cullQueue, roomSharedMap, portalGraphEntry, alphaGroups, alphaGroupIndex, alphaGroupStopIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCullingProcess, BSCullingProcess, BSPortalGraphEntry: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views, declared again because no merged view has the table and the groups with the types that destroy them
// AlphaGroupChunk, AlphaGroupQueue, items, next, head, tailNext, tail, freeChunks, writeCursor, readCursor, count, chunk: GUESS(low) STANDIN; declared again from BSCullingProcess_fee050.h, whose views of the culling process have neither the table nor a destructor
// AlphaGroup, AlphaGroupIterator, AlphaGroupArray, begin, end, queue, current, group, a_current, a_other: GUESS(low) STANDIN; the merged AlphaGroupArray views have no destructor
// NiCullingProcess::Slot00 to NiCullingProcess::Slot14: GUESS(low); the virtual functions in front of the destructor in the function table, not used here
// RoomSharedTable, RoomSharedMap, ObjectArray, ObjectArray::~ObjectArray, table, unk00, unk008, unk30198: GUESS(low) STANDIN; the first three names as in BSCullingProcess_fed6e0.h, declared again because its table does not know its keys and its array has other base classes
// from bscore/BSTArray.h and bsscript/Keyfeed20.h: BSTArray, BSTScatterTableBase, KillTable, Keyfeed20 and Valuefeed20, labelled there
// Adapted bodies: AlphaGroupQueue::Clear, from the merged gamebryo/nimain/BSCullingProcess_fee050.h (MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bsscript/Keyfeed20.h"

class NiAVObject;

// One block of a queue of geometry, with the next block after its items.
struct AlphaGroupChunk {
    NiAVObject* items[32];
    AlphaGroupChunk* next;
};
static_assert(sizeof(AlphaGroupChunk) == 0x108, "AlphaGroupChunk size");

// A queue of geometry in blocks; emptied blocks are kept on a free list.
struct AlphaGroupQueue {
    AlphaGroupChunk* head;
    AlphaGroupChunk** tailNext;
    AlphaGroupChunk* tail;
    AlphaGroupChunk* freeChunks;
    NiAVObject** writeCursor;
    NiAVObject** readCursor;
    std::uint32_t count;

    // Takes every item out and moves every block to the free list.
    void Clear()
    {
        while (count != 0) {
            ++readCursor;
            AlphaGroupChunk* chunk = head;
            if (readCursor >= &chunk->items[32]) {
                AlphaGroupChunk* next = chunk->next;
                if (chunk == tail) {
                    writeCursor = nullptr;
                    readCursor = nullptr;
                    tailNext = &head;
                    tail = nullptr;
                } else {
                    readCursor = next->items;
                }
                chunk->next = freeChunks;
                freeChunks = head;
                head = next;
            }
            --count;
        }
        while (AlphaGroupChunk* chunk = head) {
            AlphaGroupChunk* next = chunk->next;
            if (chunk == tail) {
                writeCursor = nullptr;
                readCursor = nullptr;
                tailNext = &head;
                tail = nullptr;
            } else {
                readCursor = next->items;
            }
            chunk->next = freeChunks;
            freeChunks = head;
            head = next;
        }
        tailNext = &head;
        tail = nullptr;
        writeCursor = nullptr;
        readCursor = nullptr;
    }
};

// One alpha group. Its queue is emptied with it; the queue itself is not freed here.
struct AlphaGroup
{
    ~AlphaGroup() { queue->Clear(); }

    AlphaGroupQueue* queue;  // 00
};
static_assert(sizeof(AlphaGroup) == 0x8, "AlphaGroup size");

// A position in the array of alpha groups.
class AlphaGroupIterator
{
public:
    // A position at the given group, or an empty one.
    explicit AlphaGroupIterator(AlphaGroup* a_current) : current(a_current) {}

    AlphaGroup& operator*() const { return *current; }

    // Moves to the next group.
    AlphaGroupIterator& operator++()
    {
        ++current;
        return *this;
    }

    // Tells whether two positions differ.
    bool operator!=(const AlphaGroupIterator& a_other) const { return current != a_other.current; }

private:
    AlphaGroup* current;  // 00
};

// The array of alpha groups. The base frees the block but does not destroy the elements, so this class does it first.
class AlphaGroupArray : public BSTArray<AlphaGroup>
{
public:
    // Destroys the groups; the base then frees the block.
    ~AlphaGroupArray()
    {
        if (size != 0) {
            for (AlphaGroup& group : *this) {
                group.~AlphaGroup();
            }
        }
    }

    // The first group, or null in an empty array.
    AlphaGroupIterator begin() { return AlphaGroupIterator(size != 0 ? static_cast<AlphaGroup*>(data) : nullptr); }

    // One past the last group, or null in an empty array.
    AlphaGroupIterator end() { return AlphaGroupIterator(size != 0 ? static_cast<AlphaGroup*>(data) + size : nullptr); }
};
static_assert(sizeof(AlphaGroupArray) == 0x18, "AlphaGroupArray size");

// The objects kept while culling. The merged Array222980.h has the destructor on a placeholder class.
class ObjectArray
{
public:
    ~ObjectArray();  // callee at 0x222980

    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(ObjectArray) == 0x18, "ObjectArray size");

// The table empties itself when it is destroyed; the merged header only declares the destructor.
template <>
inline BSTScatterTableBase<Keyfeed20, Valuefeed20>::~BSTScatterTableBase()
{
    KillTable();  // callee at 0xfeed20
}

// The table of shared rooms.
class RoomSharedTable : public BSTScatterTableBase<Keyfeed20, Valuefeed20>
{
};

// A map keeps its table after one unused word.
class RoomSharedMap
{
public:
    std::uint64_t   unk00;  // 00
    RoomSharedTable table;  // 08
};
static_assert(sizeof(RoomSharedMap) == 0x30, "RoomSharedMap size");

class BSPortalGraphEntry
{
public:
    virtual ~BSPortalGraphEntry();  // 00
};

class NiCullingProcess
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual ~NiCullingProcess();  // 15, callee at 0xf04720

    std::uint8_t unk008[0x120];  // 008
};
static_assert(sizeof(NiCullingProcess) == 0x128, "NiCullingProcess size");

class BSCullingProcess : public NiCullingProcess
{
public:
    ~BSCullingProcess() override;  // 15, compared: 0xfed8e0

    ObjectArray         objectArray;          // 00128
    std::uint8_t        cullQueue[0x30020];   // 00140
    RoomSharedMap       roomSharedMap;        // 30160
    BSPortalGraphEntry* portalGraphEntry;     // 30190
    std::uint8_t        unk30198[0x40];       // 30198
    AlphaGroupArray     alphaGroups;          // 301D8
    std::int32_t        alphaGroupIndex;      // 301F0
    std::uint32_t       alphaGroupStopIndex;  // 301F4
};
static_assert(offsetof(BSCullingProcess, objectArray) == 0x128, "objectArray offset");
static_assert(offsetof(BSCullingProcess, roomSharedMap) == 0x30160, "roomSharedMap offset");
static_assert(offsetof(BSCullingProcess, portalGraphEntry) == 0x30190, "portalGraphEntry offset");
static_assert(offsetof(BSCullingProcess, alphaGroups) == 0x301D8, "alphaGroups offset");
static_assert(sizeof(BSCullingProcess) == 0x301F8, "BSCullingProcess size");
