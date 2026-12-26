// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source names through the included merged headers; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the save steps follow skyrim/ai/BGSProcedureDialogueActivateExecState_4632c0 (open pull request 4603 at commit b1d25081d4, same contributor, MIT), the count and the loop over the handles skyrim/ai/Crime_7b7830, the handle array skyrim/ai/SandBoxActorPackageData_7bf6b0.h, the load steps skyrim/ai/BGSProcedureShoutExecState_484e30 (all three open pull request 4634 at commit 25741b858b, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureFleeExecState: EXE_RTTI STANDIN; the compared functions are slots 6 and 7 of the vftable; declared again because the merged headers of the class declare neither and give the path request, the handles and the base class other types
// BGSProcedureFleeExecState::SaveGame, BGSProcedureFleeExecState::LoadGame, BGSProcedureFleeExecState::GetEntries, loc08, proc10, pathRequest, hasLocation, hasProcedure, typeName, location, handle, refr, count, i, stream, request, a_buffer, a_context: GUESS(low)
// origin20, distance2C, radius30, timer34, range38, state3C, flags40, entries48, targetRef60, sourceRef64, flag68, flag69, flag6A, flag6B, flag6C, flag6D: GUESS(low); the names of the merged header skyrim_shared/forms/BGSProcedureFleeExecState_469ee0.h
// FleeHandleArray, FleeHandleArray::size, FleeHandleArray::Data, FleeHandleArray::Construct, FleeHandleArray::Resize, a_first, a_count, a_size, item, resized: GUESS(low) STANDIN; invented names
// Function639b90, a_text, a_flags: GUESS(low); the callee at 0x639b90, a free function here because the merged buffer class does not declare it
// SaveVariable639cd0, a_value: GUESS(low); BGSSaveGameBuffer::SaveVariable in the merged header BGSSaveGameBuffer.h
// LoadVariable637e10: GUESS(low); the merged header SpectatorPackage_7c2210.h calls it SpectatorPackageReader::ReadCount
// LoadReferenceHandle17a940, a_handle: GUESS(low); TempLoadGameBuffer::Function17a940 in the merged unit TempLoadGameBuffer_17a940
// BSPathingStreamWrite, PathingStreamSaveGame: EXE_RTTI STANDIN; declared again because the merged skyrim/ai/combat/CombatPathT.h brings in its own reference handle classes and BGSProcedureFlightGrabExecState_46e340.h its own state and request classes
// BSPathingStreamWrite::Write, PathingStreamSaveGame::Write, PathingStreamSaveGame::PathingStreamSaveGame, PathingStreamSaveGame::~PathingStreamSaveGame, PathingStreamSaveGame::buffer, a_request: GUESS(low); the names of the merged header CombatPathT.h
// BSPathingStreamWrite::Slot00 to BSPathingStreamWrite::Slot0B, PathingStreamSaveGame::Slot00 to PathingStreamSaveGame::Slot0B: GUESS(low); virtual slots whose names are unknown
// WriteRequest, a_stream: GUESS(low)
// IProcedureTreeExecState, IAIWorldLocation, CreateLocation, CreateState, LoadValue, ReadRequest, BSTSmartPointer, BSPathingRequest, PathingStreamLoadGame, BGSLoadGameBuffer, BGSSaveGameBuffer, ObjectRefHandle, RefrPointer17ebe0, HeapStorage_79b410, NiPoint3, Obj178ba50: from the included headers, labelled there
#pragma once

#include "../../bscore/BSTArray_79b410.h"
#include "../../gamebryo/nimain/NiQuatTransform.h"
#include "../../unmapped/support/Obj178ba50.h"
#include "BGSProcedureDialogueActivateExecState_4634d0.h"

// Presumably writes a text to the save.
void Function639b90(BGSSaveGameBuffer* a_buffer, const char* a_text, std::uint32_t a_flags);  // compared callee: 0x639b90

// guess: writes a number in as few bytes as it needs
void SaveVariable639cd0(BGSSaveGameBuffer* a_buffer, std::uint32_t a_value);  // compared callee: 0x639cd0

// guess: reads a number that was written in as few bytes as it needs
std::uint32_t LoadVariable637e10(BGSLoadGameBuffer* a_buffer);  // compared callee: 0x637e10

// Reads a saved form and stores the handle of the reference it is.
bool LoadReferenceHandle17a940(BGSLoadGameBuffer* a_buffer, ObjectRefHandle* a_handle);  // compared callee: 0x17a940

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

// Writes the request through the generic stream interface.
inline void WriteRequest(BSPathingStreamWrite& a_stream, const BSTSmartPointer<BSPathingRequest>& a_request)
{
    a_stream.Write(a_request);
}

// Reference handles: the storage and the number of handles in use.
struct FleeHandleArray : public HeapStorage_79b410
{
    // The handles.
    ObjectRefHandle* Data() const { return static_cast<ObjectRefHandle*>(storage); }

    // Makes empty handles.
    void Construct(std::uint32_t a_first, std::uint32_t a_count)
    {
        ObjectRefHandle* item = Data() + a_first;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            item->handle = 0;
            ++item;
        }
    }

    // Changes the number of handles. False, with the number left alone, when the storage could not grow.
    bool Resize(std::uint32_t a_size)
    {
        bool resized = true;
        if (a_size != 0 && a_size != size) {
            if (a_size > capacity) {
                resized = capacity == 0 ? Reserve(a_size, sizeof(ObjectRefHandle)) : Grow(a_size, size, 0, 0, sizeof(ObjectRefHandle));
                if (resized) {
                    Construct(size, a_size - size);
                }
            } else if (a_size >= size) {
                Construct(size, a_size - size);
            }
        }
        if (resized) {
            size = a_size;
        }
        return resized;
    }

    std::uint32_t size;  // 10
};
static_assert(offsetof(FleeHandleArray, size) == 0x10, "FleeHandleArray::size offset");
static_assert(sizeof(FleeHandleArray) == 0x18, "FleeHandleArray size");

class BGSProcedureFleeExecState : public IProcedureTreeExecState
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context) override;  // compared: 0x46a980
    void LoadGame(BGSLoadGameBuffer* a_buffer, void* a_context) override;  // compared: 0x46acf0

    // The handles that the state keeps.
    const FleeHandleArray* GetEntries() const { return &entries48; }

    IAIWorldLocation*                 loc08;        // 08
    IProcedureTreeExecState*          proc10;       // 10
    BSTSmartPointer<BSPathingRequest> pathRequest;  // 18
    NiPoint3                          origin20;     // 20
    float                             distance2C;   // 2C
    float                             radius30;     // 30
    float                             timer34;      // 34
    float                             range38;      // 38
    std::uint32_t                     state3C;      // 3C
    std::uint32_t                     flags40;      // 40
    FleeHandleArray                   entries48;    // 48
    ObjectRefHandle                   targetRef60;  // 60
    ObjectRefHandle                   sourceRef64;  // 64
    bool                              flag68;       // 68
    bool                              flag69;       // 69
    bool                              flag6A;       // 6A
    bool                              flag6B;       // 6B
    bool                              flag6C;       // 6C
    bool                              flag6D;       // 6D
};
static_assert(offsetof(BGSProcedureFleeExecState, loc08) == 0x08, "BGSProcedureFleeExecState::loc08 offset");
static_assert(offsetof(BGSProcedureFleeExecState, pathRequest) == 0x18, "BGSProcedureFleeExecState::pathRequest offset");
static_assert(offsetof(BGSProcedureFleeExecState, origin20) == 0x20, "BGSProcedureFleeExecState::origin20 offset");
static_assert(offsetof(BGSProcedureFleeExecState, entries48) == 0x48, "BGSProcedureFleeExecState::entries48 offset");
static_assert(offsetof(BGSProcedureFleeExecState, targetRef60) == 0x60, "BGSProcedureFleeExecState::targetRef60 offset");
static_assert(offsetof(BGSProcedureFleeExecState, flag68) == 0x68, "BGSProcedureFleeExecState::flag68 offset");
static_assert(offsetof(BGSProcedureFleeExecState, flag6D) == 0x6D, "BGSProcedureFleeExecState::flag6D offset");
static_assert(sizeof(BGSProcedureFleeExecState) == 0x70, "the size the image's creator allocates");
