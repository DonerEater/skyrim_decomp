// Source exposure: mixed (run-time type information; sibling decompilation code; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below, some of them from the sibling body that the .cpp cites.
// SPDX-License-Identifier: CC0-1.0
// hkStreamReader: EXE_RTTI
// read, skip, eatWhiteSpace, readInteger64: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Unk_01, Unk_02, Unk_03, a_buffer, a_numBytes, Unk_06, setMark, a_readAheadLimit, rewindToMark, a_reader, a_negative: GUESS(low)
#pragma once

#include <cstdint>

// A source of bytes. Only the slots that the text readers call have names.
class hkStreamReader
{
public:
    virtual ~hkStreamReader();                                                // 00
    virtual void         Unk_01();                                            // 01
    virtual void         Unk_02();                                            // 02
    virtual void         Unk_03();                                            // 03
    virtual std::int32_t read(void* a_buffer, std::int32_t a_numBytes) = 0;   // 04
    virtual std::int32_t skip(std::int32_t a_numBytes);                       // 05
    virtual void         Unk_06();                                            // 06
    virtual void         setMark(std::int32_t a_readAheadLimit);              // 07
    virtual void         rewindToMark();                                      // 08
};

void eatWhiteSpace(hkStreamReader& a_reader);  // callee at 0xc5a560

// Reads a whole number in the notation of C from a text; the sign is given back on its own.
std::uint64_t readInteger64(hkStreamReader& a_reader, bool& a_negative);  // compared: 0xc5a740
