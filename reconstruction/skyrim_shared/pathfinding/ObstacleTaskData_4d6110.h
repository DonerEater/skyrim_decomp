// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_7_f4.cpp:110
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_6_o2.cpp:1487 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_d_o2.cpp:291 resembles BSTArray::Data (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 resembles BSTArray::operator[] (found by the origin check after drafting; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_8_o2.cpp:1140 resembles BSTArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTSmartPointer, PathingCell::GetCell, TESForm::SetFile, BSNavmeshInfo::navMeshID: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer::get, BSTSmartPointer::ptr, BSTArray::count, ObstacleTaskData::ReplaceNavMesh: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTSmartPointer::operator->, BSTSmartPointer::operator bool, ObstacleOperation4d6110::result, BSTArray::elements, ObstacleTaskData::sourceMesh, ObstacleTaskData::newMesh, ObstacleTaskData::replaceAlways: GUESS(low)
// BSPathingCell, PathingCell, BSNavmesh, TESForm, TESChildCell, NavMesh, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// BSNavmesh::GetPathingCell11dee90, NavMesh::SetFormID4c1c10, BSNavmeshInfo::SetNavMesh11eaac0, TESObjectCELL::ReplaceNavMesh2bcdf0, ObstacleOperation4d6110: GUESS(low); the number is an address
// BSNavmesh::refCount, ObstacleTaskData::info, ObstacleTaskData::operations: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling spells the name with another prefix or case
// TESForm::GetFile, BSTArray, BSTArray::Data, BSTArray::size, BSTArray::operator[], BSTArray::capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk08, ObstacleOperation4d6110::unk00, ObstacleOperation4d6110::unk08, ObstacleOperation4d6110::unk10, BSTArray::unk0C, ObstacleTaskData::unk00, ObstacleTaskData::unk58: GUESS(low); placeholders, purpose unknown
// BSNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the compared code uses is declared
// ObstacleTaskData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; only what the compared code uses is declared
// a_index, a_file: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_object, a_formID, a_mesh, a_old, a_new: GUESS(low)
// ObstacleTaskData::ReplaceNavMesh: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of ReplaceNavMesh, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_7_f4.cpp:110 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESFile;
class TESObjectCELL;

// A counted pointer.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(T* a_object) : ptr(a_object)
    {
        if (ptr) {
            _InterlockedIncrement(&ptr->refCount);  // the count is shared between threads
        }
    }

    ~BSTSmartPointer()
    {
        T* const object = ptr;
        if (object && _InterlockedDecrement(&object->refCount) == 0) {  // the count is shared between threads
            delete object;
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

class BSPathingCell
{
public:
    virtual ~BSPathingCell();
};

class PathingCell : public BSPathingCell
{
public:
    TESObjectCELL* GetCell();  // callee at 0x4e0340
};

class BSNavmesh
{
public:
    virtual ~BSNavmesh();  // 00

    const BSTSmartPointer<BSPathingCell>& GetPathingCell11dee90() const;  // callee at 0x11dee90

    // volatile: shared between threads and only changed by the interlocked intrinsics, which take a volatile long
    volatile long refCount;  // 08
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    TESFile* GetFile(std::int32_t a_index) const;  // callee at 0x1e5ae0
    void     SetFile(TESFile* a_file);             // callee at 0x1e5b30

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESChildCell
{
public:
    virtual ~TESChildCell();  // 00
};

class NavMesh : public TESForm, public TESChildCell, public BSNavmesh
{
public:
    void SetFormID4c1c10(std::uint32_t a_formID);  // callee at 0x4c1c10
};

// Knows where a navigation mesh lies and what it is connected to.
class BSNavmeshInfo
{
public:
    void SetNavMesh11eaac0(BSNavmesh* a_mesh);  // callee at 0x11eaac0

    std::uint32_t navMeshID;  // 00
};

class TESObjectCELL
{
public:
    bool ReplaceNavMesh2bcdf0(const BSTSmartPointer<NavMesh>& a_old, const BSTSmartPointer<NavMesh>& a_new);  // callee at 0x2bcdf0
};

// One change an obstacle makes to a mesh.
struct ObstacleOperation4d6110
{
    std::uint64_t unk00;   // 00
    std::uint32_t unk08;   // 08
    std::uint32_t result;  // 0C
    std::uint64_t unk10;   // 10
};
static_assert(sizeof(ObstacleOperation4d6110) == 0x18, "ObstacleOperation4d6110 size");

// The engine's growable array.
template <class T>
class BSTArray
{
public:
    const T*      Data() const { return static_cast<const T*>(elements); }
    std::uint32_t size() const { return count; }
    const T&      operator[](std::uint32_t a_index) const { return Data()[a_index]; }

    void*         elements;  // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
};

// The changes of one mesh, worked on away from the main thread.
class ObstacleTaskData
{
public:
    bool ReplaceNavMesh();

    std::uint8_t                      unk00[0x28];    // 00
    BSNavmeshInfo*                    info;           // 28
    BSTSmartPointer<BSNavmesh>        sourceMesh;     // 30
    BSTSmartPointer<BSNavmesh>        newMesh;        // 38
    BSTArray<ObstacleOperation4d6110> operations;     // 40
    std::uint8_t                      unk58[0x30];    // 58
    bool                              replaceAlways;  // 88
};
static_assert(offsetof(ObstacleTaskData, replaceAlways) == 0x88, "replaceAlways offset");
