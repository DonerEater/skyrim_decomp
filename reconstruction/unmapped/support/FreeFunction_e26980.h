// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// EdgeReader_e26980, EdgeData_e26980, Parser_e26980, Functione26980: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

/// Stateful path-edge decoder storing edge tag, current pen position, and edge deltas.
struct EdgeReader_e26980
{
    void ReadNext();

    bool IsFinished() const
    {
        return edgeType34 == 1u || (edgeType34 & 0x80u) == 0u;
    }

    std::uint8_t unk00[0x34];
    std::uint8_t edgeType34;
    std::uint8_t unk35[0x0B];
    std::int32_t curX40;
    std::int32_t curY44;
    std::uint8_t unk48[0x20];
    std::int32_t quadAx68;
    std::int32_t quadAy6C;
    std::int32_t quadCx70;
    std::int32_t quadCy74;
    std::int32_t lineDx78;
    std::int32_t lineDy7C;
};
static_assert(offsetof(EdgeReader_e26980, edgeType34) == 0x34, "EdgeReader_e26980::edgeType34 offset");
static_assert(offsetof(EdgeReader_e26980, curX40) == 0x40, "EdgeReader_e26980::curX40 offset");
static_assert(offsetof(EdgeReader_e26980, curY44) == 0x44, "EdgeReader_e26980::curY44 offset");
static_assert(offsetof(EdgeReader_e26980, quadAx68) == 0x68, "EdgeReader_e26980::quadAx68 offset");
static_assert(offsetof(EdgeReader_e26980, quadAy6C) == 0x6C, "EdgeReader_e26980::quadAy6C offset");
static_assert(offsetof(EdgeReader_e26980, quadCx70) == 0x70, "EdgeReader_e26980::quadCx70 offset");
static_assert(offsetof(EdgeReader_e26980, quadCy74) == 0x74, "EdgeReader_e26980::quadCy74 offset");
static_assert(offsetof(EdgeReader_e26980, lineDx78) == 0x78, "EdgeReader_e26980::lineDx78 offset");
static_assert(offsetof(EdgeReader_e26980, lineDy7C) == 0x7C, "EdgeReader_e26980::lineDy7C offset");

/// Stack-allocated edge coordinate buffer and coordinate count.
struct EdgeData_e26980
{
    std::int32_t coords[4];
    std::int32_t count;
};
static_assert(offsetof(EdgeData_e26980, coords) == 0x00, "EdgeData_e26980::coords offset");
static_assert(offsetof(EdgeData_e26980, count) == 0x10, "EdgeData_e26980::count offset");
static_assert(sizeof(EdgeData_e26980) == 0x14, "EdgeData_e26980 size");

/// Path parser holding a decoder pointer at offset 0x00 and an edge counter at offset 0x08.
struct Parser_e26980
{
    EdgeReader_e26980* reader00;
    std::uint32_t count08;
};
static_assert(offsetof(Parser_e26980, reader00) == 0x00, "Parser_e26980::reader00 offset");
static_assert(offsetof(Parser_e26980, count08) == 0x08, "Parser_e26980::count08 offset");

/// Advances through remaining path edges, updating pen coordinates and returning the total edge count.
std::uint32_t Functione26980(Parser_e26980* self);  // compared: 0xe26980
