// Source exposure: mixed (the pinned image listing; community source LibTomCrypt 1.17 through the included FreeFunction_1444580.h, which names the hash function).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13db5d0, Obj_13db5d0, Text_13db5d0, hash, unk070, str1A0, kDigestWords_13db5d0, g_digestFormat_1b0c3e8, a_obj: GUESS(low)
// Str_13db510: from FreeFunction_13db510.h, labelled there
// sha256_done, hash_state: from FreeFunction_1444580.h and FreeFunction_1444790.h, labelled there
// Obj133e180, Function133e180: from Obj133e180.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_13db510.h"
#include "FreeFunction_1444580.h"
#include "Obj133e180.h"

// The text buffer together with the function that writes formatted text into it.
struct Text_13db5d0 : public Obj133e180, public Str_13db510
{
};
static_assert(offsetof(Text_13db5d0, base10) == 0x10, "Text_13db5d0::base10 offset");

// A SHA-256 hash that is being computed and the text made from it.
struct Obj_13db5d0
{
    hash_state    hash;        // 000
    std::uint64_t unk070[38];  // 070
    Text_13db5d0  str1A0;      // 1A0
};
static_assert(offsetof(Obj_13db5d0, unk070) == 0x70, "Obj_13db5d0::unk070 offset");
static_assert(offsetof(Obj_13db5d0, str1A0) == 0x1A0, "Obj_13db5d0::str1A0 offset");

// The number of 32-bit words in a SHA-256 hash.
constexpr std::size_t kDigestWords_13db5d0 = 8;

extern const char g_digestFormat_1b0c3e8[];

// Finishes the hash and writes it as text.
void Function13db5d0(Obj_13db5d0* a_obj);  // compared: 0x13db5d0
