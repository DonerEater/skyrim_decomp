// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts through SimpleListDeletingDtor.h; names from a sibling symbol file through MemoryManager.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below, some of them from the sibling body that the .cpp cites.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataType, ExtraDataList, GetByType, _lock, kRunOncePacks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveRunOnceDayPackage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_type, a_package, unk00: GUESS(low)
#pragma once

#include "ExtraRunOncePacks_18f910.h"
#include "bscore/BSReadWriteLock.h"

enum ExtraDataType : std::uint32_t
{
    kRunOncePacks = 0x1B,
};

class ExtraDataList
{
public:
    // Forgets the day on which a_package last ran.
    void RemoveRunOnceDayPackage(TESPackage* a_package);  // compared: 0x165140

private:
    // The record of a kind, or null.
    BSExtraData* GetByType(ExtraDataType a_type) const;  // callee at 0x17e840

    std::uint8_t    unk00[0x18];  // 00
    BSReadWriteLock _lock;        // 18
};
