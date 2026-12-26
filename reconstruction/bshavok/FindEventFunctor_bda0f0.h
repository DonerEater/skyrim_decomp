// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FindEventFunctor: EXE_RTTI
// BSSynchronizedClipGeneratorUtils, a_name: GUESS(low)
#pragma once

#include "bscore/BSTHashMap_bda0f0.h"

namespace BSSynchronizedClipGeneratorUtils
{
    // Finds the number of an animation event by its name.
    class FindEventFunctor
    {
    public:
        virtual ~FindEventFunctor();                             // 00
        virtual std::int32_t operator()(const char* a_name) = 0;  // 01
    };
}
