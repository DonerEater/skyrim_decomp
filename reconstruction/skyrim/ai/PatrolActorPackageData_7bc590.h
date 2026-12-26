// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source names through the included merged load buffer header; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the base class and the save calls follow skyrim/ai/SandBoxActorPackageData_7bf320 of the open pull request 4603 (commit b1d25081d4, same contributor, MIT), LoadReferenceHandle follows the merged unit skyrim_shared/saveload/TempLoadGameBuffer_17a940, HandleOf and ReadFormAs follow skyrim/ai/BGSProcedureShoutExecState_484e30.h of the open pull request 4634 (commit 25741b858b, same contributor, MIT), and the array loop follows the merged unit unmapped/support/BGSProcedureTreeRandomExecState_48c8c0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PatrolActorPackageData, ActorPackageData: EXE_RTTI STANDIN; the two functions are slots 5 and 6 of the table of PatrolActorPackageData; declared again because the merged headers of the two classes declare neither slot and give the array no type
// PatrolActorPackageData::SaveGame, PatrolActorPackageData::LoadGame, ActorPackageData::SaveGame, ActorPackageData::LoadGame, GetReferences, a_buffer, count, handle, refr, i: GUESS(low); invented names
// unk08, unk0C, unk30, unk34, flag35, unk38, targetHandle, references: GUESS(low); unk30, unk34, flag35 and unk38 as in the merged header unmapped/support/PatrolActorPackageData_7bc200.h, targetHandle as in unmapped/leaves/PatrolActorPackageData_7bc0f0.h
// Slot01, Slot02, Slot03, Slot04: GUESS(low); virtual slots whose names are unknown
// PatrolHandleArray, PatrolHandleArray::operator[], a_index: GUESS(low) STANDIN; the merged array with its elements typed
// kLastMode: GUESS(low); the highest value of unk08 that loading keeps
// SaveVariable639cd0, a_value: GUESS(low); BGSSaveGameBuffer::SaveVariable in the merged header BGSSaveGameBuffer.h
// LoadVariable637e10: GUESS(low); the merged unit SpectatorPackage_7c2210.h calls it SpectatorPackageReader::ReadCount
// LoadValue: GUESS(low); as BGSLoadGameBuffer::LoadValue in the merged header CombatTargetSelectorStandard_862200.h
// ReadSavedFormID637ab0, a_formID: GUESS(low); BGSLoadGameBuffer::ReadFormID in the merged header BGSLoadGameBuffer.h
// LookupByID1e5860: GUESS(low); TESForm::LookupByID in the community headers
// CreateRefHandle17e640, a_out, a_ref, kNullHandle, HandleOf, ReadFormAs, LoadReferenceHandle, a_handle, formID: GUESS(low); the first as in the merged header GameFunctions_35cfa0.h
// ResizeZeroed1b5890, BSTArrayHeap, BGSLoadGameBuffer, BGSSaveGameBuffer, TESForm, TESObjectREFR, ObjectRefHandle, BSHandleRefObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h"
#include "../../skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"
#include "../../unmapped/support/FreeFunction_1b5890.h"

// The next four are free functions, because the included headers do not declare them.
// guess: writes a number in as few bytes as it needs
void SaveVariable639cd0(BGSSaveGameBuffer* a_buffer, std::uint32_t a_value);  // compared callee: 0x639cd0
// guess: reads a number that was written that way
std::uint32_t LoadVariable637e10(BGSLoadGameBuffer* a_buffer);  // compared callee: 0x637e10
// guess: reads the identifier of a form
bool ReadSavedFormID637ab0(BGSLoadGameBuffer* a_buffer, std::uint32_t& a_formID);  // compared callee: 0x637ab0
// guess: finds a form by its identifier
TESForm* LookupByID1e5860(std::uint32_t a_formID);  // compared callee: 0x1e5860

void CreateRefHandle17e640(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // compared callee: 0x17e640

extern std::uint32_t kNullHandle;  // data at 0x219e55c

// Reads one plain value in the save's byte order.
template <class T>
inline void LoadValue(BGSLoadGameBuffer* a_buffer, T& a_value)
{
    a_buffer->LoadDataEndian(&a_value, sizeof(T), sizeof(T));
}

// Returns the handle of a reference; a reference with a zero count gets the empty handle.
inline ObjectRefHandle HandleOf(TESObjectREFR* a_ref)
{
    ObjectRefHandle handle;
    if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        handle.handle = kNullHandle;
    } else {
        CreateRefHandle17e640(handle, a_ref);
    }
    return handle;
}

// Reads a saved form identifier and returns the form it names now, or null when that is of another type.
template <class T>
inline T* ReadFormAs(BGSLoadGameBuffer* a_buffer)
{
    std::uint32_t formID = 0;
    ReadSavedFormID637ab0(a_buffer, formID);
    return dynamic_cast<T*>(LookupByID1e5860(formID));
}

// Reads a saved form and stores the handle of the reference it is.
inline void LoadReferenceHandle(BGSLoadGameBuffer* a_buffer, ObjectRefHandle& a_handle)
{
    a_handle = HandleOf(ReadFormAs<TESObjectREFR>(a_buffer));
}

// An array of reference handles.
struct PatrolHandleArray : public BSTArrayHeap
{
    // The handle with number a_index.
    ObjectRefHandle& operator[](std::uint32_t a_index) { return static_cast<ObjectRefHandle*>(data)[a_index]; }
};
static_assert(offsetof(PatrolHandleArray, size) == 0x10, "PatrolHandleArray::size offset");
static_assert(sizeof(PatrolHandleArray) == 0x18, "PatrolHandleArray size");

class ActorPackageData
{
public:
    virtual ~ActorPackageData();                         // 00
    virtual void Slot01();                               // 01
    virtual void Slot02();                               // 02
    virtual void Slot03();                               // 03
    virtual void Slot04();                               // 04
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer);  // 05
    virtual void LoadGame(BGSLoadGameBuffer* a_buffer);  // 06
};

// What an actor running a patrol package keeps.
class PatrolActorPackageData : public ActorPackageData
{
public:
    static constexpr std::uint32_t kLastMode = 3;

    // Writes the values and the references of the array; targetHandle is not written.
    void SaveGame(BGSSaveGameBuffer* a_buffer) override;  // 05, compared: 0x7bc590
    // Reads what SaveGame wrote, in the same order.
    void LoadGame(BGSLoadGameBuffer* a_buffer) override;  // 06, compared: 0x7bc700

    // The references of the array.
    const PatrolHandleArray* GetReferences() const { return &references; }

    std::uint32_t     unk08;         // 08
    std::uint32_t     unk0C;         // 0C
    ObjectRefHandle   targetHandle;  // 10
    PatrolHandleArray references;    // 18
    std::uint32_t     unk30;         // 30
    std::uint8_t      unk34;         // 34
    bool              flag35;        // 35
    std::uint32_t     unk38;         // 38
};
static_assert(offsetof(PatrolActorPackageData, targetHandle) == 0x10, "PatrolActorPackageData::targetHandle offset");
static_assert(offsetof(PatrolActorPackageData, references) == 0x18, "PatrolActorPackageData::references offset");
static_assert(offsetof(PatrolActorPackageData, unk30) == 0x30, "PatrolActorPackageData::unk30 offset");
static_assert(offsetof(PatrolActorPackageData, flag35) == 0x35, "PatrolActorPackageData::flag35 offset");
static_assert(offsetof(PatrolActorPackageData, unk38) == 0x38, "PatrolActorPackageData::unk38 offset");
static_assert(sizeof(PatrolActorPackageData) == 0x40, "PatrolActorPackageData size");
