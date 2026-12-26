// Source exposure: mixed (community declarations and the pinned image listing; the function name follows the cited sibling)
// Code origin: body reconstructed from the pinned image listing and the cited sibling; names follow the matched neighbor units
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMemStream::MemWrite: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); name from the sibling decompilation's PDB attribution
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nisystem/nimemstream.cpp:28
// NiMemStream, NiBinaryStream, buffer, position, length, capacity, externalBuffer: GUESS(low); layout follows the matched neighbor units NiMemStream_156a9e0.h and NiMemStream_156aaa0.h
// Functioneac790, Functioneaca30: GUESS(low); callees at RVAs 0xeac790, 0xeaca30
// a_source, a_count: GUESS(low); argument kinds read from the listing
#pragma once

#include <cstdint>
#include <cstddef>

void* Functioneac790(std::size_t size);
void Functioneaca30(void* memory);

class NiBinaryStream
{
public:
    virtual ~NiBinaryStream();  // 00

    std::uint8_t unknown08[0x18];  // 08
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

class NiMemStream : public NiBinaryStream
{
public:
    std::uint32_t MemWrite(const void* a_source, std::uint32_t a_count);  // compared: 0x156ab40

    unsigned char* buffer;      // 20
    std::uint32_t position;     // 28
    std::uint32_t length;       // 2C
    std::uint32_t capacity;     // 30
    bool externalBuffer;        // 34
};
static_assert(sizeof(NiMemStream) == 0x38, "NiMemStream size");
