// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling decompilation code through TESObjectCELL_2bec10.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, ClampToGround, SetPosition, a_position, parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// position: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../world/TESObjectCELL_2bec10.h"

// A placed object, with only the members that this body reads; its virtual functions are not declared, ClampToGround among them.
class TESObjectREFR
{
public:
    bool ClampToGround();                          // compared: 0x2e8f80
    void SetPosition(const NiPoint3& a_position);  // callee at 0x2f0ef0

    std::uint8_t   unk00[0x54];  // 00
    NiPoint3       position;     // 54
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, position) == 0x54, "TESObjectREFR position offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR parentCell offset");
