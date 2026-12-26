// Source exposure: mixed (the pinned image listing; through AutoMemContext.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSLogSink, Print, Get, BSLog, PrintFor: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdarg>

#include "bscore/AutoMemContext.h"

class BSLogSink
{
public:
    virtual ~BSLogSink();
    virtual void Print(const char* a_format, std::va_list& a_arguments);  // 01

    static BSLogSink* Get();  // callee at 0xce1760
};
struct BSLog
{
    static void PrintFor(std::uint32_t a_channel, const char* a_format, ...);
};
