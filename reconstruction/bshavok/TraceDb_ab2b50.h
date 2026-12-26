// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Stream_ab2b50, WriteText, RefObj_ab2b50, AddReference, RemoveReference, DumpTrace, RefPtr_ab2b50, ptr, GetSymbolTable_ab2b50, TraceCallback_ab2b50, g_noStackText_ab2b50, TraceDb_ab2b50, GetTrace, PrintTrace, a_text, a_frames, a_count, a_callback, a_stream, a_ptr, a_traceId, a_outFrames, a_maxFrames: GUESS(low)
#pragma once

#include <cstdint>

// Output text stream accepting C-string chunks.
class Stream_ab2b50
{
public:
    // Writes a null-terminated string to the stream.
    Stream_ab2b50& WriteText(const char* a_text);  // callee at 0xaaf000
};

// Reference-counted stack trace symbolizer.
class RefObj_ab2b50
{
public:
    void AddReference() const;     // callee at 0xaa26b0
    void RemoveReference() const;  // callee at 0xaa2770
    void DumpTrace(const std::uint64_t* a_frames, std::int32_t a_count, void (*a_callback)(const char*, void*), void* a_stream);  // callee at 0xab2eb0
};

// Smart pointer managing a reference on RefObj_ab2b50.
struct RefPtr_ab2b50
{
    // Acquires a reference when initialized with a non-null pointer.
    explicit RefPtr_ab2b50(RefObj_ab2b50* a_ptr) :
        ptr(a_ptr)
    {
        if (ptr) {
            ptr->AddReference();
        }
    }

    // Releases the held reference when non-null.
    ~RefPtr_ab2b50()
    {
        if (ptr) {
            ptr->RemoveReference();
        }
    }

    RefObj_ab2b50* ptr;  // 00
};

// Returns a newly referenced symbolizer instance.
RefObj_ab2b50* GetSymbolTable_ab2b50();  // callee at 0xab2e80

// Callback formatting each resolved stack frame into a stream.
void TraceCallback_ab2b50(const char* a_text, void* a_stream);  // callee at 0xab31b0

extern const char g_noStackText_ab2b50[];  // 0x19bf620

// Database storing captured stack traces by integer identifier.
class TraceDb_ab2b50
{
public:
    // Copies up to a_maxFrames addresses for a_traceId into a_outFrames.
    std::int32_t GetTrace(std::int32_t a_traceId, std::uint64_t* a_outFrames, std::int32_t a_maxFrames) const;  // callee at 0xab29c0
    // Prints the trace for a_traceId to a_stream, or writes g_noStackText_ab2b50 when negative.
    void PrintTrace(std::int32_t a_traceId, Stream_ab2b50& a_stream) const;  // compared: 0xab2b50
};
