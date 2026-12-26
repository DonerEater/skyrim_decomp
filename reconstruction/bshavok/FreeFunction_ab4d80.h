// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// hkStringBuf: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the class of the named neighbour at 0xaadff0. The merged hkStringBuf headers do not declare the callee used here
// hkStringBuf::Functionaae3a0, Functionab4d80, a_text, a_length, a_context: GUESS(low)
#pragma once

class hkStringBuf
{
public:
    // Presumably appends a text; a negative length seems to stand for the whole text.
    void Functionaae3a0(const char* a_text, int a_length);  // callee at 0xaae3a0
};

void Functionab4d80(const char* a_text, void* a_context);  // compared: 0xab4d80
