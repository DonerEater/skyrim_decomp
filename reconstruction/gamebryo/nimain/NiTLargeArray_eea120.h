// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; through NiStream_ee3980.h, community headers (CommonLibSSE-NG), sibling source, symbol tables and CrashLogger PDB names; Fallout 4 PDB names, 2013 linker map names, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: SetSize is adapted from the public Fallout 4 sibling cited below and checked against the pinned image listing; the array template and its members are those of the merged header bssystem/NiStream_ee3980.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_f_f4.cpp:74 (adapted: NiTLargeArray::SetSize; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:2808 (similar body: NiTLargeArray::SetSize; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00ca0000_o2.cpp:7947 (similar body: NiTLargeArray::SetSize; CC0-1.0)
// NiTLargeArray::SetSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiTLargeArray, NiTNewInterface, BSFixedString: EXE_RTTI; the declarations are those of bssystem/NiStream_ee3980.h, labelled there
// AllocateStrings_ee9880, a_count: GUESS(low) STANDIN; NiTNewInterface::NewArray of leaves/NiTNewInterface.h, whose class cannot be declared beside the one of NiStream_ee3980.h
#pragma once

#include "../../bssystem/NiStream_ee3980.h"

// Creates a_count empty strings for an array.
BSFixedString* AllocateStrings_ee9880(std::uint32_t a_count);  // callee at 0xee9880
