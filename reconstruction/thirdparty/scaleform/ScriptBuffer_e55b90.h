// Source exposure: mixed (community declarations, CrashLogger PDB names and Fallout 4 sibling locations, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImplCore, g_globalHeap: from the included header, labelled there
// ScriptBuffer_e55b90, ScriptBufferBase_e55b90, unk10, unk20, data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountImplCore.h"

class ScriptBufferBase_e55b90 : public GRefCountImplCore
{
public:
    ~ScriptBufferBase_e55b90() override {}

    std::uint64_t unk10;  // 10
};

// Owns a block of memory.
class ScriptBuffer_e55b90 : public ScriptBufferBase_e55b90
{
public:
    ScriptBuffer_e55b90();
    ~ScriptBuffer_e55b90() override  // compared: 0xe55b90, as the deleting destructor
    {
        if (data) {
            g_globalHeap->Free(data);
        }
    }

    void*         data;   // 18
    std::uint64_t unk20;  // 20
};
// The size is the one that the deleting destructor gives to the global delete.
static_assert(sizeof(ScriptBuffer_e55b90) == 0x28, "ScriptBuffer_e55b90 size");
