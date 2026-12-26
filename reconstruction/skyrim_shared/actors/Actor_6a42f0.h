// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: declarations after the cited sibling and community headers; offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_c_f4.cpp:9 Actor::RequestFlight (CC0-1.0)
// Adapted bodies: PathingRequestFlyTakeOff::Create follows momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Actor, TESObjectREFR, TESForm, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::RequestFlight, Actor::HasRequestedFlight, Actor::SetPathfindingGoal, TESObjectREFR::GetHandle, ActorMover::BuildRequest, Pathing::MakePathingLocation, PathingRequestFlyTakeOff::Create, hConditionSubject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingRequest, PathingRequestFlyTakeOff, BSPathingLocation, Pathing, ActorMover: EXE_RTTI
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLocation::location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSPathingCell, BSNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24); its record keeps the location as raw bytes
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk2C: GUESS(low)
// _ptr, refCount, unk08, unk0C, unk010, unk104, a_goalRadius, a_arg5, g_pathing31df208: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:146 resembles BSPointerHandle::operator= (found by the origin check after drafting; nothing was adapted from it; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_9_f4_mbstarray.cpp:35 resembles BSPointerHandle::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:61 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check after drafting; nothing was adapted from it; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4ea40.cpp:116 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dad3c0.cpp:113 resembles BSPathingRequest::IncRef (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e3bc40.cpp:156 resembles BSPathingRequest::DecRef (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryManager.h"

class Actor;
class TESObjectREFR;

template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() : handle(0) {}
    BSPointerHandle(const BSPointerHandle& a_rhs) : handle(a_rhs.handle) {}
    BSPointerHandle& operator=(const BSPointerHandle& a_rhs)
    {
        handle = a_rhs.handle;
        return *this;
    }

    std::uint32_t handle;  // 00
};
using ActorHandle = BSPointerHandle<Actor>;

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    explicit BSTSmartPointer(T* a_ptr) : _ptr(a_ptr) { AddReference(); }
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr) { AddReference(); }
    template <class U>
    BSTSmartPointer(const BSTSmartPointer<U>& a_rhs) : _ptr(a_rhs.get())
    {
        AddReference();
    }

    // The last holder deletes the object.
    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }

private:
    void AddReference()
    {
        if (_ptr) {
            _ptr->IncRef();
        }
    }

    T* _ptr;  // 00
};

// What an actor asks of the path search.
class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();  // 00

    void IncRef()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    long DecRef()
    {
        // the count is shared across threads
        return _InterlockedDecrement(&refCount);
    }

    long          refCount;     // 008
    std::uint32_t unk0C;        // 00C
    std::uint64_t unk010[0x1E];  // 010
};
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

// Asks for a way up into the air.
class PathingRequestFlyTakeOff : public BSPathingRequest
{
public:
    PathingRequestFlyTakeOff();  // callee at 0x4f7880

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    static BSTSmartPointer<PathingRequestFlyTakeOff> Create() { return BSTSmartPointer<PathingRequestFlyTakeOff>(new PathingRequestFlyTakeOff); }

    ActorHandle   hConditionSubject;  // 100
    std::uint32_t unk104[9];          // 104
};
static_assert(offsetof(PathingRequestFlyTakeOff, hConditionSubject) == 0x100, "hConditionSubject offset");
static_assert(sizeof(PathingRequestFlyTakeOff) == 0x128, "the allocation size");

class BSPathingCell;
struct BSNavmeshInfo;

template <class T>
class BSTArray;

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    ~BSPathingLocation();  // callee at 0x11b6ab0

    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    BSNavmeshInfo*                 navMeshInfo;       // 10
    BSTArray<BSNavmeshInfo*>*      navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(offsetof(BSPathingLocation, pathingCell) == 0x20, "BSPathingLocation::pathingCell offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

class Pathing
{
public:
    // The place on the mesh where a reference stands.
    BSPathingLocation MakePathingLocation(TESObjectREFR* a_ref);  // callee at 0x4d71a0
};

extern Pathing* g_pathing31df208;  // data at 0x31df208

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t unk08[3];  // 08
};

class TESObjectREFR : public TESForm
{
};

class Actor : public TESObjectREFR
{
public:
    void RequestFlight();  // compared: 0x6a42f0

private:
    bool HasRequestedFlight();                                                // callee at 0x6a4470
    ActorHandle GetHandle();                                                  // callee at 0x2f60c0
    bool SetPathfindingGoal(const BSTSmartPointer<BSPathingRequest>& a_request);  // callee at 0x6a56b0
};

class ActorMover
{
public:
    // Fills in the common parts of a request.
    static void BuildRequest(Actor* a_actor, const BSTSmartPointer<BSPathingRequest>& a_request, const BSPathingLocation& a_start, float a_goalRadius, void* a_arg5);  // callee at 0x792650
};
