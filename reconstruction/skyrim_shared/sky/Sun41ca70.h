// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community declarations and public Fallout: New Vegas and Fallout 3 sibling decompilations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sun41ca70, ClearTextures: GUESS(low) STANDIN; partial view of Sun
// Sun41ca70::sunBase, Sun41ca70::sunGlare: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the member names of Sun
// unk00, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "SkyShaderProperty40e770.h"

// The sun.
class Sun41ca70
{
public:
    void ClearTextures();

    std::uint8_t      unk00[0x20];  // 00
    SkyMesh40e770*    sunBase;      // 20
    std::uint64_t     unk28;        // 28
    SkyMesh40e770*    sunGlare;     // 30
};
static_assert(offsetof(Sun41ca70, sunGlare) == 0x30, "sunGlare offset");
