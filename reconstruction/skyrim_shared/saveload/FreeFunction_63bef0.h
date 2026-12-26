// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140360000_1_o2.cpp:919
// RegisterFileNames, ForEachFileName, RegisterFile: GUESS(low)
// a_names, a_sink, a_path: GUESS(low)
// RegisterFileNames: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body; the name is a guess
// ForEachFileName: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body; the name is a guess
// Adapted bodies: the steps of a similar list of names, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140360000_1_o2.cpp:919 (CC0-1.0)
#pragma once

#include "../../unmapped/support/BSTEventSink_TESDataHandlerPostBuildFileListEvent__63cba0.h"

// Hands every file of a text with file names, separated by commas, to the file registry.
void RegisterFileNames(const char* a_names);  // compared: 0x63bef0

// Hands every file name of such a text to the sink.
void ForEachFileName(const char* a_names, BSTEventSink_TESDataHandlerPostBuildFileListEvent_& a_sink);  // compared: 0x63c4e0
