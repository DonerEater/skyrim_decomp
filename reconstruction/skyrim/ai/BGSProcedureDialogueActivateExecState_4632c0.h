// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the bodies follow the merged units skyrim/ai/BGSProcedureAcquireExecState_45e700 and skyrim/ai/BGSProcedureFlightGrabExecState_46e340 (same class family, MIT); IAIWorldLocation and Function639b90 from open pull request 4546 at commit ec0ebcb349 (same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureDialogueActivateExecState: EXE_RTTI STANDIN; the compared function is slot 6 of the vftable; declared again because the merged headers of the class have no save function and give its members other types
// BGSProcedureDialogueActivateExecState::SaveGame, BGSProcedureDialogueActivateExecState::loc08, BGSProcedureDialogueActivateExecState::loc10, BGSProcedureDialogueActivateExecState::pathRequest, BGSProcedureDialogueActivateExecState::proc38, unk20, unk24, unk28, unk40, unk41, unk42, hasFirstLocation, hasSecondLocation, hasProcedure, handle, actor, stream, request, out, a_buffer, a_context: GUESS(low); the merged unit BGSProcedureDialogueActivateExecState_462f70.h, the destructor, releases 0x18 as a BSTSmartPointer
// IAIWorldLocation: EXE_RTTI STANDIN; declared again because skyrim/ai/IAIWorldLocation.h and BGSPackageDataLocationWrapper_44e3c0.h have none of the slots used here
// IAIWorldLocation::GetTypeName, IAIWorldLocation::SaveGame: GUESS(low); slots 0x13 and 0x14, the second as in the merged unit skyrim/ai/BGSAIWorldLocationRefRadius_448760.h
// IAIWorldLocation::Slot01 to IAIWorldLocation::Slot12, BSPathingStreamWrite::Slot00 to BSPathingStreamWrite::Slot0B, PathingStreamSaveGame::Slot00 to PathingStreamSaveGame::Slot0B: GUESS(low); virtual slots whose names are unknown
// Function639b90, a_text, a_flags: GUESS(low); the callee at 0x639b90, a free function here because the merged buffer class does not declare it
// BSPathingStreamWrite, PathingStreamSaveGame, BSPathingRequest, PathingRequest: EXE_RTTI STANDIN; declared again because skyrim/ai/BGSProcedureFlightGrabExecState_46e340.h, whose text this follows, does not know the class of the object, and skyrim/ai/combat/CombatPathT.h brings in a second definition of the buffer
// BSPathingStreamWrite::Write, PathingStreamSaveGame::Write, PathingStreamSaveGame::PathingStreamSaveGame, PathingStreamSaveGame::~PathingStreamSaveGame, PathingStreamSaveGame::buffer, a_request: GUESS(low); the names of the merged unit skyrim/ai/combat/CombatPathT.h
// BSTSmartPointer, BSIntrusiveRefCounted, BSIntrusiveRefCounted::_refCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared; declared again because the pointer in the merged bscore/BSTSmartPointer.h has no constructor that shares an object
// BSTSmartPointer::ptr, a_other, old: GUESS(low)
// BSTimeStampedPointer, BSTimeStampedPointer::Function3ae840, BSTimeStampedPointer::unk00, BSTimeStampedPointer::unk08: GUESS(low) STANDIN; the class name is the one of the merged unit BGSProcedureDialogueActivateExecState_462e00.h, declared again because that header brings its own BGSProcedureDialogueActivateExecState
// IProcedureTreeExecState, BGSSaveGameBuffer, SaveForm, SaveValue, ActorHandle, ActorPointer18ff80: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../skyrim_shared/saveload/HandleManager18ff80_442be0.h"
#include "BGSProcedureAcquireExecState_45e700.h"

// Presumably writes a text to the save.
void Function639b90(BGSSaveGameBuffer* a_buffer, const char* a_text, std::uint32_t a_flags);  // callee at 0x639b90

class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();  // 00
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
    virtual const char* const& GetTypeName();            // 13
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer);  // 14
};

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

// No data members: partial view of PathingRequest.
class PathingRequest : public BSPathingRequest
{
};

// Holds a counted object; drops the count on destruction and deletes the object at zero.
template <class T>
class BSTSmartPointer
{
public:
    // Shares the object of a pointer to a derived class.
    template <class U>
    BSTSmartPointer(const BSTSmartPointer<U>& a_other) : ptr(a_other.ptr)
    {
        if (ptr) {
            // the count is shared across threads
            _InterlockedIncrement(&ptr->_refCount);
        }
    }

    // Drops the count and deletes the object when it reaches zero.
    ~BSTSmartPointer()
    {
        T* const old = ptr;
        // the count is shared across threads
        if (old && _InterlockedDecrement(&old->_refCount) == 0) {
            delete old;
        }
    }

    T* ptr;  // 00
};

// Writes pathing data; the first twelve slots are pure in this base.
class BSPathingStreamWrite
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
    virtual bool Write(const BSTSmartPointer<BSPathingRequest>& a_request);  // 0C
};

// A pathing stream that writes into a save buffer.
class PathingStreamSaveGame : public BSPathingStreamWrite
{
public:
    explicit PathingStreamSaveGame(BGSSaveGameBuffer* a_buffer);  // compared callee: 0x7ac290
    ~PathingStreamSaveGame();                                      // compared callee: 0x7ac2b0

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
    bool Write(const BSTSmartPointer<BSPathingRequest>& a_request) override;  // 0C

    BGSSaveGameBuffer* buffer;  // 08
};
static_assert(offsetof(PathingStreamSaveGame, buffer) == 0x08, "PathingStreamSaveGame::buffer offset");

class BSTimeStampedPointer
{
public:
    void Function3ae840(BGSSaveGameBuffer* a_buffer);  // callee at 0x3ae840

    std::uint32_t unk00;  // 00
    void*         unk08;  // 08
};
static_assert(offsetof(BSTimeStampedPointer, unk08) == 0x08, "BSTimeStampedPointer::unk08 offset");
static_assert(sizeof(BSTimeStampedPointer) == 0x10, "BSTimeStampedPointer size");

class BGSProcedureDialogueActivateExecState : public IProcedureTreeExecState
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context) override;  // compared: 0x4632c0

    IAIWorldLocation*               loc08;        // 08
    IAIWorldLocation*               loc10;        // 10
    BSTSmartPointer<PathingRequest> pathRequest;  // 18
    ActorHandle                     unk20;        // 20
    float                           unk24;        // 24
    BSTimeStampedPointer            unk28;        // 28
    IProcedureTreeExecState*        proc38;       // 38
    std::uint8_t                    unk40;        // 40
    std::uint8_t                    unk41;        // 41
    std::uint8_t                    unk42;        // 42
};
static_assert(offsetof(BGSProcedureDialogueActivateExecState, loc08) == 0x08, "BGSProcedureDialogueActivateExecState::loc08 offset");
static_assert(offsetof(BGSProcedureDialogueActivateExecState, loc10) == 0x10, "BGSProcedureDialogueActivateExecState::loc10 offset");
static_assert(offsetof(BGSProcedureDialogueActivateExecState, pathRequest) == 0x18, "BGSProcedureDialogueActivateExecState::pathRequest offset");
static_assert(offsetof(BGSProcedureDialogueActivateExecState, unk20) == 0x20, "BGSProcedureDialogueActivateExecState::unk20 offset");
static_assert(offsetof(BGSProcedureDialogueActivateExecState, unk24) == 0x24, "BGSProcedureDialogueActivateExecState::unk24 offset");
static_assert(offsetof(BGSProcedureDialogueActivateExecState, unk28) == 0x28, "BGSProcedureDialogueActivateExecState::unk28 offset");
static_assert(offsetof(BGSProcedureDialogueActivateExecState, proc38) == 0x38, "BGSProcedureDialogueActivateExecState::proc38 offset");
static_assert(offsetof(BGSProcedureDialogueActivateExecState, unk40) == 0x40, "BGSProcedureDialogueActivateExecState::unk40 offset");
static_assert(offsetof(BGSProcedureDialogueActivateExecState, unk41) == 0x41, "BGSProcedureDialogueActivateExecState::unk41 offset");
static_assert(offsetof(BGSProcedureDialogueActivateExecState, unk42) == 0x42, "BGSProcedureDialogueActivateExecState::unk42 offset");
