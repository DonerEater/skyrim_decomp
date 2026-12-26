// Source exposure: mixed (community headers; symbol files; CrashLogger PDB names; the pinned image listing; the image's run-time type information; names from the 2013 linker map and the FO4 symbol files; and through bscore/AutoMemContext.h, bscore/MemoryManager.h, gamebryo/nimain/NiNode_ee1330.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from pull request 1865 of this repository by TaylorTurnerIT (commit 5af8de9cec, closed unmerged; submitted under CC0-1.0) and finished here.
// Adapted bodies: NiControllerManager::{CreateClone, CopyMembers, AddSequencesFromFile, Functionf50b90, Functionf50db0, Functionf50fd0, Functionf511b0, Functionf51390, Functionf51900, Functionf51a60, Functionf52020, Functionf52200}, taken over from pull request 1865 and finished; none of them is from a sibling or community source.
// NiControllerManager, NiControllerSequence, NiAVObjectPalette: EXE_RTTI
// NiTSet, NiTPrimitiveSet, NiTObjectSet, NiTMallocInterface, NiTSet::_data, NiTSet::_capacity, NiTSet::_size, GetRTTI, CreateClone, LoadBinary, LinkObject, RegisterStreamables, SaveBinary, IsEqual, NiControllerSequence::ProcessClone, NiControllerManager::ProcessClone, PostLinkObject, AsNiControllerManager, Start, Stop, Update, SetTarget, TargetIsRequiredType, NiControllerSequence::name, AnimState, Deactivate, state, owner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sequenceArray, activeSequences, stringMap, listener, cumulative, tempBlendSeqs, objectPalette, kInactive, accumRootName: CRASHLOGGER_PDB(59818@2026.10.24)
// NiControllerManager::CopyMembers, AddSequence: SYMBOLS(tesv-2013-map); names permitted by the 2026-11-22 decision in docs/authorizations.md
// Key, Value, pNext, pSentinel, pTable, uiSize, uiFree, uiLastFree, SequenceMap::GetAt, SequenceStringMap::GetAt: SYMBOLS(fo4-pdb) STANDIN; names only, permitted by the 2026-11-22 decision in docs/authorizations.md
// SequenceMap, SequenceStringMap, SequenceMapEntry, table, BSFixedStringCI, BSAnimNoteListener, kEmptyFixedString, kManagerMemoryContext, CreateObjects, AddSequencesFromFile, blendWeight, unk00, unk18, unk34, unk6C, unk90: GUESS(low)
// Functionf50b90, Functionf50db0, Functionf50fd0, Functionf511b0, Functionf51390, Functionf51900, Functionf51a60, Functionf52020, Functionf52200, Functionf52bc0, Functionf57fc0, Functionf581b0, Functionf58370: GUESS(low)
// a_cloning, a_easeOutTime, a_name, a_object, a_stream, a_target, a_time, a_transition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_dest, a_destFrame, a_destName, a_destTextKey, a_duration, a_fileName, a_firstName, a_key, a_priority, a_rhs, a_secondName, a_sequence, a_sequences, a_size, a_sourceName, a_storeTargets, a_timeSyncSeq, a_timeSyncSeqName, a_value, a_weight, a_weight1, a_weight2, T, TAlloc, clone, cloneSequence, dest, destTextKey, entry, first, found, hash, i, memContext, result, second, sequence, sequences, source, temp, timeSyncSeq: GUESS(low) STANDIN; placeholder names
// MemoryManager::Allocate: from bscore/MemoryManager.h, labelled there
// NiTArray::GetAt, NiTArray::GetSize, NiTArray::RemoveAll: from gamebryo/nimain/NiNode_ee1330.h, labelled there
// BSFixedString, BSFixedString::empty, CRC32Calculator, CRC32Calculator::SizeOf64, NiCloningProcess, NiPointer, NiTimeController, NiTNewInterface, NiTObjectArray, NiUpdateData, NiObject, NiObjectNET, NiTimeController::CopyMembers, SetSize, AutoMemContext, Instance, MemoryManager, NiRTTI, NiStream: from the headers that the exposure line names, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiNode_ee1330.h"

class BSAnimNoteListener;
class NiControllerSequence;

// The memory context in which the copy of a controller manager is made.
constexpr std::uint32_t kManagerMemoryContext = 0x3F;

// The key of the sequence map: a pooled string. The name is a guess; the code here compares only the pool pointers.
class BSFixedStringCI : public BSFixedString
{
public:
    // Takes over a pooled string as it is.
    BSFixedStringCI(const BSFixedString& a_rhs) : BSFixedString(a_rhs) {}
};

// The empty string that sequences are added under.
extern BSFixedString kEmptyFixedString;

template <class T>
class NiTMallocInterface;

template <class T, class TAlloc>
class NiTSet
{
public:
    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t _size;      // 0C
};
static_assert(sizeof(NiTSet<void*, NiTNewInterface<void*>>) == 0x10, "NiTSet size");

template <class T>
class NiTPrimitiveSet : public NiTSet<T, NiTMallocInterface<T>>
{
};

template <class T>
class NiTObjectSet : public NiTSet<T, NiTNewInterface<T>>
{
};

struct SequenceMapEntry
{
    BSFixedString         Key;    // 00
    NiControllerSequence* Value;  // 08
    SequenceMapEntry*     pNext;  // 10
};
static_assert(sizeof(SequenceMapEntry) == 0x18, "SequenceMapEntry size");

class SequenceMap
{
public:
    // Finds the sequence that is stored under a name; a_value keeps its old value when there is none.
    bool GetAt(const BSFixedStringCI& a_key, NiControllerSequence*& a_value) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_key._data));
        SequenceMapEntry* const table = pTable;
        bool found = false;
        if (table) {
            SequenceMapEntry* entry = &table[hash & (uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key._data == a_key._data) {
                        a_value = entry->Value;
                        found = true;
                        break;
                    }
                    entry = entry->pNext;
                } while (entry != pSentinel);
            }
        }
        return found;
    }

    std::uint32_t     unk00;       // 00
    std::uint32_t     uiSize;      // 04
    std::uint32_t     uiFree;      // 08
    std::uint32_t     uiLastFree;  // 0C
    SequenceMapEntry* pSentinel;   // 10
    std::uint64_t     unk18;       // 18
    SequenceMapEntry* pTable;      // 20
};
static_assert(sizeof(SequenceMap) == 0x28, "SequenceMap size");

class SequenceStringMap
{
public:
    bool GetAt(const BSFixedStringCI& a_key, NiControllerSequence*& a_value) const;  // callee at 0xf538d0

    std::uint64_t unk00;  // 00
    SequenceMap   table;  // 08
};
static_assert(sizeof(SequenceStringMap) == 0x30, "SequenceStringMap size");

// The type of the manager's objectPalette member. Its base is read from the image's run-time type information; the slots it adds to that base are not needed here and not declared.
class NiAVObjectPalette : public NiObject
{
public:
    ~NiAVObjectPalette() override;  // 00
};

class NiControllerSequence : public NiObject
{
public:
    // Only the state this unit uses; the community header the name comes from lists the others.
    enum class AnimState : std::uint32_t
    {
        kInactive = 0
    };

    ~NiControllerSequence() override;                                 // 00
    const NiRTTI* GetRTTI() const override;                           // 02
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;      // 17
    void LoadBinary(NiStream& a_stream) override;                     // 18
    void LinkObject(NiStream& a_stream) override;                     // 19
    bool RegisterStreamables(NiStream& a_stream) override;            // 1A
    void SaveBinary(NiStream& a_stream) override;                     // 1B
    bool IsEqual(NiObject* a_object) override;                        // 1C
    void ProcessClone(NiCloningProcess& a_cloning) override;          // 1D
    void PostLinkObject(NiStream& a_stream) override;                 // 1E
    virtual bool Deactivate(float a_easeOutTime, bool a_transition);  // 25

    static bool CreateObjects(const char* a_fileName, NiTObjectArray<NiPointer<NiControllerSequence>>& a_sequences);  // callee at 0xf55880
    bool Functionf57fc0(NiControllerSequence* a_dest, float a_duration, const char* a_destTextKey, std::int32_t a_priority,
        float a_weight1, float a_weight2, NiControllerSequence* a_timeSyncSeq);  // callee at 0xf57fc0
    bool Functionf581b0(NiControllerSequence* a_dest, float a_duration, float a_destFrame, std::int32_t a_priority,
        float a_weight1, float a_weight2, NiControllerSequence* a_timeSyncSeq);  // callee at 0xf581b0
    bool Functionf58370(NiControllerSequence* a_dest, float a_duration, std::int32_t a_priority, float a_weight1, float a_weight2);  // callee at 0xf58370

    BSFixedString        name;           // 10
    std::uint8_t         unk18[0x18];    // 18
    float                blendWeight;    // 30
    std::uint8_t         unk34[0x2C];    // 34
    NiControllerManager* owner;          // 60
    AnimState            state;          // 68
    std::uint8_t         unk6C[0x1C];    // 6C
    BSFixedString        accumRootName;  // 88
    std::uint8_t         unk90[0x28];    // 90
};
static_assert(sizeof(NiControllerSequence) == 0xB8, "NiControllerSequence size");

class NiControllerManager : public NiTimeController
{
public:
    // Takes the storage from the engine's own memory manager.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiControllerManager();  // callee at 0xf52a70
    ~NiControllerManager() override;                              // 00
    const NiRTTI* GetRTTI() const override;                       // 02
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0xf4f100
    void LoadBinary(NiStream& a_stream) override;                 // 18
    void LinkObject(NiStream& a_stream) override;                 // 19
    bool RegisterStreamables(NiStream& a_stream) override;        // 1A
    void SaveBinary(NiStream& a_stream) override;                 // 1B
    bool IsEqual(NiObject* a_object) override;                    // 1C
    void ProcessClone(NiCloningProcess& a_cloning) override;      // 1D
    void PostLinkObject(NiStream& a_stream) override;             // 1E
    NiControllerManager* AsNiControllerManager() override;        // 24
    void Start(float a_time) override;                            // 25
    void Stop() override;                                         // 26
    void Update(NiUpdateData&) override;                   // 27
    void SetTarget(NiObjectNET* a_target) override;               // 28
    bool TargetIsRequiredType() const override;                   // 2E
    virtual void Start();                                         // 2F

    // Copies the flag, clones of the sequences and a clone of the object palette into the other manager.
    // Its own function at 0xf4f270 is not compared here.
    void CopyMembers(NiControllerManager* a_dest, NiCloningProcess& a_cloning)
    {
        NiTimeController::CopyMembers(a_dest, a_cloning);
        a_dest->cumulative = cumulative;
        for (std::uint32_t i = 0; i < sequenceArray.GetSize(); ++i) {
            NiControllerSequence* const sequence = sequenceArray.GetAt(i);
            if (sequence) {
                NiControllerSequence* const cloneSequence = static_cast<NiControllerSequence*>(sequence->CreateClone(a_cloning));
                a_dest->AddSequence(cloneSequence, kEmptyFixedString, false);
            }
        }
        if (objectPalette) {
            a_dest->objectPalette = static_cast<NiAVObjectPalette*>(objectPalette->CreateClone(a_cloning));
        }
    }
    bool AddSequence(NiControllerSequence* a_sequence, const BSFixedString& a_name, bool a_storeTargets);  // callee at 0xf501f0
    bool AddSequencesFromFile(const char* a_fileName);
    bool Functionf50b90(const BSFixedString& a_sourceName, const BSFixedString& a_destName, float a_duration,
        const BSFixedString& a_destTextKey, std::int32_t a_priority, float a_weight1, float a_weight2,
        const BSFixedString& a_timeSyncSeqName);
    bool Functionf50db0(const BSFixedString& a_sourceName, const BSFixedString& a_destName, float a_duration, float a_destFrame,
        std::int32_t a_priority, float a_weight1, float a_weight2, const BSFixedString& a_timeSyncSeqName);
    bool Functionf50fd0(const BSFixedString& a_sourceName, const BSFixedString& a_destName, float a_duration);
    bool Functionf511b0(const BSFixedString& a_sourceName, const BSFixedString& a_destName, float a_duration,
        std::int32_t a_priority, float a_weight1, float a_weight2);
    bool Functionf51390(const BSFixedString& a_sourceName, const BSFixedString& a_destName, float a_duration);
    bool Functionf51900(const BSFixedString& a_name, const BSFixedString& a_destTextKey, float a_duration,
        std::int32_t a_priority, const BSFixedString& a_timeSyncSeqName);
    bool Functionf51a60(const BSFixedString& a_name, float a_destFrame, float a_duration, std::int32_t a_priority,
        const BSFixedString& a_timeSyncSeqName);
    bool Functionf52020(const BSFixedString& a_firstName, const BSFixedString& a_secondName, float a_weight);
    bool Functionf52200(const BSFixedString& a_sourceName, const BSFixedString& a_destName, float a_duration);
    NiControllerSequence* Functionf52bc0(NiControllerSequence* a_sequence, NiControllerSequence* a_timeSyncSeq);  // callee at 0xf52bc0

    NiTObjectArray<NiPointer<NiControllerSequence>> sequenceArray;    // 48
    NiTPrimitiveSet<NiControllerSequence*>          activeSequences;  // 60
    SequenceStringMap                               stringMap;        // 70
    BSAnimNoteListener*                             listener;         // A0
    bool                                            cumulative;       // A8
    NiTObjectSet<NiPointer<NiControllerSequence>>   tempBlendSeqs;    // B0
    NiPointer<NiAVObjectPalette>                    objectPalette;    // C0
};
static_assert(offsetof(NiControllerManager, sequenceArray) == 0x48, "NiControllerManager::sequenceArray offset");
static_assert(sizeof(NiControllerManager) == 0xC8, "NiControllerManager size");
