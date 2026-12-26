// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SizeFormat_abd370, size, flags, Stream_abd370, WriteText, WritePtr, WriteSize, TypeNode_abd370, name, AllocInfo_abd370, ptr, traceId, TraceSub_abd370, PrintTrace, Tracker_abd370, FindType, DumpAlloc, unk00, traceDb, g_strAlloc_abd370, g_strUnknown_abd370, g_strAt_abd370, g_strSize_abd370, g_strNewline_abd370, a_text, a_ptr, a_size, a_traceId, a_stream, a_info: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Wrapper passing an allocation byte count and formatting flags to a stream.
struct SizeFormat_abd370
{
    std::uint64_t size;   // 00
    std::uint32_t flags;  // 08
};

// Output text stream with chained write methods.
class Stream_abd370
{
public:
    Stream_abd370& WriteText(const char* a_text);            // callee at 0xaaf000
    Stream_abd370& WritePtr(const void* a_ptr);              // callee at 0xaaef40
    Stream_abd370& WriteSize(const SizeFormat_abd370& a_size);  // callee at 0xac0630
};

// Type descriptor node holding an optional type name string.
struct TypeNode_abd370
{
    const char* name;  // 00
};

// Tracked allocation record with address, size, and stack trace ID.
struct AllocInfo_abd370
{
    const void*   ptr;      // 00
    std::uint64_t size;     // 08
    std::int32_t  traceId;  // 10
};

// Embedded stack trace database at offset 0x20 of Tracker_abd370.
class TraceSub_abd370
{
public:
    void PrintTrace(std::int32_t a_traceId, Stream_abd370& a_stream) const;  // callee at 0xab2b50
};

extern const char g_strAlloc_abd370[];    // 0x19c0000
extern const char g_strUnknown_abd370[];  // 0x19bf228
extern const char g_strAt_abd370[];       // 0x19c0008
extern const char g_strSize_abd370[];     // 0x19c0010
extern const char g_strNewline_abd370[];  // 0x19c0018

// Memory tracker dumping allocation records and their stack traces.
class Tracker_abd370
{
public:
    const TypeNode_abd370* FindType(const void* a_ptr) const;  // callee at 0xabd180
    // Formats an allocation record and tail-calls its trace dump.
    void DumpAlloc(const AllocInfo_abd370& a_info, Stream_abd370& a_stream) const;  // compared: 0xabd370

    std::uint8_t    unk00[0x20];  // 00
    TraceSub_abd370 traceDb;      // 20
};
static_assert(offsetof(Tracker_abd370, traceDb) == 0x20, "traceDb offset");
