// Source exposure: mixed (the pinned image listing; the included headers use community headers and sibling data; CrashLogger names, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RequestResults129c730, Result129c730, FindByName, WaitForError, unk00, request, error, unk14, results, name, found, a_name: GUESS(low) STANDIN; the results are found by name, what they hold is not known
// BSTArray, BSTArrayHeapAllocator, BSFixedString: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString_eb1280.h"
#include "../../bscore/BSTArray_ce0a20.h"

// One result; only its name is known.
struct Result129c730
{
    std::uint64_t unk00;  // 00
    BSFixedString name;   // 08
};

// The results of a request that runs in the background.
class RequestResults129c730
{
public:
    // Returns the result with the given name, or null when there is none or the request failed.
    Result129c730* FindByName(const char* a_name);  // compared: 0x129c730

    // Waits until the request is done and returns its error, or zero.
    std::int32_t WaitForError();  // callee at 0x129c100

    std::uint64_t unk00;    // 00
    std::uint64_t request;  // 08; none when all bits are set
    std::int32_t  error;    // 10
    std::uint32_t unk14;    // 14
    BSTArray<Result129c730*, BSTArrayHeapAllocator> results;  // 18
};
static_assert(offsetof(RequestResults129c730, results) == 0x18, "RequestResults129c730::results offset");
