// Source exposure: mixed (sibling sources; sibling symbol map; community headers; CrashLogger PDB names; the image's class tables; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from f4blk_1405f0000_1_f4.cpp:146 and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405f0000_1_f4.cpp:146
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405d9b50.cpp:562
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140400c00.cpp:174 (BSTArray::DestructItems)
// QueuedPromoteQuestTask, QueuedPromoteReferencesTask, IOTask, BSTask: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// QueuedPromoteQuestTask::AddReference, aiFormID, apLocation, RefDataArray, PromotedRefsArray, pOwner, pQuest, LocationReferencesArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSLocationReferenceIDArray, pLocation, ReferenceIDArray, index, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// size, BGSLocation, TESForm, unk0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// unk08, taskData, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../bscore/BSTArray_3def40.h"

class TESForm;
class TESQuest;
class BGSLocation;

// The references of one location.
struct BGSLocationReferenceIDArray
{
    BGSLocation*            pLocation;         // 00
    BSTArray<std::uint32_t> ReferenceIDArray;  // 08
};
static_assert(sizeof(BGSLocationReferenceIDArray) == 0x20, "BGSLocationReferenceIDArray size");

// The slot numbers of the task classes are those of their class tables in the image.
class BSTask
{
public:
    virtual ~BSTask();      // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t taskData;  // 10
};
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

class IOTask : public BSTask
{
public:
    ~IOTask() override;     // 00
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
};
static_assert(sizeof(IOTask) == 0x18, "IOTask size");

// A task that promotes references.
class QueuedPromoteReferencesTask : public IOTask
{
public:
    ~QueuedPromoteReferencesTask() override;  // 00

    BSTArray<void*> RefDataArray;       // 18; guess: the element type is not known here
    BSTArray<void*> PromotedRefsArray;  // 30; guess: the element type is not known here
    TESForm*        pOwner;             // 48
};
static_assert(sizeof(QueuedPromoteReferencesTask) == 0x50, "QueuedPromoteReferencesTask size");

// A task that promotes the references of a quest's locations.
class QueuedPromoteQuestTask : public QueuedPromoteReferencesTask
{
public:
    ~QueuedPromoteQuestTask() override;  // 00

    void AddReference(std::uint32_t aiFormID, BGSLocation* apLocation);  // compared: 0x3def40

    TESQuest*                             pQuest;                   // 50
    BSTArray<BGSLocationReferenceIDArray> LocationReferencesArray;  // 58
};
static_assert(offsetof(QueuedPromoteQuestTask, LocationReferencesArray) == 0x58, "LocationReferencesArray offset");
static_assert(sizeof(QueuedPromoteQuestTask) == 0x70, "QueuedPromoteQuestTask size");
