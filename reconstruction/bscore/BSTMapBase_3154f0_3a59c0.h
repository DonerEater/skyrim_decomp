// Source exposure: mixed (Skyrim LE symbol map; the pinned image listing; community declarations; CrashLogger PDB names; the sources of BSTMapBase_3154f0.h, named there).
// Code origin: written from the pinned image listing; the removal loop stands in the included bscore/BSTMapBase_3154f0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTMapBase_3154f0, RemoveElement, HashKey: from bscore/BSTMapBase_3154f0.h, labelled there
// RelationshipMap_3a59c0: GUESS(low); the relationship classes remove the key they make of two form ids from the map at 0x209a570 with it. The value is taken for a pointer.
// HashKeyce25f0: GUESS(low); named as in the merged unit bsscript/TESQuest_3dacb0.h
// a_hashOut, a_key, hash: GUESS(low)
// BGSRelationship: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "BSTMapBase_3154f0.h"

class BGSRelationship;

// Writes the hash of a 64-bit key to a_hashOut.
void HashKeyce25f0(std::uint32_t* a_hashOut, std::uint64_t a_key);  // callee at 0xce25f0

// The relationships of the game, found by the form ids of the two characters.
using RelationshipMap_3a59c0 = BSTMapBase_3154f0<std::uint64_t, BGSRelationship*>;

// Eight-byte keys have a hash function of their own.
template <>
inline std::uint32_t RelationshipMap_3a59c0::HashKey(std::uint64_t a_key)
{
    std::uint32_t hash;
    HashKeyce25f0(&hash, a_key);
    return hash;
}
