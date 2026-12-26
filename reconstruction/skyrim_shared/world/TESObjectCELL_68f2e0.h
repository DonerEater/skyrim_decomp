// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing; the sources the included header names).
// Code origin: declarations only, except the two one-line tests; the base classes are those of the image's run-time type information
// Adapted bodies: TESObjectCELL::IsInterior and TESObjectCELL::GetWorldSpace from the cited sibling file (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_f_f4.cpp:125
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:14898 resembles TESObjectCELL::IsInterior (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e2d300.cpp:140 resembles TESObjectCELL::IsInterior (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_4_o2.cpp:1231 resembles TESObjectCELL::GetWorldSpace (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectCELL: EXE_RTTI; partial view up to the world space
// TESObjectCELL::GetLocation, TESObjectCELL::GetbhkWorld, grassCreateLock, grassTaskLock, cellFlags, cellGameFlags, worldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::GetExteriorWaterHeight: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::IsInterior, TESObjectCELL::GetWorldSpace: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSLocation, TESWorldSpace, bhkWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// kInteriorCell, unk044: GUESS(low)
// TESForm, TESFullName: from skyrim_shared/forms/TESForm_3f2180.h; BSSpinLock: from bscore/BSSpinLock.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"

class BGSLocation;
class TESWorldSpace;
class bhkWorld;

// A square of the outside world, or an inside.
class TESObjectCELL :
    public TESForm,     // 000
    public TESFullName  // 020
{
public:
    // Bit of cellFlags set for a cell that lies in no world space.
    static constexpr std::uint16_t kInteriorCell = 1;

    ~TESObjectCELL() override;  // 00

    BGSLocation*   GetLocation() const;                      // callee at 0x2bb180
    bhkWorld*      GetbhkWorld() const;                      // callee at 0x2be9b0
    float          GetExteriorWaterHeight() const;           // callee at 0x2bee00

    // Whether the cell is an interior.
    bool IsInterior() const { return (cellFlags & kInteriorCell) != 0; }

    // The world space of an exterior cell.
    TESWorldSpace* GetWorldSpace() const { return IsInterior() ? nullptr : worldSpace; }

    BSSpinLock     grassCreateLock;  // 030
    BSSpinLock     grassTaskLock;    // 038
    std::uint16_t  cellFlags;        // 040
    std::uint16_t  cellGameFlags;    // 042
    std::uint32_t  unk044[57];       // 044
    TESWorldSpace* worldSpace;       // 128
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");
