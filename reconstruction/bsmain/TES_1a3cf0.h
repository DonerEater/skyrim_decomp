// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via bscore/BSHandleRefObject.h, bscore/BSScrapArray.h, gamebryo/nimain/NiPointer_f55f10.h, skyrim_shared/forms/TESForm.h and skyrim_shared/world/GridCellArray_227670.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSScrapArray, BSHandleRefObject, NiPointer, TESForm, refCount, GridCellArray, RunReferenceMovement, TESObjectCELL, Function2ba8b0: declared and labelled in the included headers
// ApplyReferenceMovement, MoveRefToNewSpace, GetWorldSpace, gridCells, interiorCell: CRASHLOGGER_PDB(59818@2026.10.24)
// IncRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES_1a3cf0, TESObjectREFR_1a3cf0, TESWorldSpace_1a3cf0, ReferenceArray_1a3cf0: GUESS(low) STANDIN
// unk08, unk80, a_oldCell, a_newSpace: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSHandleRefObject.h"
#include "bscore/BSScrapArray.h"
#include "gamebryo/nimain/NiPointer_f55f10.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/world/GridCellArray_227670.h"

class TESWorldSpace_1a3cf0;

// A placed reference: a form that is counted like the handle objects.
class TESObjectREFR_1a3cf0 : public TESForm, public p145::BSHandleRefObject
{
public:
    // Takes one more reference.
    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    TESWorldSpace_1a3cf0* GetWorldSpace();                                             // callee at 0x2f3e00
    void MoveRefToNewSpace(TESObjectCELL* a_oldCell, TESWorldSpace_1a3cf0* a_newSpace);  // callee at 0x2f1e50
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

using ReferenceArray_1a3cf0 = BSScrapArray<NiPointer<TESObjectREFR_1a3cf0>>;

class TES_1a3cf0
{
public:
    virtual ~TES_1a3cf0();  // 00

    void ApplyReferenceMovement();  // compared: 0x1a3cf0

    std::uint8_t   unk08[0x70];   // 08
    GridCellArray* gridCells;     // 78
    std::uint8_t   unk80[0x40];   // 80
    TESObjectCELL* interiorCell;  // C0
};
static_assert(offsetof(TES_1a3cf0, gridCells) == 0x78, "gridCells offset");
static_assert(offsetof(TES_1a3cf0, interiorCell) == 0xC0, "interiorCell offset");
