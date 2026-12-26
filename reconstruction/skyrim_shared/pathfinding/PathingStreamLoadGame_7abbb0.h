// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; Fallout 4 symbol-file names; the pinned image listing; through BGSLoadGameBuffer.h, community declarations and Address Library names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingStreamLoadGame: EXE_RTTI
// PathingStreamLoadGame::GetDynamicDataVersionNumber: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingStreamLoadGame::apLoadGameBuffer: SYMBOLS(fo4-pdb)
// PathingStreamLoadGame::unk00: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../saveload/BGSLoadGameBuffer.h"

// The compared function is virtual (slot 0x13); the virtual functions are not declared here.
class PathingStreamLoadGame
{
public:
    std::uint32_t GetDynamicDataVersionNumber();

    std::uint64_t      unk00;             // 00
    BGSLoadGameBuffer* apLoadGameBuffer;  // 08
};
static_assert(offsetof(PathingStreamLoadGame, apLoadGameBuffer) == 0x08, "PathingStreamLoadGame::apLoadGameBuffer offset");
