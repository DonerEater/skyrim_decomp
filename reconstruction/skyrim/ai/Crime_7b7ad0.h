// Source exposure: mixed (community declarations; permitted sibling game code through the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the class layout follows skyrim/ai/Crime_7b7830.h (open pull request 4634 at commit 25741b858b, same contributor, MIT), the load helpers skyrim/ai/BGSProcedureDialogueActivateExecState_4634d0.h and the handle array skyrim/ai/BGSProcedureFleeExecState_46a980.h (both open pull request 4687 at commit bab1302e4c, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Crime, TESBoundObject, TESFaction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Crime is declared again because the one in skyrim/ai/ProcessLists_782700.h has only the number and the faction
// Crime::actorsKnowOfCrime, Crime::crimeFaction, Crime::lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Crime::unk00, Crime::unk08, Crime::unk10, Crime::unk20, Crime::unk40, Crime::unk50, Crime::unk58, Crime::unk68, Crime::unk74: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); most are 64-bit words there, the sizes here are the ones the image loads
// Crime::object: CRASHLOGGER_PDB(59818@2026.10.24)
// Crime::crimeID: GUESS(low); the name of the merged header skyrim/ai/ProcessLists_782700.h
// Crime::Function7b7ad0, Crime::unk04, Crime::unk0C, Crime::unk4C, Crime::unk54, Crime::unk6A, a_buffer, listGuard, count, i: GUESS(low)
// ActorHandleArray, ActorHandleArray::Data, ActorHandleArray::operator[], ActorHandleArray::Construct, ActorHandleArray::Resize, ActorHandleArray::size, a_index, a_first, a_count, a_size, item, resized: GUESS(low) STANDIN; invented names for an array of the game's kind
// AITimeStamp, AITimeStamp::LoadGame, AITimeStamp::timeStamp, a_buf: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged header AITimeStamp_736ff0.h declares a load buffer of its own and skyrim/ai/combat/CombatBehaviorSavedData.h brings another save buffer
// LookupByID1e5860, a_formID: GUESS(low); TESForm::LookupByID in the community headers
// CreateRefHandle17e640, a_out, a_ref, g_invalidHandle219e55c, HandleOf, ReadForm, ReadFormAs, LoadValue, a_value, handle, formID, ReadSavedFormID637ab0: GUESS(low)
// LoadVariable637e10: GUESS(low); the merged header SpectatorPackage_7c2210.h calls it SpectatorPackageReader::ReadCount
// Function442b40: GUESS(low); the name and the parameters of the merged unit unmapped/support/FreeFunction_442b40, whose header declares a load buffer of its own
// TESForm, TESObjectREFR, ActorHandle, ObjectRefHandle, BSHandleRefObject, BGSLoadGameBuffer, BSReadWriteLock, BSWriteLockGuard, HeapStorage_79b410: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_79b410.h"
#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h"
#include "../../skyrim_shared/saveload/HandleManager18ff80_442be0.h"

class TESBoundObject : public TESForm
{
};

class TESFaction : public TESForm
{
};

TESForm* LookupByID1e5860(std::uint32_t a_formID);  // compared callee: 0x1e5860

extern const std::uint32_t g_invalidHandle219e55c;

void CreateRefHandle17e640(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // compared callee: 0x17e640

// The next three are free functions, because the included buffer header does not declare them.
// guess: reads the identifier of a form
bool ReadSavedFormID637ab0(BGSLoadGameBuffer* a_buffer, std::uint32_t& a_formID);  // compared callee: 0x637ab0
// guess: reads a number that was written in as few bytes as it needs
std::uint32_t LoadVariable637e10(BGSLoadGameBuffer* a_buffer);  // compared callee: 0x637e10
// Reads a form identifier and stores the handle of the actor it names.
bool Function442b40(BGSLoadGameBuffer* a_buffer, std::uint32_t* a_out);  // compared callee: 0x442b40

// Returns the handle of a reference; a reference with a zero count gets the empty handle.
inline ObjectRefHandle HandleOf(TESObjectREFR* a_ref)
{
    if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return ObjectRefHandle{g_invalidHandle219e55c};
    }
    ObjectRefHandle handle;
    CreateRefHandle17e640(handle, a_ref);
    return handle;
}

// Reads one plain value in the save's byte order.
template <class T>
inline void LoadValue(BGSLoadGameBuffer* a_buffer, T& a_value)
{
    a_buffer->LoadDataEndian(&a_value, sizeof(T), sizeof(T));
}

// Reads a saved form identifier and returns the form it names now, or null when there is none.
inline TESForm* ReadForm(BGSLoadGameBuffer* a_buffer)
{
    std::uint32_t formID = 0;
    ReadSavedFormID637ab0(a_buffer, formID);
    return LookupByID1e5860(formID);
}

// The same, but null also when the form is of another type.
template <class T>
inline T* ReadFormAs(BGSLoadGameBuffer* a_buffer)
{
    std::uint32_t formID = 0;
    ReadSavedFormID637ab0(a_buffer, formID);
    return dynamic_cast<T*>(LookupByID1e5860(formID));
}

// Actor handles: the storage and the number of handles in use.
struct ActorHandleArray : public HeapStorage_79b410
{
    // The first handle.
    ActorHandle* Data() { return static_cast<ActorHandle*>(storage); }

    // The handle at a position.
    ActorHandle& operator[](std::uint32_t a_index) { return static_cast<ActorHandle*>(storage)[a_index]; }

    // Makes empty handles.
    void Construct(std::uint32_t a_first, std::uint32_t a_count)
    {
        ActorHandle* item = Data() + a_first;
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
                resized = capacity == 0 ? Reserve(a_size, sizeof(ActorHandle)) : Grow(a_size, size, 0, 0, sizeof(ActorHandle));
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
static_assert(offsetof(ActorHandleArray, size) == 0x10, "ActorHandleArray::size offset");
static_assert(sizeof(ActorHandleArray) == 0x18, "ActorHandleArray size");

// A moment in the game's time.
struct AITimeStamp
{
    void LoadGame(BGSLoadGameBuffer* a_buf);  // compared callee: 0x736ff0

    float timeStamp;  // 00
};
static_assert(sizeof(AITimeStamp) == 0x04, "AITimeStamp size");

// A crime and the actors who know of it.
struct Crime
{
    void Function7b7ad0(BGSLoadGameBuffer* a_buffer);  // compared: 0x7b7ad0

    std::uint32_t    unk00;              // 00
    std::uint32_t    unk04;              // 04
    ObjectRefHandle  unk08;              // 08
    ActorHandle      unk0C;              // 0C
    std::uint8_t     unk10;              // 10
    TESBoundObject*  object;             // 18
    std::uint32_t    unk20;              // 20
    ActorHandleArray actorsKnowOfCrime;  // 28
    TESForm*         unk40;              // 40
    std::int32_t     crimeID;            // 48
    std::uint8_t     unk4C;              // 4C
    std::uint32_t    unk50;              // 50
    AITimeStamp      unk54;              // 54
    std::uint32_t    unk58;              // 58
    TESFaction*      crimeFaction;       // 60
    std::uint8_t     unk68;              // 68
    std::uint16_t    unk6A;              // 6A
    BSReadWriteLock  lock;               // 6C
    std::uint32_t    unk74;              // 74
};
static_assert(offsetof(Crime, unk08) == 0x08, "Crime::unk08 offset");
static_assert(offsetof(Crime, unk0C) == 0x0C, "Crime::unk0C offset");
static_assert(offsetof(Crime, object) == 0x18, "Crime::object offset");
static_assert(offsetof(Crime, unk20) == 0x20, "Crime::unk20 offset");
static_assert(offsetof(Crime, actorsKnowOfCrime) == 0x28, "Crime::actorsKnowOfCrime offset");
static_assert(offsetof(Crime, unk40) == 0x40, "Crime::unk40 offset");
static_assert(offsetof(Crime, crimeID) == 0x48, "Crime::crimeID offset");
static_assert(offsetof(Crime, unk54) == 0x54, "Crime::unk54 offset");
static_assert(offsetof(Crime, crimeFaction) == 0x60, "Crime::crimeFaction offset");
static_assert(offsetof(Crime, unk6A) == 0x6A, "Crime::unk6A offset");
static_assert(offsetof(Crime, lock) == 0x6C, "Crime::lock offset");
static_assert(sizeof(Crime) == 0x78, "the size the image allocates");
