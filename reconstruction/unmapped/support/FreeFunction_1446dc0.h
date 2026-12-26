// Source exposure: mixed (the pinned image listing; the included headers took function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1446dc0, Download1446dc0, unk78, body, CloseOnce, GetData, a_body, a_state, a_error, a_download, a_available: GUESS(low) STANDIN
// HandleState1446a90, Function1446a90: declared and labelled in the included header
// Body1446dc0, Fail, WinHttpReadData: GUESS(low) STANDIN; the last is the name of the imported function
// InlineVector127af60, Resize, heap, count, items: declared and labelled in unmapped/buffers/InlineVector127af60.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../buffers/InlineVector127af60.h"
#include "FreeFunction_1446a90.h"

extern "C" __declspec(dllimport) std::int32_t __stdcall WinHttpReadData(void* a_request, void* a_buffer, std::uint32_t a_size, std::uint32_t* a_read);

// The buffer for the answer.
using Body1446dc0 = InlineVector127af60<unsigned char, 0x1FA0>;

// noinline: the target calls this instantiation out of line at 0x1344500; the merged unit unmapped/buffers/InlineVector127af60.cpp compares it.
extern template void InlineVector127af60<unsigned char, 0x1FA0>::Resize(std::size_t);  // callee at 0x1344500

// A request whose answer is read into a buffer.
struct Download1446dc0 : HandleState1446a90
{
    std::uint8_t unk78[0xFC0];  // 0078
    Body1446dc0  body;          // 1038
};
static_assert(offsetof(Download1446dc0, body) == 0x1038, "Download1446dc0::body offset");

void Function1446dc0(Download1446dc0* a_download, std::uint32_t a_available);  // compared: 0x1446dc0
