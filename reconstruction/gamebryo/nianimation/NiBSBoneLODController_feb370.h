// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations and sibling symbol-file names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x10017c0 (reconstruction/gamebryo/nianimation/BSParentVelocityModifier_10017c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSBoneLODController: EXE_RTTI
// NiBSBoneLODController::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// unk48, unk4C, unk50, a_cloning, a_size: GUESS(low)
// The merged view of this class at 0xfeb960 has a stand-in base without the clone members, so this unit keeps its own.
// NiBSBoneLODController derives from NiTimeController through a base this function does not show.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nianimation/NiTimeController_ef7cf0.h"

class NiBSBoneLODController : public NiTimeController
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiBSBoneLODController();  // callee at 0xfecc60

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0xfeb370

    std::uint32_t unk48;        // 48
    std::uint32_t unk4C;        // 4C
    std::uint8_t  unk50[0x18];  // 50
};
static_assert(offsetof(NiBSBoneLODController, unk48) == 0x48, "NiBSBoneLODController unk48 offset");
static_assert(sizeof(NiBSBoneLODController) == 0x68, "the allocation size CreateClone requests");
