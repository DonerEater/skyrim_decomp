// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source names through the included merged header; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the class layout and the entry follow skyrim/ai/SandBoxActorPackageData_7bf320 (the save function), the array follows skyrim/ai/BGSProcedureTreeSimultaneousExecState_48c280, both of the open pull request 4603 (commit b1d25081d4, same contributor, MIT); the load calls follow the merged header skyrim/ai/combat/CombatTargetSelectorStandard_862200.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorPackageData, SandBoxActorPackageData: EXE_RTTI STANDIN; the function is slot 6 of the table of SandBoxActorPackageData; declared again because the merged headers of the two classes declare no slot besides the destructor and no element type for the array
// SandBoxActorPackageData::LoadGame, SandBoxEntry, SandBoxEntryArray, SandBoxEntryArray::size, SandBoxEntryArray::Data, SandBoxEntryArray::Construct, SandBoxEntryArray::Resize, unk00, unk04, a_first, a_count, a_size, item, result, a_buffer, age, count, entry, i: GUESS(low); invented names
// unk08, unk0C, unk10, handle14, unk18, unk1C, unk20, unk28, unk40, unk44, unk45, unk46, unk47, unk48, handle4C, unk50, handle54, unk58, unk5C, unk60, unk64, unk68, unk6C: GUESS(low); after the names of the merged header SandBoxActorPackageData_7bd510.h
// Slot01, Slot02, Slot03, Slot04, Slot05: GUESS(low); virtual slots whose names are unknown
// LoadVariable637e10: GUESS(low); the merged unit SpectatorPackage_7c2210.h calls it SpectatorPackageReader::ReadCount
// LoadReferenceHandle17a940, a_handle: GUESS(low); TempLoadGameBuffer::Function17a940 in the merged unit TempLoadGameBuffer_17a940
// ObjectRefHandle, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSPointerHandle comes from the included header, the reference is only named
// LoadValue, a_value: GUESS(low); as BGSLoadGameBuffer::LoadValue in the merged header CombatTargetSelectorStandard_862200.h
// g_counterValue3275610: GUESS(low); the spelling of the merged header bsmain/Main_6595c0.h
// BGSLoadGameBuffer, HeapStorage_79b410, Reserve, Grow, storage, capacity: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_79b410.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h"

class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

extern std::uint32_t g_counterValue3275610;

// guess: reads a number that was written in as few bytes as it needs
std::uint32_t LoadVariable637e10(BGSLoadGameBuffer* a_buffer);  // compared callee: 0x637e10

// Reads a saved form and stores the handle of the reference it is.
bool LoadReferenceHandle17a940(BGSLoadGameBuffer* a_buffer, ObjectRefHandle* a_handle);  // compared callee: 0x17a940

// Reads one plain value in the save's byte order.
template <class T>
inline void LoadValue(BGSLoadGameBuffer* a_buffer, T& a_value)
{
    a_buffer->LoadDataEndian(&a_value, sizeof(T), sizeof(T));
}

class ActorPackageData
{
public:
    virtual ~ActorPackageData();                         // 00
    virtual void Slot01();                               // 01
    virtual void Slot02();                               // 02
    virtual void Slot03();                               // 03
    virtual void Slot04();                               // 04
    virtual void Slot05();                               // 05
    virtual void LoadGame(BGSLoadGameBuffer* a_buffer);  // 06
};

// A reference handle and three values that belong to it.
struct SandBoxEntry
{
    ObjectRefHandle unk00;  // 00
    std::uint32_t   unk04;  // 04
    std::uint32_t   unk08;  // 08
    std::uint32_t   unk0C;  // 0C
};
static_assert(sizeof(SandBoxEntry) == 0x10, "SandBoxEntry size");

// The entries: the storage and the number of entries in use.
struct SandBoxEntryArray : public HeapStorage_79b410
{
    // The entries.
    SandBoxEntry* Data() const { return static_cast<SandBoxEntry*>(storage); }

    // Makes empty entries.
    void Construct(std::uint32_t a_first, std::uint32_t a_count)
    {
        SandBoxEntry* item = Data() + a_first;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            item->unk00.handle = 0;
            item->unk04 = 0xFFFFFFFF;
            item->unk08 = 0;
            item->unk0C = 0;
            ++item;
        }
    }

    // Changes the number of entries. False, with the number left alone, when the storage could not grow.
    bool Resize(std::uint32_t a_size)
    {
        bool result = true;
        if (a_size != 0 && a_size != size) {
            if (a_size > capacity) {
                result = capacity == 0 ? Reserve(a_size, sizeof(SandBoxEntry)) : Grow(a_size, size, 0, 0, sizeof(SandBoxEntry));
                if (result) {
                    Construct(size, a_size - size);
                }
            } else if (a_size >= size) {
                Construct(size, a_size - size);
            }
        }
        if (result) {
            size = a_size;
        }
        return result;
    }

    std::uint32_t size;  // 10
};
static_assert(offsetof(SandBoxEntryArray, size) == 0x10, "SandBoxEntryArray::size offset");
static_assert(sizeof(SandBoxEntryArray) == 0x18, "SandBoxEntryArray size");

// What an actor running a sandbox package keeps.
class SandBoxActorPackageData : public ActorPackageData
{
public:
    // Reads the values, the three references and the entries.
    void LoadGame(BGSLoadGameBuffer* a_buffer) override;  // 06, compared: 0x7bf6b0

    std::uint32_t     unk08;     // 08
    std::int32_t      unk0C;     // 0C
    std::uint32_t     unk10;     // 10
    ObjectRefHandle   handle14;  // 14
    std::uint32_t     unk18;     // 18
    std::uint32_t     unk1C;     // 1C
    std::int32_t      unk20;     // 20
    SandBoxEntryArray unk28;     // 28
    std::uint32_t     unk40;     // 40
    std::uint8_t      unk44;     // 44
    std::uint8_t      unk45;     // 45
    std::uint8_t      unk46;     // 46
    std::uint8_t      unk47;     // 47
    std::uint32_t     unk48;     // 48
    ObjectRefHandle   handle4C;  // 4C
    std::uint8_t      unk50;     // 50
    ObjectRefHandle   handle54;  // 54
    std::uint32_t     unk58;     // 58
    std::uint32_t     unk5C;     // 5C
    std::uint32_t     unk60;     // 60
    std::uint32_t     unk64;     // 64
    std::int32_t      unk68;     // 68
    std::uint8_t      unk6C[7];  // 6C
};
static_assert(offsetof(SandBoxActorPackageData, handle14) == 0x14, "SandBoxActorPackageData::handle14 offset");
static_assert(offsetof(SandBoxActorPackageData, unk28) == 0x28, "SandBoxActorPackageData::unk28 offset");
static_assert(offsetof(SandBoxActorPackageData, unk40) == 0x40, "SandBoxActorPackageData::unk40 offset");
static_assert(offsetof(SandBoxActorPackageData, unk47) == 0x47, "SandBoxActorPackageData::unk47 offset");
static_assert(offsetof(SandBoxActorPackageData, handle4C) == 0x4C, "SandBoxActorPackageData::handle4C offset");
static_assert(offsetof(SandBoxActorPackageData, handle54) == 0x54, "SandBoxActorPackageData::handle54 offset");
static_assert(offsetof(SandBoxActorPackageData, unk6C) == 0x6C, "SandBoxActorPackageData::unk6C offset");
static_assert(sizeof(SandBoxActorPackageData) == 0x78, "the size its deleting destructor frees");
