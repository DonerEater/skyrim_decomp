// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from 0x13a6050 (unmapped/support/FreeFunction_13a6050): the same copy of the same callback type, returned without its release function.
// SPDX-License-Identifier: CC0-1.0
// CopyToHeap_13a7590, a_source: GUESS(low)
// The type of the callback: GUESS(medium); its table has no type record, see the included header
// Callback13a6050: declared and labelled in the included header
// Adapted bodies: none
#pragma once

#include "FreeFunction_13a6050.h"

Callback13a6050* CopyToHeap_13a7590(const Callback13a6050& a_source);  // compared: 0x13a7590
