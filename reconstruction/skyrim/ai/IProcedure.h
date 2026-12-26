// Source exposure: mixed (the image's run-time type information; the pinned image listing; sibling symbol-file names; CrashLogger PDB names; community declarations through the included header; the Fallout 4 sibling (f4_decomp) was read for the slot order, which the image confirms).
// Code origin: original; the slot count is the length of the class's vftable in the image, the allocation path follows reconstruction/bscore/IOManager.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IProcedure: EXE_RTTI STANDIN
// InitExecState, InitActorAnimPose, Process: SYMBOLS(tesv-2013-map) SYMBOLS(fo4-pdb); the slots of BGSProcedureUnlock, BGSProcedureFind and BGSProcedureHover that hold their functions of these names
// BGSProcessContext: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot10, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot30, a_size: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"
#include <cstddef>
#include <cstdint>

class BGSProcessContext;

// The interface of package procedures. Its vftable has 31 slots (0 to 30). The named slots and
// slot 17 are the ones that matched functions override; the others are declared only to give them their places.
// guess: they are declared without `= 0`, although several are pure in the image, because the
// overriding classes are not modelled yet.
class IProcedure
{
public:
    // Procedures come from the general heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    virtual ~IProcedure();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void InitExecState(BGSProcessContext& a_context);  // 09
    virtual void Slot10();  // 10
    virtual void InitActorAnimPose(BGSProcessContext& a_context);  // 11
    virtual void Process(BGSProcessContext& a_context);  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual std::uint32_t Slot17() const;  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot30();  // 30
};
static_assert(sizeof(IProcedure) == 0x8, "IProcedure size");
