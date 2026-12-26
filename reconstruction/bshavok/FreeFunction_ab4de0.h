// Source exposure: mixed (CommonLibSSE-NG and CrashLogger declarations and sibling declarations in the included headers; the pinned image listing; community headers, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HkArraysEqual, T, a_left, a_right, left, right, end: GUESS(low)
#pragma once

#include <cstdint>

#include "hkArray.h"
#include "hkBool.h"

// Whether two arrays have the same number of elements and the same value in every element.
template <class T>
hkBool HkArraysEqual(const hkArray<T>& a_left, const hkArray<T>& a_right);
