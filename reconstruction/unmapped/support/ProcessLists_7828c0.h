// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; through BSSimpleList.h, community declarations, Fallout 4 symbol-file names and sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProcessLists: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessLists::GetCrimeByIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// Crime, ProcessLists::globalCrimes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_type, a_index, ProcessLists::kCrimeTypeCount: GUESS(low); the image does not check the type here
// ProcessLists::unk000, index, node: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include "../../bscore/BSSimpleList.h"

#include <cstddef>
#include <cstdint>

struct Crime;

class ProcessLists
{
public:
    static constexpr std::uint32_t kCrimeTypeCount = 7;

    // The nth crime of one type, or null.
    Crime* GetCrimeByIndex(std::int32_t a_type, std::uint16_t a_index) const;

    std::uint8_t unk000[0xB0];                            // 000
    BSSimpleList<Crime*>* globalCrimes[kCrimeTypeCount];  // 0B0
};
static_assert(offsetof(ProcessLists, globalCrimes) == 0xB0, "ProcessLists::globalCrimes offset");
