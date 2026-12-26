// Source exposure: mixed (sibling sources; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names from it are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_7_o2.cpp:417
// TESObjectREFRSync, REFRSyncController: CRASHLOGGER_PDB(59818@2026.10.24); a namespace in the cited sibling, a class here as in the merged TESObjectREFRSync_304fd0.h
// TESObjectREFRSync::Add, REFRSyncController::Add: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); CrashLogger lists 0x304e80 as TESObjectREFR::sub_1402AACB0
// a_target, a_target3D, a_source, a_sourceObject, a_offset, a_syncWithRigidBody, result, target3D, firstPerson3D: GUESS(low); the parameters after those of the cited sibling body, spelled in the community style
// TESObjectREFR, ObjectRefHandle: from skyrim_shared/refs/TESObjectREFR_69ff80.h; NiTransform: from gamebryo/nimain/NiPoint3_8fcd50.h; labelled there
#pragma once

#include "gamebryo/nimain/NiPoint3_8fcd50.h"
#include "skyrim_shared/refs/TESObjectREFR_69ff80.h"

// Keeps the 3D of one reference in step with an object of another one.
class TESObjectREFRSync
{
public:
    class REFRSyncController
    {
    public:
        // Gives the target's 3D a controller that follows the source object; null when none was made.
        static REFRSyncController* Add(const ObjectRefHandle& a_target, NiAVObject* a_target3D, const ObjectRefHandle& a_source, NiAVObject* a_sourceObject, const NiTransform& a_offset, bool a_syncWithRigidBody);  // callee at 0x305550
    };

    static bool Add(TESObjectREFR* a_target, TESObjectREFR* a_source, NiAVObject* a_sourceObject, const NiTransform& a_offset, bool a_syncWithRigidBody);  // compared: 0x304e80
};
