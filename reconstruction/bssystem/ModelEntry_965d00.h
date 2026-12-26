// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ModelEntry, ModelEntry::ctrl, ModelEntry::next, ModelEntry::stream, ModelEntry::data: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a short name for the model database's entry type; one view for all units. The data is a pointer to a NiNode there; both units here take it as a NiAVObject
// unk00, unk0C, unk10: GUESS(low)
// NiAVObject, NiPointer: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../gamebryo/nimain/NiPointer_194880.h"

// A model in the model database.
struct ModelEntry
{
    std::uint64_t     unk00;   // 00
    std::uint32_t     ctrl;    // 08
    std::uint32_t     unk0C;   // 0C
    std::uint64_t     unk10;   // 10
    ModelEntry*       next;    // 18
    void*             stream;  // 20
    NiPointer<NiAVObject> data;  // 28
};
static_assert(offsetof(ModelEntry, data) == 0x28, "ModelEntry::data offset");
