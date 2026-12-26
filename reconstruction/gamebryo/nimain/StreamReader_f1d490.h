// Source exposure: mixed (the pinned image listing; this project's unit for 0xef6ca0).
// Code origin: original, from the pinned image listing; the same code as the merged BSDismemberSkinInstance::Functionef6ca0.
// SPDX-License-Identifier: CC0-1.0
// StreamReader_f1d490, Read, BinaryStream_f1d490, position, readFunction, stream, a_buffer, a_count, a_componentSizes, a_numComponents, totalComponentSize, totalBytes, i: GUESS(low) STANDIN; partial views, only what the code uses is declared
// unk00, unk000, ReadFunction, a_stream, a_bytes, input: GUESS(low)
#pragma once

#include <cstdint>

// A binary stream: where it stands and the function that reads from it.
struct BinaryStream_f1d490
{
    using ReadFunction = std::uint32_t (*)(BinaryStream_f1d490* a_stream, void* a_buffer, std::uint32_t a_bytes, const std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    void*         unk00;         // 00
    std::uint32_t position;      // 08
    ReadFunction  readFunction;  // 10
};

// Something that reads from a binary stream; the member's place is that of the input stream in a NiStream.
class StreamReader_f1d490
{
public:
    // Reads a_count items, each made of components with the given sizes.
    void Read(void* a_buffer, std::uint32_t a_count, const std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    std::uint64_t        unk000[0x298 / 8];  // 000
    BinaryStream_f1d490* stream;             // 298
};
