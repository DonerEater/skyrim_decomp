// Source exposure: mixed (Skyrim LE symbol map; the pinned image listing; the sources of BSTMapBase_3154f0.h, named there).
// Code origin: written from the pinned image listing; one more instantiation of the map template of bscore/BSTMapBase_3154f0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTMapBase_3154f0: declared in the included BSTMapBase_3154f0.h, labelled there
// BSTMapBase9c6150: GUESS(low); a name for this instantiation
// HashKeyce25f0: GUESS(low); named as in the merged unit bsinput/BSInputDevice_d6eeb0.h
// a_hashOut, a_key, hash: GUESS(low)
#pragma once

#include "BSTMapBase_3154f0.h"

#include <cstdint>

// Writes the hash of a 64-bit key to a_hashOut.
void HashKeyce25f0(std::uint32_t* a_hashOut, const void* a_key);  // callee at 0xce25f0

// A map at 0x70 of the object that the callers at 0x9c3eda and 0x9c3fd4 work on. guess: that the object is the script machine, that the
// key is an address and that the value is a pointer; only the size of the two and the hash function of the key are known.
using BSTMapBase9c6150 = BSTMapBase_3154f0<const void*, void*>;

// Keys of this size have a hash function of their own.
template <>
inline std::uint32_t BSTMapBase9c6150::HashKey(const void* a_key)
{
    std::uint32_t hash;
    HashKeyce25f0(&hash, a_key);
    return hash;
}
