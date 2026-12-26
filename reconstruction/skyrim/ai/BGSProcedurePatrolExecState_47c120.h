// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source names through the included merged header; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the load steps follow BGSProcedureShoutExecState_484e30; the stream and request classes follow skyrim/ai/BGSProcedureDialogueActivateExecState_4632c0.h (open pull request 4603 at commit b1d25081d4, same contributor, MIT), the assignment of the smart pointer the merged bsscript/IVirtualMachine.h, and ReadRequest the merged skyrim/ai/combat/CombatPathT.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedurePatrolExecState: EXE_RTTI STANDIN; the compared function is slot 7 of the vftable; declared again because the merged headers of the class have no load function
// BGSProcedurePatrolExecState::LoadGame, kLoadContext, unk08, patrolData, proc18, proc20, unk28, pathRequest, unk50, unk51, unk52, memoryScope, hasFirstState, hasSecondState, stream, request, ReadRequest, a_stream, a_buffer, a_context: GUESS(low)
// PatrolActorPackageData, PatrolActorPackageData::PatrolActorPackageData: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared again because the merged header unmapped/leaves/PatrolActorPackageData_7bc0f0.h has a base without the load function
// PatrolActorPackageData::targetHandle, PatrolActorPackageData::unk0C, PatrolActorPackageData::unk18, a_size: GUESS(low); the first is the name of that header
// BSPathingStreamRead, PathingStreamLoadGame, BSPathingRequest: EXE_RTTI STANDIN; declared again because the merged skyrim/ai/combat/CombatPathT.h brings in its own reference handle classes
// BSPathingStreamRead::Read, PathingStreamLoadGame::Read, PathingStreamLoadGame::PathingStreamLoadGame, PathingStreamLoadGame::~PathingStreamLoadGame, PathingStreamLoadGame::buffer, a_request: GUESS(low); the names of the merged header CombatPathT.h
// BSPathingStreamRead::Slot00 to BSPathingStreamRead::Slot0C, PathingStreamLoadGame::Slot00 to PathingStreamLoadGame::Slot0C: GUESS(low); virtual slots whose names are unknown
// BSTSmartPointer, BSIntrusiveRefCounted, BSIntrusiveRefCounted::_refCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared; declared again because the pointer in the merged bscore/BSTSmartPointer.h has neither an empty constructor nor an assignment
// BSTSmartPointer::operator=, BSTSmartPointer::ptr, a_other, object, old: GUESS(low)
// ActorPackageData, IProcedureTreeExecState, CreateState, LoadValue, BGSLoadGameBuffer, ObjectRefHandle, MemoryManager, MemoryContextScope, Obj178ba10, Obj178bb00: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../bscore/MemoryContextScope.h"
#include "../../bscore/MemoryManager.h"
#include "../../unmapped/support/Obj178ba10.h"
#include "../../unmapped/support/Obj178bb00.h"
#include "BGSProcedureShoutExecState_484e30.h"

// What an actor running a patrol package keeps.
class PatrolActorPackageData : public ActorPackageData
{
public:
    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    PatrolActorPackageData();  // compared callee: 0x7bc0f0

    std::uint32_t   unk08;         // 08
    std::uint32_t   unk0C;         // 0C
    ObjectRefHandle targetHandle;  // 10
    std::uint64_t   unk18[5];      // 18
};
static_assert(offsetof(PatrolActorPackageData, targetHandle) == 0x10, "PatrolActorPackageData::targetHandle offset");
static_assert(sizeof(PatrolActorPackageData) == 0x40, "the size the load function allocates");

class BSIntrusiveRefCounted
{
public:
    // the count is shared across threads
    long _refCount;  // 00
};

// A request for a path; it is counted and deleted through its virtual destructor.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00
};

// Holds a counted object; drops the count on destruction and deletes the object at zero.
template <class T>
class BSTSmartPointer
{
public:
    // Holds nothing.
    BSTSmartPointer() : ptr(nullptr) {}

    // Drops the count and deletes the object when it reaches zero.
    ~BSTSmartPointer()
    {
        T* const old = ptr;
        // the count is shared across threads
        if (old && _InterlockedDecrement(&old->_refCount) == 0) {
            delete old;
        }
    }

    // Shares the other pointer's object and drops the one held before.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_other)
    {
        T* const object = a_other.ptr;
        T* const old = ptr;
        if (object != old) {
            if (object) {
                // the count is shared across threads
                _InterlockedIncrement(&object->_refCount);
            }
            ptr = object;
            // the count is shared across threads
            if (old && _InterlockedDecrement(&old->_refCount) == 0) {
                delete old;
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

// Reads pathing data.
class BSPathingStreamRead
{
public:
    virtual bool Slot00() = 0;  // 00
    virtual bool Slot01() = 0;  // 01
    virtual bool Slot02() = 0;  // 02
    virtual bool Slot03() = 0;  // 03
    virtual bool Slot04() = 0;  // 04
    virtual bool Slot05() = 0;  // 05
    virtual bool Slot06() = 0;  // 06
    virtual bool Slot07() = 0;  // 07
    virtual bool Slot08() = 0;  // 08
    virtual bool Slot09() = 0;  // 09
    virtual bool Slot0A() = 0;  // 0A
    virtual bool Slot0B() = 0;  // 0B
    virtual bool Slot0C() = 0;  // 0C
    virtual bool Read(BSTSmartPointer<BSPathingRequest>& a_request);  // 0D
};

// A pathing stream that reads from a save buffer.
class PathingStreamLoadGame : public BSPathingStreamRead
{
public:
    explicit PathingStreamLoadGame(BGSLoadGameBuffer* a_buffer);  // compared callee: 0x7abae0
    ~PathingStreamLoadGame();                                      // compared callee: 0x7abb00

    bool Slot00() override;  // 00
    bool Slot01() override;  // 01
    bool Slot02() override;  // 02
    bool Slot03() override;  // 03
    bool Slot04() override;  // 04
    bool Slot05() override;  // 05
    bool Slot06() override;  // 06
    bool Slot07() override;  // 07
    bool Slot08() override;  // 08
    bool Slot09() override;  // 09
    bool Slot0A() override;  // 0A
    bool Slot0B() override;  // 0B
    bool Slot0C() override;  // 0C
    bool Read(BSTSmartPointer<BSPathingRequest>& a_request) override;  // 0D

    BGSLoadGameBuffer* buffer;  // 08
};
static_assert(offsetof(PathingStreamLoadGame, buffer) == 0x08, "PathingStreamLoadGame::buffer offset");

// Reads the request through the generic stream interface.
inline void ReadRequest(BSPathingStreamRead& a_stream, BSTSmartPointer<BSPathingRequest>& a_request)
{
    a_stream.Read(a_request);
}

class BGSProcedurePatrolExecState : public IProcedureTreeExecState
{
public:
    // The number of the allocation context while the state is read.
    static constexpr std::uint32_t kLoadContext = 0x73;

    void LoadGame(BGSLoadGameBuffer* a_buffer, void* a_context) override;  // compared: 0x47c120

    std::uint32_t                     unk08;        // 08
    PatrolActorPackageData*           patrolData;   // 10
    IProcedureTreeExecState*          proc18;       // 18
    IProcedureTreeExecState*          proc20;       // 20
    std::uint64_t                     unk28[4];     // 28
    BSTSmartPointer<BSPathingRequest> pathRequest;  // 48
    std::uint8_t                      unk50;        // 50
    std::uint8_t                      unk51;        // 51
    std::uint8_t                      unk52;        // 52
};
static_assert(offsetof(BGSProcedurePatrolExecState, patrolData) == 0x10, "BGSProcedurePatrolExecState::patrolData offset");
static_assert(offsetof(BGSProcedurePatrolExecState, proc20) == 0x20, "BGSProcedurePatrolExecState::proc20 offset");
static_assert(offsetof(BGSProcedurePatrolExecState, pathRequest) == 0x48, "BGSProcedurePatrolExecState::pathRequest offset");
static_assert(offsetof(BGSProcedurePatrolExecState, unk52) == 0x52, "BGSProcedurePatrolExecState::unk52 offset");
static_assert(sizeof(BGSProcedurePatrolExecState) == 0x58, "the size the image's creator allocates");
