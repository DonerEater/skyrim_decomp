// Source exposure: mixed (CrashLogger PDB names; community declarations of the included merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AlarmPackage: CRASHLOGGER_PDB(59818@2026.10.24); the function is WriteToSaveGame there, the name SaveGame follows its base in TESPackage_49d500.h
// AlarmNode, crimes, item, next, unkF0: GUESS(low); the names of the merged AlarmPackage_7b8740.h, whose base has no slot 14
// AlarmCrime7b8300, type, unk00, ProcessLists, g_processLists219e570, GetCrimeIndex, a_crime, a_type, a_buf: GUESS(low); guess: 0x782870 finds the crime in the list of its type
// BGSSaveFormBuffer, SaveDataEndian, BeginBlock, EndBlock, a_data, a_size, a_swapSize, a_flags, a_count, a_marker: GUESS(low); names as in unmapped/support/ModelReferenceEffect_5d7520.h and skyrim_shared/actors/Actor_6d5380.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESPackage_49d500.h"

class BGSSaveFormBuffer
{
public:
    std::uint32_t BeginBlock();                                                                                      // compared callee: 0x639c70
    void          SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize, std::uint32_t a_flags);  // compared callee: 0x639f00
    void          EndBlock(std::uint32_t a_count, std::uint32_t a_marker);                                           // compared callee: 0x639de0
};

struct AlarmCrime7b8300
{
    std::uint32_t unk00;  // 00
    std::int8_t   type;   // 04
};
static_assert(offsetof(AlarmCrime7b8300, type) == 0x04, "AlarmCrime7b8300::type offset");

class ProcessLists
{
public:
    std::uint16_t GetCrimeIndex(std::int32_t a_type, AlarmCrime7b8300* a_crime);  // compared callee: 0x782870
};
extern ProcessLists* g_processLists219e570;  // 0x219e570

struct AlarmNode
{
    AlarmCrime7b8300* item;  // 00
    AlarmNode*        next;  // 08
};
static_assert(sizeof(AlarmNode) == 0x10, "AlarmNode size");

class AlarmPackage : public TESPackage
{
public:
    void SaveGame(BGSSaveFormBuffer* a_buf) override;  // 0E, compared: 0x7b8300

    AlarmNode    crimes;  // E0
    std::uint8_t unkF0;   // F0
};
static_assert(offsetof(AlarmPackage, crimes) == 0xE0, "AlarmPackage::crimes offset");
static_assert(offsetof(AlarmPackage, unkF0) == 0xF0, "AlarmPackage::unkF0 offset");
static_assert(sizeof(AlarmPackage) == 0xF8, "AlarmPackage size");
