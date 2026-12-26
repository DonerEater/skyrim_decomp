// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included shared header).
// Code origin: the layout of the string is adapted from the cited sibling; the members of the task come from the sources of the labels below and the pinned image listings of the including units
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: QueuedReference::QPriority (f4g_1400e1ac0.cpp:394)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_2_f4.cpp:722
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e1ac0.cpp:394
// QueuedReference: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedReference::QueueModels, QueuedReference::QPriority, AddRequest, QueuedReference::iKey, QueuedReference::hRef, QueuedReference::ProjectToLoadA, IO_TASK_PRIORITY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSStaticStringT, pString, sLen, sMaxLen: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// cBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged gamebryo/nianimation/IAnimationGraphManagerHolder_553620.h
// BSModelDB, DBTraits, DBTraits::ArgsType, ArgsType::LODmult, ArgsType::texLoadLevel, ArgsType::unk8, ArgsType::unk9, ArgsType::unkA, ArgsType::postProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueuedReference::uiMemoryContext, QueuedReference::uiModelHandleIndex, QueuedReference::handleCount, QueuedReference::kProjectCount, a_model, a_args, QueuedReference::Slot01 to QueuedReference::Slot12, unk008, unk01C, unk084, unk08C: GUESS(low); names of merged units of this project where one has them
// ObjectRefHandle, TESObjectREFR: from skyrim_shared/refs/TESObjectREFR_6b2000.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

enum IO_TASK_PRIORITY : std::uint32_t
{
};

namespace BSModelDB
{
    struct DBTraits
    {
        // How a model is to be loaded.
        struct ArgsType
        {
            std::uint32_t LODmult;       // 0
            std::uint32_t texLoadLevel;  // 4
            bool          unk8;          // 8
            bool          unk9;          // 9
            bool          unkA;          // A
            bool          postProcess;   // B
        };
        static_assert(sizeof(ArgsType) == 0xC, "ArgsType size");
    };
}

// A string that keeps its characters in the object.
template <std::uint32_t N>
class BSStaticStringT
{
public:
    char          cBuffer[N];  // 000
    char*         pString;     // 108
    std::uint16_t sLen;        // 110
    std::uint16_t sMaxLen;     // 112
};
static_assert(sizeof(BSStaticStringT<260>) == 0x118, "BSStaticStringT size");

// A reference whose model is loaded in the background. Partial view: the bases stand as unnamed members, and the slots after the
// last one used are left out.
class QueuedReference
{
public:
    static constexpr std::uint32_t kProjectCount = 2;

    virtual ~QueuedReference();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void QueueModels();  // 13; compared: 0x1939e0; asks for the model of the reference and the files of its destruction stages

    // The priority kept in the task's sort key.
    IO_TASK_PRIORITY QPriority() const { return static_cast<IO_TASK_PRIORITY>(static_cast<std::uint8_t>(iKey >> 16)); }

    void AddRequest(TESModel* a_model, const BSModelDB::DBTraits::ArgsType* a_args);  // callee at 0x1d1790

    std::uint64_t        unk008;                         // 008
    std::int64_t         iKey;                           // 010
    std::uint32_t        uiMemoryContext;                // 018
    std::uint32_t        unk01C[25];                     // 01C
    std::uint32_t        handleCount;                    // 080
    std::uint32_t        unk084;                         // 084
    std::uint32_t        uiModelHandleIndex;             // 088
    std::uint32_t        unk08C;                         // 08C
    BSStaticStringT<260> ProjectToLoadA[kProjectCount];  // 090
    ObjectRefHandle      hRef;                           // 2C0
};
static_assert(offsetof(QueuedReference, handleCount) == 0x80, "QueuedReference::handleCount offset");
static_assert(offsetof(QueuedReference, ProjectToLoadA) == 0x90, "QueuedReference::ProjectToLoadA offset");
static_assert(offsetof(QueuedReference, hRef) == 0x2C0, "QueuedReference::hRef offset");
