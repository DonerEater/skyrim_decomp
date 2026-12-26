// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; a sibling body named below, found by the origin check after drafting; the pinned image listing; through NiObject.h, community declarations)
// Code origin: original; written from the pinned image listing, names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/bsanimnote.cpp:81 (similar body: BSAnimNotes::RegisterStreamables, CC0-1.0; found by the origin check after drafting, nothing adapted)
// BSAnimNotes: EXE_RTTI
// BSAnimNote, BSAnimNotes::RegisterStreamables: CRASHLOGGER_PDB(59818@2026.10.24)
// notes, count, a_stream, i, result: GUESS(low); notes and count are the names in BSAnimNotes_f8aab0.h
// Partial declarations for this unit: other units of this class still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiObject.h"

class BSAnimNote : public NiObject
{
};

// The notes attached to an animation.
class BSAnimNotes : public NiObject
{
public:
    bool RegisterStreamables(NiStream& a_stream) override;  // 1A

    BSAnimNote**  notes;  // 10
    std::uint16_t count;  // 18
};
static_assert(offsetof(BSAnimNotes, count) == 0x18, "BSAnimNotes::count offset");
static_assert(sizeof(BSAnimNotes) == 0x20, "BSAnimNotes size");
