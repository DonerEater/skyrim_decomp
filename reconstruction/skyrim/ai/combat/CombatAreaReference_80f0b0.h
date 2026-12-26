// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; sibling source f3_decomp and fnv_decomp, cited for a resemblance only; one name from fo4-private through a merged unit).
// Code origin: from the pinned image listing; the parts that follow merged units are listed under Adapted bodies
// Adapted bodies: CombatArea::LoadGame, BGSLoadGameBuffer::ReadForm and BGSLoadGameBuffer::LoadValue follow the merged skyrim/ai/combat/CombatArea_80e7f0; BGSLoadGameBuffer::LoadFormID follows the merged skyrim/ai/BGSAIWorldLocationInteriorCell_449430; MakeHandle follows the merged bscore/BSPointerHandleManagerInterface (GetHandle)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (similar body: NiRefObject::DecRefCount; found by the similarity scan, nothing was adapted; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 (similar body: NiRefObject::IncRefCount; found by the similarity scan, nothing was adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 (similar body: NiRefObject::DecRefCount; found by the similarity scan, nothing was adapted; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatAreaReference, CombatAreaRadius, CombatArea, CombatObject, NiRefObject: EXE_RTTI
// AITimer, AITimer::LoadGame, BGSLoadGameBuffer::LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer, FormID, CreateRefHandle, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame, AITimer::aiTimer, AITimer::timer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CreateRefHandle is NG's name for the function family that 0x17e640 belongs to
// NiRefObject::refCount, NiRefObject::unk0C, CombatArea::unk10, CombatArea::areaForm, CombatArea::unk20, CombatArea::unk28, CombatArea::unk2C, CombatArea::unk2D: GUESS(low); the names of the merged unit CombatArea_80e7f0.h
// LookupFormByID: GUESS(low); the name merged units give the function at 0x1e5860
// LoadObject: GUESS(low); the name of the merged unit CombatBehaviorSavedData.h
// Sibling source: fo4-private@1b765c70 src/Shared/AI/BGSAIWorldLocationCell.cpp:102 (only the name LoadFormID, through the merged skyrim/ai/BGSAIWorldLocationInteriorCell_449430; the file itself was not opened)
// LoadFormID: SIBLING(fo4-private@1b765c70, author-permission); the name the merged BGSAIWorldLocationInteriorCell_449430.h took from there; the form of the template is that unit's own
// ReadSavedFormID, ReadForm, LoadValue, wantedID, savedID, loaded, destination, byteCount, swapSize, saveBuffer: GUESS(low); the names of the merged unit CombatArea_80e7f0.h
// CombatArea::LoadGame, CombatAreaRadius::LoadGame, CombatAreaRadius::location, CombatAreaRadius::radius, CombatAreaReference::LoadGame, CombatAreaReference::reference, CombatAreaReference::unk54, AreaLocation, AreaLocation::position, AreaLocation::unk0C, AreaLocation::space, AreaLocation::LoadGame: GUESS(low); the members carry the names of the merged save function in CombatAreaReference_80ef80.h
// MakeHandle, a_ref, a_out, invalid, result, g_invalidHandle219e55c: GUESS(low); the global keeps the name most merged units give it
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../../skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"

// The merged CombatAreaReference_80ef80.h and CombatArea_80e7f0.h declare these classes for one function each: the first
// has no load functions, the second has a TESForm without a function table, which a checked cast needs.

using FormID = std::uint32_t;

class CombatObject;

TESForm* LookupFormByID(FormID wantedID);  // compared callee: 0x1e5860

class BGSLoadGameBuffer
{
public:
    bool ReadSavedFormID(FormID& savedID);  // compared callee: 0x637ab0
    void LoadDataEndian(void* destination, std::uint32_t byteCount, std::uint32_t swapSize);  // compared callee: 0x637e70
    CombatObject* LoadObject();  // callee at 0x855090

    // Reads a saved form identifier and returns the form it names now.
    TESForm* ReadForm()
    {
        FormID savedID = 0;
        ReadSavedFormID(savedID);
        return LookupFormByID(savedID);
    }

    // Reads a saved form identifier and gives the form as a T, or null when it is of another kind.
    template <class T>
    void LoadFormID(T*& loaded)
    {
        FormID savedID = 0;
        ReadSavedFormID(savedID);
        loaded = dynamic_cast<T*>(LookupFormByID(savedID));
    }

    // Reads one value of a plain type in the save's byte order.
    template <class T>
    void LoadValue(T& loaded)
    {
        LoadDataEndian(&loaded, sizeof(T), sizeof(T));
    }
};

extern const std::uint32_t g_invalidHandle219e55c;  // 0x219e55c

void CreateRefHandle(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // compared callee: 0x17e640

// Returns a handle for the reference. One that nobody holds a count on gets the shared invalid handle instead.
template <class T>
inline BSPointerHandle<T> MakeHandle(T* a_ref)
{
    if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        BSPointerHandle<T> invalid;
        invalid.handle = g_invalidHandle219e55c;
        return invalid;
    }
    BSPointerHandle<T> result;
    CreateRefHandle(result, a_ref);
    return result;
}

struct AITimer
{
    void LoadGame(BGSLoadGameBuffer* saveBuffer);  // compared callee: 0x736f20

    float aiTimer;  // 00
    float timer;    // 04
};

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A position and the space that holds it.
struct AreaLocation
{
    void LoadGame(BGSLoadGameBuffer* saveBuffer);  // compared callee: 0x2a10c0

    NiPoint3      position;  // 00
    std::uint32_t unk0C;     // 0C
    TESForm*      space;     // 10
};
static_assert(sizeof(AreaLocation) == 0x18, "AreaLocation size");

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Takes one reference; the count is shared across threads.
    void IncRefCount() { _InterlockedIncrement(&refCount); }

    // Gives one reference back and lets the last one delete the object; the count is shared across threads.
    void DecRefCount()
    {
        // the count is shared across threads
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;                      // 02
    virtual void          SaveGame(BGSSaveGameBuffer* saveBuffer);  // 03
    virtual void          LoadGame(BGSLoadGameBuffer* saveBuffer);  // 04; compared callee: 0x854f90
};

class CombatArea : public CombatObject
{
public:
    // Restores the area's state; the pointer at 0x10 is not saved and starts empty.
    void LoadGame(BGSLoadGameBuffer* saveBuffer) override
    {
        CombatObject::LoadGame(saveBuffer);
        unk10 = nullptr;
        areaForm = saveBuffer->ReadForm();
        saveBuffer->LoadValue(unk28);
        saveBuffer->LoadValue(unk2C);
        saveBuffer->LoadValue(unk2D);
        unk20.LoadGame(saveBuffer);
    }

    void*     unk10;     // 10
    TESForm*  areaForm;  // 18
    AITimer   unk20;     // 20
    float     unk28;     // 28
    bool      unk2C;     // 2C
    bool      unk2D;     // 2D
};
static_assert(offsetof(CombatArea, unk2D) == 0x2D, "CombatArea::unk2D offset");
static_assert(sizeof(CombatArea) == 0x30, "CombatArea size");

class CombatAreaRadius : public CombatArea
{
public:
    // Restores the area, then its centre and radius.
    void LoadGame(BGSLoadGameBuffer* saveBuffer) override
    {
        CombatArea::LoadGame(saveBuffer);
        location.LoadGame(saveBuffer);
        saveBuffer->LoadValue(radius);
    }

    AreaLocation location;  // 30
    float        radius;    // 48
};
static_assert(offsetof(CombatAreaRadius, radius) == 0x48, "CombatAreaRadius::radius offset");

class CombatAreaReference : public CombatAreaRadius
{
public:
    void LoadGame(BGSLoadGameBuffer* saveBuffer) override;  // compared: 0x80f0b0

    ObjectRefHandle reference;  // 50
    AITimer         unk54;      // 54
};
static_assert(offsetof(CombatAreaReference, reference) == 0x50, "CombatAreaReference::reference offset");
static_assert(offsetof(CombatAreaReference, unk54) == 0x54, "CombatAreaReference::unk54 offset");
