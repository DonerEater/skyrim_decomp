// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// QueryResult_1475cc0, QueryValue_1475cc0, Function1475cc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

/// Result record populated by QueryValue_1475cc0 with a status word at 0x00 and string pointer at 0x10.
struct QueryResult_1475cc0
{
    std::int32_t valid00;
    std::uint8_t unk04[0x0C];
    const char* text10;
};
static_assert(offsetof(QueryResult_1475cc0, valid00) == 0x00, "QueryResult_1475cc0::valid00 offset");
static_assert(offsetof(QueryResult_1475cc0, text10) == 0x10, "QueryResult_1475cc0::text10 offset");
static_assert(sizeof(QueryResult_1475cc0) == 0x18, "QueryResult_1475cc0 size");

/// Queries a string value into outResult for the given context and key arguments.
extern void QueryValue_1475cc0(void* arg1, void* arg2, QueryResult_1475cc0* outResult, void* arg3, void* arg4);

/// Queries a decimal text value via QueryValue_1475cc0 and parses it as a signed floating-point double.
double Function1475cc0(void* arg1, void* arg2, void* arg3);  // compared: 0x1475cc0
