// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the included header names its own
// SaveFileReader6149f0, SaveFileReader6149f0::ReadEntry61ee40, SaveFileReader6149f0::unk08: STANDIN GUESS(low); as in the solved unit BGSSaveLoadFileEntry_6149f0.h
// g_emptyText1b58020: GUESS(low); named as in BSSaveDataSystemUtility_159afa0.h
// ShownProgress20baf10, level, experience, nextExperience, g_shownProgress20baf10, kReaderRequestFlags, kPopulated, entry, request, a_entry: GUESS(low)
#pragma once

#include "BGSSaveLoadManager.h"

extern const char g_emptyText1b58020[];  // rva: 0x1b58020

// guess: the level and experience shown for the save being loaded.
struct ShownProgress20baf10
{
    std::uint32_t level;           // 00
    float         experience;      // 04
    float         nextExperience;  // 08
};
extern ShownProgress20baf10 g_shownProgress20baf10;  // rva: 0x20baf10

// The object that reads one save file.
class SaveFileReader6149f0
{
public:
    virtual ~SaveFileReader6149f0();  // 00

    void ReadEntry61ee40(BGSSaveLoadFileEntry* a_entry);  // callee at 0x61ee40

    std::uint64_t unk08;  // 08
};
