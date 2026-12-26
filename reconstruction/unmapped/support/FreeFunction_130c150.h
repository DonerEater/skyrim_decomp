// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from 0x130b030 (unmapped/support/FreeFunction_130b030): the same copy of the same callback type, returned without its release function.
// SPDX-License-Identifier: CC0-1.0
// CopyToHeap_130c150, a_source: GUESS(low)
// The type of the callback: GUESS(medium); its table has no type record, see the included header
// Callback130b030: declared and labelled in the included header
// Adapted bodies: none
#pragma once

#include "FreeFunction_130b030.h"

Callback130b030* CopyToHeap_130c150(const Callback130b030& a_source);  // compared: 0x130c150
