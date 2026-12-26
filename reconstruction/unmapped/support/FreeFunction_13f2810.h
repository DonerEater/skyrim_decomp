// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13fa520, DataA13fa520: declared and labelled in the included header
// Function13f2810, Pair13f2810, PairData13f2810, first, second, value, Record13f2810, RecordData13f2810, text68: GUESS(low)
#pragma once

#include "Obj13fa520.h"

#include <cstddef>
#include <cstdint>

// The merged record declares nothing behind 0x68; each half of the pair is 0x40 bytes longer.
struct Record13f2810 : Obj13fa520
{
    std::uint64_t text68[8];  // 68
};
struct RecordData13f2810 : DataA13fa520
{
    std::uint64_t text68[8];  // 68
};
static_assert(sizeof(Record13f2810) == 0xA8, "Record13f2810 size");
static_assert(sizeof(RecordData13f2810) == 0xA8, "RecordData13f2810 size");

struct Pair13f2810
{
    Record13f2810 first;   // 000
    Record13f2810 second;  // 0A8
    std::uint64_t value;   // 150
};
struct PairData13f2810
{
    RecordData13f2810 first;   // 000
    RecordData13f2810 second;  // 0A8
    std::uint64_t     value;   // 150
};
static_assert(offsetof(Pair13f2810, value) == 0x150, "Pair13f2810::value offset");

Pair13f2810* Function13f2810(Pair13f2810* a_pair, PairData13f2810* a_source);  // compared: 0x13f2810
