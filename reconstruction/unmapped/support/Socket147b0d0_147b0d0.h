// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LastError13e2fe0, TextView147b0d0, text, length, HostText147b0d0, Get, heap, capacity, data, inlineText, Socket147b0d0, Fail, a_error, a_step, Connect, a_host, a_port, Function147b0d0, unk00, host, port, unkF0, event, g_step1b1f4e8: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include <vector>

extern const char g_step1b1f4e8[];  // data at 0x1b1f4e8, names the step that failed

std::uint64_t LastError13e2fe0();  // callee at 0x13e2fe0

// A part of a text that is kept elsewhere.
struct TextView147b0d0
{
    const wchar_t* text;    // 00
    std::size_t    length;  // 08
};

// Text with room for 0x40 characters in place. Longer text lives in the heap part.
struct HostText147b0d0
{
    const wchar_t* Get() const { return heap.capacity() > 0 ? heap.data() : inlineText; }

    std::vector<wchar_t> heap;              // 00
    std::size_t          length;            // 18
    wchar_t              inlineText[0x40];  // 20
};

class Socket147b0d0
{
public:
    void Fail(std::uint64_t a_error, const char* a_step);          // callee at 0x147b5e0
    void Connect(const TextView147b0d0& a_host, std::uint16_t a_port);  // callee at 0x147bcf0

    // Starts to connect, or fails when the event could not be made.
    void Function147b0d0();  // compared: 0x147b0d0

    std::uint64_t             unk00[9];  // 00
    HostText147b0d0           host;      // 48
    std::uint16_t             port;      // E8
    std::uint64_t             unkF0;     // F0
    void*                     event;     // F8
};
static_assert(offsetof(Socket147b0d0, host) == 0x48, "Socket147b0d0::host offset");
static_assert(offsetof(Socket147b0d0, port) == 0xE8, "Socket147b0d0::port offset");
static_assert(offsetof(Socket147b0d0, event) == 0xF8, "Socket147b0d0::event offset");
