// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the handle array and the loop follow the merged unit skyrim/ai/ProcessLists_7866d0.h and .cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::data, BSTArray::operator[], BSTArrayHeapAllocator::data and BSTArrayBase::size, from skyrim/ai/ProcessLists_7866d0.h (MIT)
// ProcessLists, ProcessLists::highActorHandles: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); highActorHandles at 0x30 as in RE/P/ProcessLists.h; ProcessLists is declared again because no merged header has Function77eeb0
// ProcessLists::Function77eeb0, ProcessLists::unk00, a_handle: GUESS(low)
// BSTArray, BSTArray::data, BSTArray::operator[], BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase, BSTArrayBase::size, BSTArrayBase::_size, a_pos: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged skyrim/ai/ProcessLists_7866d0.h, whose shape they have, brings its own ProcessLists
// BSTArrayHeapAllocator::unk0C: GUESS(low)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:486 resembles BSTArray::data (found by the origin check after drafting; the accessor shape follows CommonLibSSE-NG as labelled above, the body was not copied; MIT)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 resembles BSTArray::operator[] (found by the origin check after drafting; the accessor shape follows CommonLibSSE-NG as labelled above, the body was not copied; MIT)
// TESForm, TESObjectREFR, Actor, ActorHandle, Actor::currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the loop needs is declared; the three classes are declared again because the merged headers with currentProcess type it as another class or bring functions of their own units
// TESForm::unk08, Actor::unk030, ActorRefPtr: GUESS(low)
// TESPackage, PACKAGE_DATA, PACKAGE_DATA::packFlags, PACKAGE_DATA::packType, TESPackage::packData, PACKAGE_PROCEDURE_TYPE, kInGameDialogue, kNone: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/T/TESPackage.h; TESPackage and PACKAGE_DATA are declared again with the package type only; TESPackage_497580.h has the location too
// ActorPackage, ActorPackage::package, AIProcess::currentPackage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/A/ActorPackage.h and RE/A/AIProcess.h; ActorPackage is declared again with the package pointer only
// TESPackage::unk00, ActorPackage::unk00, ActorProcess::unk00: GUESS(low)
// ActorProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class CommonLibSSE-NG calls AIProcess; declared again because no merged header has both callees
// ActorProcess::GetCurrentPackage, ActorProcess::GetCurrentPackageType, running: GUESS(low)
// ActorProcess::Function6f6ba0, ActorProcess::Function6f6bd0, a_index, a_value: GUESS(low); the merged units unmapped/support/FreeFunction_6f6ba0.h and FreeFunction_6f6bd0.h have both as free functions on placeholder records, the compared code passes an actor process and sound handles
// gDefaultSoundHandle: GUESS(low); the name in the merged unit skyrim_shared/extradata/ExtraSayToTopicInfo_186e70.h
// actor, playing, wantedID: GUESS(low)
// BSSoundHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSPointerHandle, BSHandleRefObject: from bsaudio/BSSoundHandle_cc9730.h and skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsaudio/BSSoundHandle_cc9730.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class ActorProcess;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
public:
    std::uint8_t  unk030[0xC8];    // 030
    ActorProcess* currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

enum class PACKAGE_PROCEDURE_TYPE : std::uint8_t
{
    kInGameDialogue = 28,
    kNone = 0xFF
};

struct PACKAGE_DATA
{
    std::uint32_t          packFlags;  // 00
    PACKAGE_PROCEDURE_TYPE packType;   // 04
};
static_assert(offsetof(PACKAGE_DATA, packType) == 0x04, "PACKAGE_DATA::packType offset");

class TESPackage
{
public:
    std::uint8_t unk00[0x20];  // 00
    PACKAGE_DATA packData;     // 20
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");

struct ActorPackage
{
    std::uint64_t unk00;    // 00
    TESPackage*   package;  // 08
};
static_assert(offsetof(ActorPackage, package) == 0x08, "ActorPackage::package offset");

class ActorProcess
{
public:
    const BSSoundHandle* Function6f6ba0(std::int32_t a_index) const;           // callee at 0x6f6ba0
    void Function6f6bd0(std::int32_t a_index, const BSSoundHandle* a_value);  // callee at 0x6f6bd0

    // The package that runs now, or null.
    const TESPackage* GetCurrentPackage() const { return currentPackage.package; }

    // The type of that package, or none without one.
    PACKAGE_PROCEDURE_TYPE GetCurrentPackageType() const
    {
        const TESPackage* const running = GetCurrentPackage();
        return running ? running->packData.packType : PACKAGE_PROCEDURE_TYPE::kNone;
    }

    std::uint8_t unk00[0x18];     // 00
    ActorPackage currentPackage;  // 18
};
static_assert(offsetof(ActorProcess, currentPackage) == 0x18, "ActorProcess::currentPackage offset");

extern BSSoundHandle gDefaultSoundHandle;  // global: 0x20cc2f0

class BSTArrayHeapAllocator
{
public:
    void* data() const { return _data; }

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

class BSTArrayBase
{
public:
    std::uint32_t size() const { return _size; }

    std::uint32_t _size;  // 00
};

// The CommonLibSSE-NG array shape: the storage pointer lives in the allocator base.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    T* data() const { return static_cast<T*>(BSTArrayHeapAllocator::data()); }
    T& operator[](std::uint32_t a_pos) const { return data()[a_pos]; }
};

class ProcessLists
{
public:
    void Function77eeb0(const BSSoundHandle& a_handle);  // compared: 0x77eeb0

    std::uint8_t          unk00[0x30];       // 00
    BSTArray<ActorHandle> highActorHandles;  // 30
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");
