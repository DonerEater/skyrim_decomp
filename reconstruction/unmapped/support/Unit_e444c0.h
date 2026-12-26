// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// FormatRuns_e444c0, Unit_e444c0, Functione44730, Functione45d40, Functione444c0, runs, runCount, runCapacity, unk18, data, length, unk10, formats, unk40, modId, a_startPos, a_len, a_endPos: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in format run array embedded in Unit_e444c0.
struct FormatRuns_e444c0
{
    void Functione44730(std::size_t a_startPos, std::size_t a_len);

    void*         runs;         // 00
    std::size_t   runCount;     // 08
    std::size_t   runCapacity;  // 10
    std::uint64_t unk18;        // 18
};
static_assert(sizeof(FormatRuns_e444c0) == 0x20, "FormatRuns_e444c0 size");

// Stand-in text paragraph buffer with format runs and a modification counter.
class Unit_e444c0
{
public:
    void Functione45d40();
    void Functione444c0(std::size_t a_startPos, std::size_t a_endPos);

    std::uint16_t*    data;        // 00
    std::size_t       length;      // 08
    std::uint8_t      unk10[0x10]; // 10
    FormatRuns_e444c0 formats;     // 20
    std::uint8_t      unk40[0x04]; // 40
    std::uint16_t     modId;       // 44
};
static_assert(offsetof(Unit_e444c0, data) == 0x00, "data offset");
static_assert(offsetof(Unit_e444c0, length) == 0x08, "length offset");
static_assert(offsetof(Unit_e444c0, formats) == 0x20, "formats offset");
static_assert(offsetof(Unit_e444c0, modId) == 0x44, "modId offset");
