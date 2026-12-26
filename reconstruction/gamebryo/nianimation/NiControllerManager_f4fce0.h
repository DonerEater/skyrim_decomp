// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via bscore/MemoryManager.h and gamebryo/nimain/NiPointer.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// sequenceArray, activeSequences, stringMap, listener, cumulative, tempBlendSeqs, objectPalette: CRASHLOGGER_PDB(59818@2026.10.24)
// flags, frequency, phase, loKeyTime, hiKeyTime, startTime, lastTime, weightedLastTime, scaledTime, target, next, receivers: CRASHLOGGER_PDB(59818@2026.10.24); members of the time controller and the note listener
// refCount, unk0C, unk12, unk34: GUESS(low)
// ReceiverArray_f4fce0: GUESS(low) STANDIN
// _data, _capacity, _freeIdx, _size, _growthSize: CRASHLOGGER_PDB(59818@2026.10.24); members of the sequence array, the sets and the receiver array
// NiControllerManager_f4fce0, NiTimeController_f4fce0, NiControllerSequence_f4fce0, NiAVObjectPalette_f4fce0, BSAnimNoteListener_f4fce0: GUESS(low) STANDIN; partial views
// SequenceArrayBase_f4fce0, SequenceArray_f4fce0, SequenceSetBase_f4fce0, SequenceSet_f4fce0, ActiveSequenceSetBase_f4fce0, ActiveSequenceSet_f4fce0, StringMap_f4fce0, StringMapCore_f4fce0, StringMapEntry_f4fce0: GUESS(low) STANDIN
// RemoveAll, AllocateSequencePointers, NiMalloc, NiFree_eaca30, g_unk_20cf20c, unk00, unk08, unk18, slotCount, freeCount, freeIndex, sentinel, entries: GUESS(low)
// MemoryManager, NiPointer, NiRefObject: declared and labelled in the included bscore/MemoryManager.h and gamebryo/nimain/NiPointer.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"

// Takes a block from, and releases a block to, the engine's general allocator.
void* NiMalloc(std::size_t a_size);
void NiFree_eaca30(void* a_block);

class NiControllerSequence_f4fce0 : public NiRefObject
{
};

class NiAVObjectPalette_f4fce0 : public NiRefObject
{
};

// Creates an array of empty sequence pointers.
NiPointer<NiControllerSequence_f4fce0>* AllocateSequencePointers(std::uint32_t a_count);

class NiTimeController_f4fce0
{
public:
    NiTimeController_f4fce0();
    virtual ~NiTimeController_f4fce0();  // 00

    std::uint32_t            refCount;          // 08
    std::uint32_t            unk0C;             // 0C
    std::uint16_t            flags;             // 10
    std::uint16_t            unk12;             // 12
    float                    frequency;         // 14
    float                    phase;             // 18
    float                    loKeyTime;         // 1C
    float                    hiKeyTime;         // 20
    float                    startTime;         // 24
    float                    lastTime;          // 28
    float                    weightedLastTime;  // 2C
    float                    scaledTime;        // 30
    std::uint32_t            unk34;             // 34
    void*                    target;            // 38
    NiTimeController_f4fce0* next;              // 40
};
static_assert(offsetof(NiTimeController_f4fce0, lastTime) == 0x28, "NiTimeController_f4fce0::lastTime offset");
static_assert(sizeof(NiTimeController_f4fce0) == 0x48, "NiTimeController_f4fce0 size");

// The growable array of sequence pointers, base part.
class SequenceArrayBase_f4fce0
{
public:
    SequenceArrayBase_f4fce0(std::uint16_t a_capacity, std::uint16_t a_growthSize)
    {
        _capacity = a_capacity;
        _growthSize = a_growthSize;
        _freeIdx = 0;
        _size = 0;
        if (_capacity > 0) {
            _data = AllocateSequencePointers(_capacity);
        } else {
            _data = nullptr;
        }
    }

    virtual ~SequenceArrayBase_f4fce0() { delete[] _data; }  // 00

    NiPointer<NiControllerSequence_f4fce0>* _data;  // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};
static_assert(sizeof(SequenceArrayBase_f4fce0) == 0x18, "SequenceArrayBase_f4fce0 size");

class SequenceArray_f4fce0 : public SequenceArrayBase_f4fce0
{
public:
    SequenceArray_f4fce0() : SequenceArrayBase_f4fce0(0, 10) {}

    void RemoveAll();
};

// A set of plain sequence pointers kept in allocator memory, base part.
struct ActiveSequenceSetBase_f4fce0
{
    explicit ActiveSequenceSetBase_f4fce0(std::uint32_t a_capacity)
    {
        if (a_capacity > 0) {
            _data = static_cast<NiControllerSequence_f4fce0**>(NiMalloc(a_capacity * sizeof(NiControllerSequence_f4fce0*)));
        } else {
            _data = nullptr;
        }
        _capacity = a_capacity;
        _size = 0;
    }
    ~ActiveSequenceSetBase_f4fce0() { NiFree_eaca30(_data); }

    NiControllerSequence_f4fce0** _data;  // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t _size;      // 0C
};
static_assert(sizeof(ActiveSequenceSetBase_f4fce0) == 0x10, "ActiveSequenceSetBase_f4fce0 size");

struct ActiveSequenceSet_f4fce0 : ActiveSequenceSetBase_f4fce0
{
    ActiveSequenceSet_f4fce0() : ActiveSequenceSetBase_f4fce0(0) {}
};

// A set of sequence smart pointers kept in an array allocation, base part.
struct SequenceSetBase_f4fce0
{
    explicit SequenceSetBase_f4fce0(std::uint32_t a_capacity)
    {
        if (a_capacity > 0) {
            _data = AllocateSequencePointers(a_capacity);
        } else {
            _data = nullptr;
        }
        _capacity = a_capacity;
        _size = 0;
    }
    ~SequenceSetBase_f4fce0() { delete[] _data; }

    NiPointer<NiControllerSequence_f4fce0>* _data;  // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t _size;      // 0C
};
static_assert(sizeof(SequenceSetBase_f4fce0) == 0x10, "SequenceSetBase_f4fce0 size");

struct SequenceSet_f4fce0 : SequenceSetBase_f4fce0
{
    SequenceSet_f4fce0() : SequenceSetBase_f4fce0(0) {}
};

struct StringMapEntry_f4fce0;
extern StringMapEntry_f4fce0 g_unk_20cf20c;

// The name-to-sequence hash table past its first word.
struct StringMapCore_f4fce0
{
    StringMapCore_f4fce0() : slotCount(0), freeCount(0), freeIndex(0), sentinel(&g_unk_20cf20c), entries(nullptr) {}
    ~StringMapCore_f4fce0();

    std::uint32_t unk00;                // 00
    std::uint32_t slotCount;            // 04
    std::uint32_t freeCount;            // 08
    std::uint32_t freeIndex;            // 0C
    StringMapEntry_f4fce0* sentinel;    // 10
    std::uint64_t unk18;                // 18
    StringMapEntry_f4fce0* entries;     // 20
};
static_assert(sizeof(StringMapCore_f4fce0) == 0x28, "StringMapCore_f4fce0 size");

struct StringMap_f4fce0
{
    std::uint64_t unk00;          // 00
    StringMapCore_f4fce0 unk08;   // 08
};
static_assert(sizeof(StringMap_f4fce0) == 0x30, "StringMap_f4fce0 size");

// The listener's array of receiver kinds; its functions are out of line.
class ReceiverArray_f4fce0
{
public:
    virtual ~ReceiverArray_f4fce0();  // 00

    void*         _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};
static_assert(sizeof(ReceiverArray_f4fce0) == 0x18, "ReceiverArray_f4fce0 size");

class BSAnimNoteListener_f4fce0
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSAnimNoteListener_f4fce0();
    ~BSAnimNoteListener_f4fce0();

    ReceiverArray_f4fce0 receivers;  // 00
};
static_assert(sizeof(BSAnimNoteListener_f4fce0) == 0x18, "BSAnimNoteListener_f4fce0 size");

class NiControllerManager_f4fce0 : public NiTimeController_f4fce0
{
public:
    NiControllerManager_f4fce0();            // compared: 0xf52a70
    ~NiControllerManager_f4fce0() override;  // compared: 0xf4fce0

    SequenceArray_f4fce0 sequenceArray;             // 48
    ActiveSequenceSet_f4fce0 activeSequences;       // 60
    StringMap_f4fce0 stringMap;                     // 70
    BSAnimNoteListener_f4fce0* listener;            // A0
    bool cumulative;                                // A8
    SequenceSet_f4fce0 tempBlendSeqs;               // B0
    NiPointer<NiAVObjectPalette_f4fce0> objectPalette;  // C0
};
static_assert(offsetof(NiControllerManager_f4fce0, sequenceArray) == 0x48, "sequenceArray offset");
static_assert(offsetof(NiControllerManager_f4fce0, stringMap) == 0x70, "stringMap offset");
static_assert(offsetof(NiControllerManager_f4fce0, listener) == 0xA0, "listener offset");
static_assert(offsetof(NiControllerManager_f4fce0, tempBlendSeqs) == 0xB0, "tempBlendSeqs offset");
static_assert(sizeof(NiControllerManager_f4fce0) == 0xC8, "NiControllerManager_f4fce0 size");
