// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the included headers name their own
// HashKey, KeysEqual, a_crc, a_key, a_left, a_right: GUESS(low); overloads for the key of this table, as bscore/BSTScatterTable.h asks for
// CRC32Calculator::SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/BSTScatterTable.h
#pragma once

#include "BGSSaveLoadManager.h"

// Stores the checksum of a character key. The whole key is read as one number, as HashKey in bscore/BSTScatterTable.h
// does with every other key of eight bytes.
inline void HashKey(std::uint32_t& a_crc, const BGSSaveLoadManager::CharacterKey& a_key)
{
    CRC32Calculator::SizeOf64(a_crc, reinterpret_cast<const std::uint64_t&>(a_key));
}

// Compares two character keys.
inline bool KeysEqual(const BGSSaveLoadManager::CharacterKey& a_left, const BGSSaveLoadManager::CharacterKey& a_right)
{
    return a_left.Function632c40(a_right);
}
