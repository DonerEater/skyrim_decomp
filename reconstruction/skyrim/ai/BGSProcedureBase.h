// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations and sibling symbol-file names through the included header; names from the Fallout 4 sibling (f4_decomp)).
// Code origin: original; the base, slot count and member offsets read from the image's vftable and constructor
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureBase: EXE_RTTI STANDIN
// BSTArrayHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// BSTArrayBase: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// Slot31, Slot32, Slot33, unk28, unk30: GUESS(low)
// GetPackageData, a_index, a_list: GUESS(low); the merged Unk45c380::Function45c380
// ProcedureArrayData, ProcedureArray, flag18, unk00, unk08: GUESS(low) STANDIN; array subobject and flag initialized by the constructor
#pragma once

#include "IProcedure.h"
#include <cstdint>

struct BGSPackageDataList;

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();

    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

class BSTArrayBase
{
public:
    BSTArrayBase();
    ~BSTArrayBase();

    std::uint32_t unk00;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x4, "BSTArrayBase size");

struct ProcedureArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
    ProcedureArray() = default;
    ~ProcedureArray() = default;
};
static_assert(sizeof(ProcedureArray) == 0x18, "ProcedureArray size");

struct ProcedureArrayData
{
    ProcedureArrayData() : flag18(0) {}
    ~ProcedureArrayData() = default;

    // The package data that parameter a_index stands for, or null when there is none.
    void* GetPackageData(std::uint32_t a_index, BGSPackageDataList* a_list);  // compared elsewhere: 0x45c380

    ProcedureArray unk00;   // 00
    std::uint8_t   flag18;  // 18
};
static_assert(sizeof(ProcedureArrayData) == 0x20, "ProcedureArrayData size");

// The base of the package procedures. Its vftable adds slots 31 to 33 to IProcedure's; slot 32 is
// the matched Slot32. The procedures keep an array object and a flag, a 32-bit value and a pointer here,
// all set up by the out-of-line constructor; their meanings are not recovered.
class BGSProcedureBase : public IProcedure
{
public:
    BGSProcedureBase();  // callee at 0x45eaa0

    virtual void         Slot31();        // 31
    virtual std::uint8_t Slot32() const;  // 32
    virtual void         Slot33();        // 33

    ProcedureArrayData unk08;  // 08
    std::uint32_t      unk28;  // 28
    void*              unk30;  // 30
};
static_assert(sizeof(BGSProcedureBase) == 0x38, "BGSProcedureBase size");
