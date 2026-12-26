// Source exposure: mixed (the pinned image listing; the included headers took function boundaries from CrashLogger's PDB; one CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WebSocketStep1466f70, IsReady, Process, owner, Session1466f70, Connection1466f70, connection, received, unk00, GetData, GetFrameSize, a_data, a_size, a_available, a_buffer: GUESS(low) STANDIN
// kLengthMask, kLargestShortLength, kLength16, kLength64: GUESS(low) STANDIN; the length forms of a WebSocket frame
// ntohs: CRASHLOGGER_PDB(59818@2026.10.24); the socket library function, called through its import thunk. The accepted FreeFunction_1467570.h calls the same address Lookup1467570
// InlineVector127af60, heap, count, items, Owner146e830, ReverseBytes: GUESS(low); declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../buffers/InlineVector127af60.h"
#include "Owner146e830_146e830.h"

// Changes a 16-bit number from the byte order of the network to that of the machine.
extern "C" std::uint16_t __stdcall ntohs(std::uint16_t a_value);  // callee at 0x146e8c0

// The part of a connection that this step reads.
struct Connection1466f70
{
    std::uint8_t                                unk000[0x1D8];  // 000
    InlineVector127af60<std::uint8_t, 0x1000>   received;       // 1D8
};

struct Session1466f70
{
    std::uint8_t       unk00[0x40];  // 00
    Connection1466f70* connection;   // 40
};

// One step in reading from a connection: it says whether enough bytes are there, then takes them.
class WebSocketStep1466f70
{
public:
    virtual ~WebSocketStep1466f70();                         // 00
    virtual bool IsReady(const std::size_t& a_available);    // 01; compared: 0x1466f70
    virtual void Process();                                  // 02

    Session1466f70* owner;  // 08
};
