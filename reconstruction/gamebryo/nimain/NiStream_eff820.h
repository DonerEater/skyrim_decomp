// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ResolveLinkID, LoadCStringAsFixedString: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_stream, a_string: GUESS(low)
#pragma once

#include "bssystem/NiStream_ee3980.h"

// The accepted units BSStream_ee5310.cpp and BSStream_ee4af0.cpp have the two callees as members of a partial stream class;
// here they take the NiStream that the other units of this area use.

// Reads a link id from the input stream and gives the loaded object it stands for.
NiObject* ResolveLinkID(NiStream& a_stream);  // callee at 0xee5310

// Reads a string id or a string from the input stream.
void LoadCStringAsFixedString(NiStream& a_stream, BSFixedString& a_string);  // callee at 0xee4af0
