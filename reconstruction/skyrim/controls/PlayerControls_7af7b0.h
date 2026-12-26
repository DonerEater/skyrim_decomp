// Source exposure: mixed (community declarations; sibling sources; solved units of this project; the pinned image listing).
// Code origin: PlayerControls::Function7af7b0 drafted from the pinned image listing before the cited sibling body of the same function was read
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_3_f4.cpp:218 (the same removal under the lock, there without a real name)
// operator== of BSPointerHandle, a_lhs, a_rhs: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "../../skyrim_shared/refs/HandleManager18ff80_18ff80.h"
#include "../../bscore/BSTArray_ce0980.h"
#include "PlayerControls_7b0010.h"

// True when both name the same object.
template <class T>
bool operator==(const BSPointerHandle<T>& a_lhs, const BSPointerHandle<T>& a_rhs)
{
    return a_lhs.handle == a_rhs.handle;
}
