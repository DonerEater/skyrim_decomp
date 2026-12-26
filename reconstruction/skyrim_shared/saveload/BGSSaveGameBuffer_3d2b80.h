// Source exposure: mixed (the pinned image listing; community names; CrashLogger PDB names; the public Fallout 4 sibling decompilation through bscore/BSTScatterTable3d2b80.h; 2013 linker map names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveGameBuffer, BGSSaveGameBuffer::SaveVariable, BGSSaveGameBuffer::SaveValue: from skyrim_shared/saveload/BGSSaveGameBuffer.h, labelled there
// BGSSaveGameBuffer3d2b80: GUESS(low) STANDIN; BGSSaveGameBuffer with the two functions that the merged class does not declare
// BGSSaveGameBuffer3d2b80::SaveFormID: SYMBOLS(tesv-2013-map); the merged unit skyrim_shared/saveload/BGSSaveGameBuffer_639a80.h has it as a function of BGSSaveGameBuffer
// BGSSaveGameBuffer3d2b80::SaveFormValuePairs, a_formID, a_unusedMetaDataArg: GUESS(low)
// FormValueMap3d2b80: GUESS(low) STANDIN; the merged unit skyrim_shared/saveload/BGSLoadGameBuffer_3d2c90.h calls it FormValueMap and declares none of its members
// g_formValueMap209cc30: GUESS(low); the name the merged unit skyrim_shared/saveload/BGSLoadGameBuffer_3d2c90.h uses
// BSTScatterTable3d2b80: declared and labelled in bscore/BSTScatterTable3d2b80.h
#pragma once

#include <cstdint>

#include "../../bscore/BSTScatterTable3d2b80.h"
#include "BGSSaveGameBuffer.h"

// Guess: a hash map from a form id to a 32-bit value.
using FormValueMap3d2b80 = BSTScatterTable3d2b80<std::uint32_t, std::uint32_t>;

extern FormValueMap3d2b80 g_formValueMap209cc30;  // data at 0x209cc30

// The save buffer with the two member functions that the shared header does not declare.
class BGSSaveGameBuffer3d2b80 : public BGSSaveGameBuffer
{
public:
    void SaveFormID(std::uint32_t a_formID, std::uint32_t a_unusedMetaDataArg);  // callee at 0x639a80
    void SaveFormValuePairs();                                                   // compared: 0x3d2b80
};
