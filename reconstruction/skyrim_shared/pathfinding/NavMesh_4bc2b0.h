// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; community headers; sibling symbol maps through the included headers).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/navmesh_loadsave.cpp:158
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074fd80.cpp:323
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_3_f4.cpp:328 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_5_o2.cpp:304 resembles BSTScatterTableIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_d_o2_mbstarray.cpp:167 resembles BSTHashMap::SetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NavMesh, BSNavmesh, TESChildCell, BSNavmeshObstacleData, BSNavmeshObstacleUndoData: EXE_RTTI STANDIN; partial views
// CopyNavMeshDataTo: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSTScatterTableIterator, entry, last: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmeshVertex, BSNavmeshVertex::location, BSNavmeshTriangle, vertices, triangles, triangleFlags, traversalFlags, BSNavmeshTriangleEdgePortal, otherMeshID, triangle, edgeIndex, BSNavmeshEdgeExtraInfo, type, portal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshTriangleDoorPortal, door, owningTriangleIndex, BSNavmeshClosedDoorInfo, triangleIndex, BSNavmeshCoverEdge, data, BSNavmeshGrid, gridSize, columnSectionLen, rowSectionLen, gridBoundsMin, gridBoundsMax, gridData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QNavmeshID, extraEdgeInfo, doorPortals, closedDoors, coverArray, meshGrid, obstacles, triangleToObstacleMap, BSNavmesh::unk0F0, parentCell, BSNavmesh::unk110, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiRefObject::DeleteThis, IncRefCount, DecRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declarations/NiRefObject.h has no count, and gamebryo/nimain/NiPointer.h does not go together with bsscript/Actor_6c5220.h
// GetSaveParentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HeapArray, BSNavmeshGrid::CopyTo, BSTHashMap::Traits, BSTHashMap::SetAt, table: GUESS(low)
// BSTHashMap::begin, BSTHashMap::end, BSTHashMap::GetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTHashMap::unk00, BSNavmeshObstacleData::unk10 to unkB8, flag98, flag99, rigidBody, BSNavmeshObstacleUndoData::unk10 to unkA8, a_copy, a_other, a_to, a_position, a_key, a_value: GUESS(low)
// BSTHashMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObstacleDataPointer, ObstacleUndoDataPointer: GUESS(low); CommonLibSSE-NG holds both kinds in a NiPointer, which counts the same way
// FindRandomPointWithinRadius, MoveAwayFromEdge: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FindTriangleForLocationFilter: EXE_RTTI STANDIN
// BSNavmesh::kNoTriangle, Function11e2ed0, a_center, a_radius, a_result, a_point, a_filter, a_distance: GUESS(low); the second as in the merged unit BSNavmesh_11e2ed0
// BSTArray, BSTScatterTable and its parts: from the merged headers; TESForm, NiPoint3, BSTSmartPointer, BSIntrusiveRefCounted: from bsscript/Actor_6c5220.h; BSPathingCell, BSPathingDoor: from PathingDoor_4e1950.h; labelled there
// Other units that need a navigation mesh include this header.
// unk00C, unk0A, unk0C, unk24, unk7: GUESS(low); unknown members, named by their offsets
// DecRefCount::count: GUESS(low); as in the merged gamebryo/nimain/NiPointer.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/BSTScatterTable.h"
#include "../../bsscript/Actor_6c5220.h"
#include "PathingDoor_4e1950.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&_refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        const long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: declared so in the merged gamebryo/nimain/NiPointer.h; several threads may change the count
    volatile long _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

class bhkRigidBody;
struct FindTriangleForLocationFilter;

// What an obstacle on the navigation meshes is made from.
class BSNavmeshObstacleData : public NiRefObject
{
public:
    BSNavmeshObstacleData();            // callee at 0x11f2630
    ~BSNavmeshObstacleData() override;  // callee at 0x11f26f0

    std::uint64_t                          unk10;      // 10
    NiPointer<bhkRigidBody>                rigidBody;  // 18
    std::uint64_t                          unk20;      // 20
    std::uint32_t                          unk28[28];  // 28
    bool                                   flag98;     // 98
    bool                                   flag99;     // 99
    BSTArray<void*, BSTArrayHeapAllocator> unkA0;      // A0
    std::uint64_t                          unkB8;      // B8
};
static_assert(offsetof(BSNavmeshObstacleData, rigidBody) == 0x18, "BSNavmeshObstacleData::rigidBody offset");
static_assert(sizeof(BSNavmeshObstacleData) == 0xC0, "BSNavmeshObstacleData size");

using ObstacleDataPointer = BSTSmartPointer<BSNavmeshObstacleData, BSTSmartPointerGamebryoRefCount>;

// What it takes to remove an obstacle again.
class BSNavmeshObstacleUndoData : public NiRefObject
{
public:
    ~BSNavmeshObstacleUndoData() override;

    std::uint64_t                          unk10;     // 10
    NiPointer<NiRefObject>                 unk18;     // 18
    std::uint64_t                          unk20;     // 20
    std::uint64_t                          unk28;     // 28
    BSTArray<void*, BSTArrayHeapAllocator> unk30;     // 30
    BSTArray<void*, BSTArrayHeapAllocator> unk48;     // 48
    std::uint64_t                          unk60;     // 60
    std::uint64_t                          unk68[5];  // 68
    BSTArray<void*, BSTArrayHeapAllocator> unk90;     // 90
    BSTArray<void*, BSTArrayHeapAllocator> unkA8;     // A8
};
static_assert(sizeof(BSNavmeshObstacleUndoData) == 0xC0, "BSNavmeshObstacleUndoData size");

using ObstacleUndoDataPointer = BSTSmartPointer<BSNavmeshObstacleUndoData, BSTSmartPointerGamebryoRefCount>;

// An array in the game's heap.
template <class T>
using HeapArray = BSTArray<T, BSTArrayHeapAllocator>;

struct BSNavmeshVertex
{
    NiPoint3 location;  // 0
};

// One triangle; triangleFlags and traversalFlags are bit sets.
struct BSNavmeshTriangle
{
    std::uint16_t vertices[3];     // 00
    std::uint16_t triangles[3];    // 06
    std::uint16_t triangleFlags;   // 0C
    std::uint16_t traversalFlags;  // 0E
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

struct BSNavmeshTriangleEdgePortal
{
    std::uint32_t otherMeshID;  // 0
    std::uint16_t triangle;     // 4
    std::int8_t   edgeIndex;    // 6
    std::uint8_t  unk7;         // 7
};

struct BSNavmeshEdgeExtraInfo
{
    std::uint32_t               type;    // 0
    BSNavmeshTriangleEdgePortal portal;  // 4
};
static_assert(sizeof(BSNavmeshEdgeExtraInfo) == 0xC, "BSNavmeshEdgeExtraInfo size");

struct BSNavmeshTriangleDoorPortal
{
    BSTSmartPointer<BSPathingDoor> door;                 // 00
    std::uint16_t                  owningTriangleIndex;  // 08
    std::uint16_t                  unk0A;                // 0A
    std::uint32_t                  unk0C;                // 0C
};

struct BSNavmeshClosedDoorInfo
{
    BSTSmartPointer<BSPathingDoor> door;           // 00
    std::uint16_t                  triangleIndex;  // 08
    std::uint16_t                  unk0A;          // 0A
    std::uint32_t                  unk0C;          // 0C
};

struct BSNavmeshCoverEdge
{
    std::uint16_t vertices[2];  // 00
    std::uint32_t data;         // 04
};

// Sorts the triangles into cells for quick lookups.
struct BSNavmeshGrid
{
    void CopyTo(BSNavmeshGrid& a_to) const;  // callee at 0x11ddcf0

    std::uint32_t                                  gridSize;          // 00
    float                                          columnSectionLen;  // 04
    float                                          rowSectionLen;     // 08
    NiPoint3                                       gridBoundsMin;     // 0C
    NiPoint3                                       gridBoundsMax;     // 18
    std::uint32_t                                  unk24;             // 24
    HeapArray<std::uint16_t>*                      gridData;          // 28
};
static_assert(sizeof(BSNavmeshGrid) == 0x30, "BSNavmeshGrid size");

// A place in a hash table: an entry in use, or the end.
template <class E>
class BSTScatterTableIterator
{
public:
    BSTScatterTableIterator(E* a_entry, E* a_last) : entry(a_entry), last(a_last) {}

    // Goes to the next entry in use.
    BSTScatterTableIterator& operator++()
    {
        do {
            ++entry;
        } while (entry < last && !entry->pNext);
        return *this;
    }

    bool operator!=(const BSTScatterTableIterator& a_other) const { return entry != a_other.entry; }

    E* entry;  // 00
    E* last;   // 08
};

// The hash table of the engine, from a key to a value (partial view).
template <class K, class V>
class BSTHashMap
{
public:
    struct Traits
    {
        using KeyType = K;
        using ValueType = V;
        using EntryType = ScatterTableEntry<K, V>;
        using HashPolicy = ScatterTableCRCHash<K>;
        using StorageType = ScatterTableHeapStorage<EntryType>;
    };
    using EntryType = typename Traits::EntryType;
    using Iterator = BSTScatterTableIterator<EntryType>;

    // The first entry in use, or the end; the search is written as in the merged skyrim_shared/pathfinding/NavMeshInfoMapView_4c5510.h.
    Iterator begin() const
    {
        EntryType* first = nullptr;
        EntryType* last = nullptr;
        if (table.kStorage.pTable) {
            last = table.kStorage.pTable + table.uiSize;
            bool found = false;
            first = table.kStorage.pTable;
            while (!found && first < last) {
                if (first->pNext) {
                    found = true;
                } else {
                    ++first;
                }
            }
        }
        return Iterator(first, last);
    }

    Iterator end() const
    {
        EntryType* const last = table.kStorage.pTable ? table.kStorage.pTable + table.uiSize : nullptr;
        return Iterator(last, last);
    }

    // Copies the key and the value at a place, if there is one; the test is that of the cited table.
    void GetAt(const Iterator& a_position, K& a_key, V& a_value) const
    {
        if (a_position.entry) {
            a_key = a_position.entry->Key;
            a_value = a_position.entry->Value;
        }
    }

    // Stores a value under a key.
    void SetAt(const K& a_key, const V& a_value)
    {
        NoOpPreviousValueFunctor previous;
        table.SetAtImpl(a_key, a_value, previous);
    }

    std::uint64_t           unk00;  // 00
    BSTScatterTable<Traits> table;  // 08
};

// A walkable surface made of triangles.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    // What a search returns when no triangle fits.
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    virtual ~BSNavmesh();                    // 00
    virtual std::uint32_t QNavmeshID() = 0;  // 01

    bool FindRandomPointWithinRadius(const NiPoint3& a_center, float a_radius, NiPoint3* a_result);  // compared: 0x11e43d0

    std::uint16_t Function11e2ed0(const NiPoint3& a_point, const FindTriangleForLocationFilter& a_filter);  // callee at 0x11e2ed0
    NiPoint3      MoveAwayFromEdge(const NiPoint3& a_point, float a_distance);                              // callee at 0x11e45d0

    std::uint32_t                                                          unk00C;                 // 00C
    HeapArray<BSNavmeshVertex>                                             vertices;               // 010
    HeapArray<BSNavmeshTriangle>                                           triangles;              // 028
    HeapArray<BSNavmeshEdgeExtraInfo>                                      extraEdgeInfo;          // 040
    HeapArray<BSNavmeshTriangleDoorPortal>                                 doorPortals;            // 058
    HeapArray<BSNavmeshClosedDoorInfo>                                     closedDoors;            // 070
    HeapArray<BSNavmeshCoverEdge>                                          coverArray;             // 088
    BSNavmeshGrid                                                          meshGrid;               // 0A0
    HeapArray<ObstacleUndoDataPointer>                        obstacles;              // 0D0
    BSTHashMap<std::uint16_t, ObstacleDataPointer>*     triangleToObstacleMap;  // 0E8
    HeapArray<void*>                                                       unk0F0;                 // 0F0
    BSTSmartPointer<BSPathingCell>                                         parentCell;             // 108
    void*                                                                  unk110;                 // 110
};
static_assert(sizeof(BSNavmesh) == 0x118, "BSNavmesh size");

class TESChildCell
{
public:
    virtual ~TESChildCell();                        // 00
    virtual TESObjectCELL* GetSaveParentCell() = 0;  // 01
};

// A navigation mesh of a cell, as a form of the game.
class NavMesh : public TESForm, public TESChildCell, public BSNavmesh
{
public:
    void CopyNavMeshDataTo(BSTSmartPointer<NavMesh>& a_copy) const;  // compared: 0x4bc2b0
    void Function4bc1c0(BSTSmartPointer<NavMesh>& a_copy) const;     // compared: 0x4bc1c0
};
static_assert(sizeof(NavMesh) == 0x140, "NavMesh size");
