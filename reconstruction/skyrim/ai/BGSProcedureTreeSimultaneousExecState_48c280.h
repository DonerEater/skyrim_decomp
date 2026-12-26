// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; sibling source names through the included merged header; the pinned image listing).
// Code origin: written from the pinned image listing; Find follows the merged unit skyrim/ai/BGSProcedureBase_45d070 (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureTreeSimultaneousExecState, IProcedureTreeExecState: EXE_RTTI STANDIN; the compared function is slot 7 of the vftable; declared again because unmapped/support/BGSProcedureTreeSimultaneousExecState_48c1a0.h, the save function, has no load function, and BGSProcedureAcquireExecState_45e700.h has no slot 7
// SimChildEntry, SimChildEntry::field00, SimChildEntry::child08, SimChildArray, SimChildArray::size, SimChildArray::Data, BGSProcedureTreeSimultaneousExecState::children: GUESS(low); the names of that unit; declared again because its array has no capacity to resize
// BGSProcedureTreeSimultaneousExecState::LoadGame, IProcedureTreeExecState::LoadGame, IProcedureTreeExecState::Slot01 to IProcedureTreeExecState::Slot06, SimChildArray::Construct, SimChildArray::ConstructNext, SimChildArray::Resize, a_first, a_count, a_size, items, i, result, childCount, entry, typeName, child, factory, a_buffer, a_context: GUESS(low)
// HeapStorage_79b410, Reserve, Grow, storage, capacity, BSFixedString: from bscore/BSTArray_79b410.h and bscore/BSFixedString.h, labelled there
// LoadVariable637e10: GUESS(low); the merged unit SpectatorPackage_7c2210.h calls it SpectatorPackageReader::ReadCount
// ReadBSFixedString637c30, a_text: GUESS(low)
// ExecStateFactory, ExecStateFactory::Create, ExecStateFactories, ExecStateFactories::Get45adc0: GUESS(low) STANDIN; the names of the merged unit BGSProcedureSitSleepExecState_486bb0.h, declared again because its lookup is out of line
// ExecStateFactories::Find, a_key, hash, found, ExecStateFactories::Entry, ExecStateFactories::Entry::key, ExecStateFactories::Entry::value, ExecStateFactories::Entry::next, ExecStateFactories::unk00, ExecStateFactories::unk10, ExecStateFactories::unk20, ExecStateFactories::sentinel, ExecStateFactories::entries, HashKeyce25f0, hashOut, key: GUESS(low); the table of the merged unit BGSProcedureBase_45d070.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray_79b410.h"
#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h"

// guess: reads a number that was written in as few bytes as it needs
std::uint32_t LoadVariable637e10(BGSLoadGameBuffer* a_buffer);  // compared callee: 0x637e10
// guess: reads a text into the string
void ReadBSFixedString637c30(BGSLoadGameBuffer* a_buffer, BSFixedString* a_text);  // callee at 0x637c30

// The state of one procedure of the tree.
class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void LoadGame(BGSLoadGameBuffer* a_buffer, void* a_context);  // 07
};

struct SimChildEntry
{
    SimChildEntry() : field00(0), child08(nullptr) {}

    std::uint32_t            field00;  // 00
    IProcedureTreeExecState* child08;  // 08
};
static_assert(offsetof(SimChildEntry, child08) == 0x08, "SimChildEntry::child08 offset");
static_assert(sizeof(SimChildEntry) == 0x10, "SimChildEntry size");

// The children: the storage and the number of entries in use.
struct SimChildArray : public HeapStorage_79b410
{
    // The entries.
    SimChildEntry* Data() const { return static_cast<SimChildEntry*>(storage); }

    // Makes empty entries.
    void Construct(std::uint32_t a_first, std::uint32_t a_count)
    {
        SimChildEntry* const items = Data() + a_first;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (items + i) SimChildEntry();
        }
    }

    // Makes empty entries behind the ones in use.
    void ConstructNext(std::uint32_t a_count)
    {
        Construct(size, a_count);
    }

    // Changes the number of entries. False, with the number left alone, when the storage could not grow.
    bool Resize(std::uint32_t a_size)
    {
        bool result = true;
        if (a_size != 0 && a_size != size) {
            if (a_size > capacity) {
                result = capacity == 0 ? Reserve(a_size, sizeof(SimChildEntry)) : Grow(a_size, size, 0, 0, sizeof(SimChildEntry));
                if (result) {
                    Construct(size, a_size - size);
                }
            } else if (a_size >= size) {
                ConstructNext(a_size - size);
            }
        }
        if (result) {
            size = a_size;
        }
        return result;
    }

    std::uint32_t size;  // 10
};
static_assert(offsetof(SimChildArray, size) == 0x10, "SimChildArray::size offset");

// Makes the state of one kind of procedure.
class ExecStateFactory
{
public:
    virtual ~ExecStateFactory();                // 00
    virtual IProcedureTreeExecState* Create();  // 01
};

// Hashes the eight bytes of a pointer key into the out word.
void HashKeyce25f0(std::uint32_t* hashOut, const void* key);  // callee at 0xce25f0

// Every factory, looked up by the name of the state it makes.
class ExecStateFactories
{
public:
    struct Entry
    {
        const char*       key;    // 00
        ExecStateFactory* value;  // 08
        Entry*            next;   // 10
    };

    static ExecStateFactories* Get45adc0();  // callee at 0x45adc0

    // The factory of a name, or null when there is none.
    ExecStateFactory* Find(const BSFixedString& a_key)
    {
        ExecStateFactory* result = nullptr;
        std::uint32_t     hash;
        HashKeyce25f0(&hash, a_key.value);
        if (entries) {
            Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                bool found = false;
                do {
                    if (entry->key == a_key.value) {
                        result = entry->value;
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != sentinel);
            }
        }
        return result;
    }

    std::uint8_t  unk00[0xC];     // 00
    std::uint32_t capacity;       // 0C
    std::uint8_t  unk10[0x8];     // 10
    Entry*        sentinel;       // 18
    std::uint8_t  unk20[0x1800];  // 20
    Entry*        entries;        // 1820
};
static_assert(offsetof(ExecStateFactories, capacity) == 0x0C, "ExecStateFactories::capacity offset");
static_assert(offsetof(ExecStateFactories, sentinel) == 0x18, "ExecStateFactories::sentinel offset");
static_assert(offsetof(ExecStateFactories, entries) == 0x1820, "ExecStateFactories::entries offset");

class BGSProcedureTreeSimultaneousExecState : public IProcedureTreeExecState
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer, void* a_context) override;  // compared: 0x48c280

    SimChildArray children;  // 08
};
static_assert(offsetof(BGSProcedureTreeSimultaneousExecState, children) == 0x08, "BGSProcedureTreeSimultaneousExecState::children offset");
