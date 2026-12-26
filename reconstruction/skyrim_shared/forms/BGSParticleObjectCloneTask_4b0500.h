// Source exposure: mixed (the pinned image listing and its RTTI; sibling sources; community headers and CrashLogger names; through bscore/BSTHashMap_3d5c70.h, sibling symbol data and 2013 map names).
// Code origin: drafted from the pinned image listing; the class members follow the cited sibling declaration.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: the constructor of NiCloningProcess from the merged gamebryo/nimain/NiAVObject_ee09b0.h; here the start of the two maps is in bscore/BSTHashMap_3d5c70.h, and their end, two calls there, is the destructor of the table
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_6_f4.cpp:195
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c1e60.cpp:62 resembles NiCloningProcess::NiCloningProcess (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_d_f4.cpp:283 resembles NiCloningProcess::~NiCloningProcess (found by the origin check; nothing was adapted from it; CC0-1.0)
// BGSParticleObjectCloneTask: EXE_RTTI; the class table of the image has the compared function in slot 05
// BGSParticleObjectCloneTask::ModelHandle, uiFlags, spClone: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiCloningProcess, cloneMap, processMap, copyType, appendChar: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in that merged header
// kDefaultCopyType, kDefaultAppendChar, kCloneMapSentinel, kProcessMapSentinel: GUESS(low); the names of that merged header
// scale, unk*, kReuseWorldModel, kCloneSharedModel, a_object: GUESS(low)
// BSTHashMap, Finish, HashMapTable, IOTask, ModelEntry, NiAVObject, NiPoint3, NiPointer, Process, Run: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTHashMap_3d5c70.h"
#include "../../bssystem/BSQueuedResourceCollection_194880.h"
#include "../../bssystem/ModelEntry_965d00.h"
#include "../../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"
#include "../world/TES_262530.h"

extern const std::uint32_t kDefaultCopyType;
extern const std::uint8_t  kDefaultAppendChar;
extern const std::uint8_t  kCloneMapSentinel;
extern const std::uint8_t  kProcessMapSentinel;

// The two maps of a cloning process end their chains at a byte of their own.
template <>
inline HashMapTable<NiObject*, NiObject*>::EntryType* HashMapTable<NiObject*, NiObject*>::QTerminatorAddr()
{
    return const_cast<EntryType*>(reinterpret_cast<const EntryType*>(&kCloneMapSentinel));
}
template <>
inline HashMapTable<NiObject*, bool>::EntryType* HashMapTable<NiObject*, bool>::QTerminatorAddr()
{
    return const_cast<EntryType*>(reinterpret_cast<const EntryType*>(&kProcessMapSentinel));
}

// What a clone of a scene object keeps track of. Its two maps free themselves.
class NiCloningProcess
{
public:
    // Starts with empty maps and the default way to copy names.
    NiCloningProcess() : copyType(kDefaultCopyType), appendChar(kDefaultAppendChar)
    {
        scale.x = scale.y = scale.z = 1.0f;
    }

    BSTHashMap<NiObject*, NiObject*> cloneMap;    // 00
    BSTHashMap<NiObject*, bool>      processMap;  // 30
    std::uint32_t                    copyType;    // 60
    char                             appendChar;  // 64
    std::uint16_t                    unk66;       // 66
    NiPoint3                         scale;       // 68
};
static_assert(sizeof(NiCloningProcess) == 0x78, "NiCloningProcess size");

// noinline: own body at 0x19b940; the image calls it out of line from this function
template <>
NiPointer<NiAVObject>& NiPointer<NiAVObject>::operator=(NiAVObject* a_object);

// Makes the particle object of a temporary effect from its loaded model.
class BGSParticleObjectCloneTask : public IOTask
{
public:
    ~BGSParticleObjectCloneTask() override;  // 00
    void Run() override;                     // 01
    void Finish() override;                  // 02
    bool Process() override;                 // 05, compared: 0x4b0500

    static constexpr std::uint32_t kReuseWorldModel = 1 << 0;
    static constexpr std::uint32_t kCloneSharedModel = 1 << 1;

    ModelEntry*           ModelHandle;  // 18
    std::uint64_t         unk20;        // 20
    std::uint32_t         uiFlags;      // 28
    NiPointer<NiAVObject> spClone;      // 30
};
static_assert(offsetof(BGSParticleObjectCloneTask, spClone) == 0x30, "spClone offset");
