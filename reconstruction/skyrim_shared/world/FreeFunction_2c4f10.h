// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only used by pointer
// TESWaterSystem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial, the merged headers that declare it stop before the member used here
// TESWaterSystem::lastWaterCell: CRASHLOGGER_PDB(59818@2026.10.24)
// Function2c4f10, TESWaterSystem::unk00, a_cell, g_cell31def38, g_waterSystem21a05e8: GUESS(low); no table or caller names an owner for the function
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectCELL;

class TESWaterSystem
{
public:
    std::uint8_t   unk00[0x118];   // 000
    TESObjectCELL* lastWaterCell;  // 118
};
static_assert(offsetof(TESWaterSystem, lastWaterCell) == 0x118, "TESWaterSystem::lastWaterCell offset");

extern TESObjectCELL*  g_cell31def38;
extern TESWaterSystem* g_waterSystem21a05e8;

void Function2c4f10(TESObjectCELL* a_cell);  // compared: 0x2c4f10
