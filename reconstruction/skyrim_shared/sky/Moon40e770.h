// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community declarations and public Fallout: New Vegas and Fallout 3 sibling decompilations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Moon40e770, ClearTextures: GUESS(low) STANDIN; partial view of Moon
// Moon40e770::moonMesh, Moon40e770::shadowMesh: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the member names of Moon
// unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "SkyShaderProperty40e770.h"

// One of the two moons.
class Moon40e770
{
public:
    void ClearTextures();

    std::uint8_t      unk00[0x20];  // 00
    SkyMesh40e770*    moonMesh;     // 20
    SkyMesh40e770*    shadowMesh;   // 28
};
static_assert(offsetof(Moon40e770, shadowMesh) == 0x28, "shadowMesh offset");
