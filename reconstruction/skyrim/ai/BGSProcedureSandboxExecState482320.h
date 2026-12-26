// Source exposure: mixed (the pinned image listing; CrashLogger names; community declarations and the public Fallout: New Vegas and Fallout 3 sibling decompilations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureSandboxExecState482320: GUESS(low) STANDIN; partial view of BGSProcedureSandboxExecState, a name in the CrashLogger table
// ReleaseFurnitureMarker, furniture, furnitureMarker, unk08, kNoMarker: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "FurnitureHandle482320.h"

// The running state of a sandbox procedure of a package.
class BGSProcedureSandboxExecState482320
{
public:
    virtual ~BGSProcedureSandboxExecState482320();  // 00

    void ReleaseFurnitureMarker();

private:
    static constexpr std::uint8_t kNoMarker = 0xFF;

    std::uint8_t          unk08[0x80 - 0x08];  // 08
    FurnitureHandle482320 furniture;           // 80
    std::uint8_t          furnitureMarker;     // 84
};
