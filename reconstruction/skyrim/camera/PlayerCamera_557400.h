// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through NiPointer.h, community declarations and sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCamera, PlayerCamera::Unk120, Unk120::unk00, Unk120::unk08: CRASHLOGGER_PDB(59818@2026.10.24); there Unk120 is not nested, here it is by guess
// kCameraContext, memContext: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bshavok/bhkSimpleShapePhantom_409f20.h"
#include "gamebryo/nimain/NiPointer.h"

class PlayerCamera
{
public:
    // Two counted objects the camera keeps, given up together.
    struct Unk120
    {
        ~Unk120();

        NiPointer<bhkSimpleShapePhantom> unk00;  // 00
        NiPointer<bhkSimpleShapePhantom> unk08;  // 08
    };
};
static_assert(sizeof(PlayerCamera::Unk120) == 0x10, "PlayerCamera::Unk120 size");
