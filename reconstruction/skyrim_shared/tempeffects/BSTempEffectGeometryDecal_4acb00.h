// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; solved units of this project).
// Code origin: drafted from the pinned image listing and the cited sibling body; BSTSmartPointer::operator= follows the solved BSTempEffectGeometryDecal_4adbf0.cpp; names are labelled below.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectgeometrydecal.cpp:489 (BSTempEffectGeometryDecal::Initialize under another name)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b10000_d_o2.cpp:462 resembles BSTSmartPointer::operator= (found by the origin check, not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTSmartPointer::operator= from the solved BSTempEffectGeometryDecal_4adbf0.cpp, which calls it BSTempEffectGeometryDecal::Assign.
// IOTask, BSTask, Run, Finish, Cancel, GetDescription, Process, PostProcess, GenerateKey, Requeue, refCount, unk0C, unk10, a_previousState, a_unk, a_dest, a_maxCount, a_newPriority: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// QueuedTempEffect, QueuedTempEffect::QueuedTempEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// a_effect, a_priority, target: GUESS(low); as in the solved skyrim/magic/QueuedTempEffect_194b90.h
// g_bBackgroundInitializeGeometryDecals: OBSERVED; the name string of the setting record at 0x20b2ef8
// Unk09, Unk0A, kDecalContext, a_size, a_rhs, old: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../bsmain/Setting_24ebc0.h"
#include "BSTempEffectGeometryDecal_4ab410.h"

class BSTask
{
public:
    virtual ~BSTask();                                                    // 00
    virtual void Run() = 0;                                               // 01
    virtual void Finish() = 0;                                            // 02
    virtual void Cancel(std::uint32_t a_previousState, void* a_unk);      // 03
    virtual bool GetDescription(char* a_dest, std::uint32_t a_maxCount);  // 04

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t unk10;     // 10
};
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

class IOTask : public BSTask
{
public:
    ~IOTask() override;                                 // 00
    virtual bool Process();                             // 05
    virtual void PostProcess();                         // 06
    virtual void GenerateKey();                         // 07
    virtual void Requeue(std::uint32_t a_newPriority);  // 08
};

// The task that prepares an effect in the background.
class QueuedTempEffect : public IOTask
{
public:
    QueuedTempEffect(BSTempEffect* a_effect, std::uint8_t a_priority);  // callee at 0x194b90
    ~QueuedTempEffect() override;                                       // 00
    void Run() override;                                                // 01
    void Finish() override;                                             // 02

    virtual void Unk09();  // 09, guess: hands the task to its queue
    virtual void Unk0A();  // 0A

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    NiPointer<BSTempEffect> target;  // 18
};
static_assert(sizeof(QueuedTempEffect) == 0x20, "QueuedTempEffect size");

// The setting that has decals built in the background.
extern Setting g_bBackgroundInitializeGeometryDecals;  // data at 0x20b2ef8

// Takes the new object before it drops the old one.
template <>
// noinline: own body at 0x4adbf0, compared in BSTempEffectGeometryDecal_4adbf0.cpp; the image calls it out of line
__declspec(noinline) inline BSTSmartPointer<QueuedTempEffect>& BSTSmartPointer<QueuedTempEffect>::operator=(QueuedTempEffect* a_rhs)
{
    QueuedTempEffect* old = _ptr;
    if (old != a_rhs) {
        if (a_rhs) {
            // the count is shared across threads
            _InterlockedIncrement(&a_rhs->refCount);
        }
        _ptr = a_rhs;
        // the count is shared across threads
        if (old && _InterlockedDecrement(&old->refCount) == 0) {
            delete old;
        }
    }
    return *this;
}
