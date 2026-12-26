// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and 2013 linker map names).
// Code origin: the body follows the merged LoadArray_10aa910 (reconstruction/unmapped/support/FreeFunction_10aa910.cpp), checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadArray_10aa910, a_stream, a_array: GUESS(low); the merged template, here for elements of four bytes whose type is not known
#pragma once

#include <cstdint>

#include "FreeFunction_10aa910.h"

// Replaces a Havok array with the one stored in the stream and returns how many bytes that took. This repeats the
// declaration of FreeFunction_10aa910.h; the unit adds the instantiation for four-byte elements at 0x10aab80.
template <class T>
std::int32_t LoadArray_10aa910(BSStream& a_stream, hkArray<T>& a_array);
