// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMatrix3, entry: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveBinary, Tridiagonalize, kSmallEntry, a_stream, a_diagonal, a_subDiagonal: GUESS(low)
// NiStream, NiBinaryStream, oStr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in NiStream_f06bd0.h
#pragma once

#include "NiStream_f06bd0.h"

// Entries of a matrix that are not larger in size than this count as zero.
constexpr float kSmallEntry = 1e-8f;

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class NiMatrix3
{
public:
    void SaveBinary(NiStream& a_stream);                            // compared: 0xedfb70
    bool Tridiagonalize(float* a_diagonal, float* a_subDiagonal);  // compared: 0xedfc70

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");
