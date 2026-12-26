// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB facts; FO4 PDB names; community declarations; gamebryo/nianimation/NiTimeController_ef7cf0.h and bscore/MemoryManager.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the split into an inline CopyMembers follows the matched 0x738300 (reconstruction/gamebryo/nianimation/BSSimpleScaleController_738300.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDoorHavokController: EXE_RTTI
// BSDoorHavokController::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24); its prototype lists no parameter, the compared function takes the cloning process and passes it to the base member copy
// NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// bFirst: SYMBOLS(fo4-pdb); as in BSDoorHavokController_737a20.h
// CopyMembers, a_dest, a_cloning, a_size: GUESS(low)
// NiTimeController, SetActive: from gamebryo/nianimation/NiTimeController_ef7cf0.h, labelled there
// Partial declaration of BSDoorHavokController for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>

#include "NiTimeController_ef7cf0.h"
#include "bscore/MemoryManager.h"

class BSDoorHavokController : public NiTimeController
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The same state as the compared constructor at 0x737a20, which this caller has inline.
    BSDoorHavokController() : bFirst(false) {}

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    // Copies the base members and leaves the copy switched off; bFirst keeps its starting value.
    void CopyMembers(BSDoorHavokController* a_dest, NiCloningProcess& a_cloning)
    {
        NiTimeController::CopyMembers(a_dest, a_cloning);
        a_dest->SetActive(false);
    }

    bool bFirst;  // 48
};
static_assert(offsetof(BSDoorHavokController, bFirst) == 0x48, "BSDoorHavokController bFirst offset");
static_assert(sizeof(BSDoorHavokController) == 0x50, "the allocation size CreateClone requests");
