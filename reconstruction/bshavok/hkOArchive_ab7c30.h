// Source exposure: mixed (run-time type information; sibling decompilation code; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// hkStreamWriter, hkOArchive: EXE_RTTI
// write, writeArrayGeneric, writer, byteSwap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Slot01, Slot02, Slot03, a_buffer, a_bytes, unk08, a_array, a_elementSize, a_count, CopyBytes, a_destination, a_source, a_numBytes: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstdint>

// Something bytes can be written to; the slots before write are not used here.
class hkStreamWriter
{
public:
    virtual ~hkStreamWriter();                                          // 00
    virtual void Slot01();                                              // 01
    virtual void Slot02();                                              // 02
    virtual void Slot03();                                              // 03
    virtual int  write(const void* a_buffer, std::int32_t a_bytes) = 0;  // 04

    std::uint64_t unk08;  // 08
};

class hkOArchive
{
public:
    virtual ~hkOArchive();  // 00

    void writeArrayGeneric(const void* a_array, std::int32_t a_elementSize, std::int32_t a_count);  // compared: 0xab7c30

private:
    std::uint64_t   unk08;     // 08
    hkStreamWriter* writer;    // 10
    bool            byteSwap;  // 18
};

void CopyBytes(void* a_destination, const void* a_source, std::int32_t a_numBytes);  // callee at 0xaa5f70
