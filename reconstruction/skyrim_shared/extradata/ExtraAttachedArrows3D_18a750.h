// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body; the detach without the task queue, the constants and the offsets come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2.cpp:592
// ExtraAttachedArrows3D::DataItem::ReplaceWith, apNew3D, apSource, bReplaced: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ExtraAttachedArrows3D, DataItem, arrow3D, timeStamp, source, BGSProjectile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); ExtraAttachedArrows3D is only the owner of its entry type here
// IsTaskPoolRequired, TaskQueueInterface, TaskQueueInterface::QueueNodeDetach: CRASHLOGGER_PDB(59818@2026.10.24)
// GetTickCount: OBSERVED; the Windows import, declared as in the merged ExtraAttachedArrows3D_18a870.h
// g_taskQueue3242650: GUESS(low); as in the merged units for this address
// kExtraDataContext, scope, a_object: GUESS(low)
// NiAVObject, NiNode: from gamebryo/nimain/NiAVObject_8fcd50.h; NiPointer: from gamebryo/nimain/NiPointer_f54030.h; BSExtraData: from skyrim_shared/extradata/ExtraDataList_2f3bf0.h; AutoMemContext: from bscore/AutoMemContext.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "gamebryo/nimain/NiAVObject_8fcd50.h"
#include "gamebryo/nimain/NiPointer_f54030.h"
#include "skyrim_shared/extradata/ExtraDataList_2f3bf0.h"

class BGSProjectile;

class TaskQueueInterface
{
public:
    void QueueNodeDetach(NiAVObject* a_object);  // callee at 0x667ad0
};

extern TaskQueueInterface* g_taskQueue3242650;  // rva: 0x3242650

// guess: true when scene changes have to be left to the task queue.
bool IsTaskPoolRequired();  // callee at 0x6e49e0

// The Windows clock in milliseconds, an import of the program.
extern "C" __declspec(dllimport) std::uint32_t GetTickCount();

class ExtraAttachedArrows3D : public BSExtraData
{
public:
    // One arrow that sticks in the object.
    class DataItem
    {
    public:
        bool ReplaceWith(NiAVObject* apNew3D, BGSProjectile* apSource);  // compared: 0x18a750

        NiPointer<NiAVObject> arrow3D;    // 00
        std::uint64_t         timeStamp;  // 08
        BGSProjectile*        source;     // 10
    };
    static_assert(sizeof(DataItem) == 0x18, "ExtraAttachedArrows3D::DataItem size");
};
