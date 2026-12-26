// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations and the public Fallout: New Vegas and Fallout 3 sibling decompilations and a CrashLogger name through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SandBoxActorPackageData7bfc40: GUESS(low) STANDIN; partial view of SandBoxActorPackageData
// ReleaseFurnitureMarker, furniture, furnitureMarker, unk08, kNoMarker: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "FurnitureHandle482320.h"

// What an actor in a sandbox package keeps between updates.
class SandBoxActorPackageData7bfc40
{
public:
    virtual ~SandBoxActorPackageData7bfc40();  // 00

    void ReleaseFurnitureMarker();

private:
    static constexpr std::uint8_t kNoMarker = 0x7F;

    std::uint8_t          unk08[0x4C - 0x08];  // 08
    FurnitureHandle482320 furniture;           // 4C
    std::uint8_t          furnitureMarker;     // 50
};
