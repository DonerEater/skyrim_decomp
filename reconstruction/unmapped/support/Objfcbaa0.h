// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Objfcb910: declared and labelled in the included header
// Objfcbaa0, GetNext, g_entrySizes20cf6a8: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstdint>

#include "Objfcb910_fcb910.h"

// How many vectors an entry of each kind takes.
extern const std::uint32_t g_entrySizes20cf6a8[4];  // data at 0x20cf6a8

struct Objfcbaa0 : Objfcb910
{
    Objfcbaa0* GetNext();  // compared: 0xfcbaa0
};
