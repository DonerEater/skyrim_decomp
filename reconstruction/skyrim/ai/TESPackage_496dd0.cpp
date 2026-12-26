// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x496dd0 TESPackage::~TESPackage
// Adapted bodies: none
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:3977 (TESPackage::~TESPackage of an earlier game; read after drafting, only the meaning of the flag was taken from it)
#include "TESPackage_496dd0.h"

// Takes the package out of the process lists where that is needed, then deletes what it owns.
TESPackage::~TESPackage()
{
    if (!TESDataHandler::singleton->Function1c2280()) {
        // The package counts as used while the process lists handle it.
        ++refCount;
        if (IsBitSet(gBGSSaveLoadGame->flags340, BGSSaveLoadGame::kSaveLoadBit1) || packData.packType == PACKAGE_PROCEDURE_TYPE::kAlarm ||
            packData.packType == PACKAGE_PROCEDURE_TYPE::kTrespass) {
            g_processLists219e570->Function77eb20(this);
        }
        --refCount;
    }
    // guess: ends the leave to trespass before the package is taken apart; only a package made at run time can have it.
    if (TESDataHandler::singleton->IsTemporaryFormID(formID)) {
        packData.packFlags &= ~kTrespassEnabled;
    }
    delete packLoc;
    delete packTarg;
    delete idleCollection;
    delete data;
    packConditions.ClearAllConditions();
    TESForm::ClearData();
}
