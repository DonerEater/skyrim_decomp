// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: declarations follow the cited sibling bodies, the community headers and the class tables of the image; offsets and sizes come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: QueuedReference::GetRefHandle, from f4blk_1400e0000_5_f4.cpp:1086 (CC0-1.0); the shared headers name theirs
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:785
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:1321
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_5_f4.cpp:1086
// QueuedModel, QueuedReference, TESModelDB, TESQueuedHandles, BSModelDB::QueuedHandles: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// GetRefHandle, BackgroundClone, DoRequestHandles, CreateAnimationGraph, PopulateProjectToLoadArray, QueueModels, UseDistant3D: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hRef, spCloned3D, uiModelHandleIndex, aspHolder, arRef, apObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kNoModel, Unk14 to Unk19, unk8C, unk90, unk2C4, unk2D0, unk2D8: GUESS(low)
#pragma once

#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../gamebryo/nimain/NiAVObject_193770.h"
#include "../skyrim_shared/refs/TESObjectREFR_180a90.h"
#include "../bsmain/TaskQueueInterface_65b1f0.h"
#include "BSQueuedResourceCollection_193770.h"

// noinline: own body at 0x19b940, compared in the merged unit unmapped/support/Obj19b940.cpp; the image calls it out of line from BackgroundClone
extern template NiPointer<NiAVObject>& NiPointer<NiAVObject>::operator=(NiAVObject* a_rhs);  // callee at 0x19b940

namespace BSModelDB
{
    // Two models that are waited for together.
    class QueuedHandles : public BSQueuedResourceCollection<BSResource::EntryDB<DBTraits>, 2>
    {
    };
}

namespace TESModelDB
{
    class TESQueuedHandles : public BSModelDB::QueuedHandles
    {
    };
}

// A model that is loaded in the background.
class QueuedModel : public TESModelDB::TESQueuedHandles
{
public:
    ~QueuedModel() override;         // 00
    virtual void QueueModels() = 0;  // 13
    virtual void Unk14() = 0;        // 14

protected:
    static constexpr std::uint32_t kNoModel = 0xFFFFFFFF;

    std::uint32_t uiModelHandleIndex;  // 88
    std::uint32_t unk8C;               // 8C
};
static_assert(sizeof(QueuedModel) == 0x90, "QueuedModel size");

// A reference whose model is loaded in the background.
class QueuedReference : public QueuedModel
{
public:
    ~QueuedReference() override;       // 00
    void DoRequestHandles() override;  // 0E, compared: 0x1938b0
    void QueueModels() override;       // 13
    void Unk14() override;             // 14
    virtual void UseDistant3D();       // 15
    virtual void Unk16();              // 16
    virtual void Unk17();              // 17
    virtual bool BackgroundClone();    // 18, compared: 0x193770
    virtual void Unk19();              // 19

protected:
    // The handle of the queued reference, handed out as a copy.
    ObjectRefHandle GetRefHandle() const { return hRef; }

    void CreateAnimationGraph(const NiPointer<TESObjectREFR>& aspHolder);                      // callee at 0x194880
    bool PopulateProjectToLoadArray(const TESObjectREFR& arRef, const NiAVObject* apObject);  // callee at 0x1942d0

    std::uint64_t         unk90[70];           // 090
    ObjectRefHandle       hRef;                // 2C0
    std::uint32_t         unk2C4;              // 2C4
    NiPointer<NiAVObject> spCloned3D;          // 2C8
    std::uint64_t         unk2D0;              // 2D0
    std::uint64_t         unk2D8;              // 2D8
};
static_assert(sizeof(QueuedReference) == 0x2E0, "QueuedReference size");
