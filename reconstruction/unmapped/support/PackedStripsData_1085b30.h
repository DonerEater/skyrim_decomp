// Source exposure: mixed (the body in blk_00ca0000_o2.cpp of the sibling cited in the .cpp; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: PackedStripsData_1085b30::SaveBinary.
// kTriangleSizes_20d2218, kVectorSizes_20d2234, BinaryFile_1085b30, position, unk00, unk10, write: GUESS(low)
// Write, BinaryStream_1085b30, file, SaveValue_1085b30, PackedStripsData_1085b30: GUESS(low)
// triangleCount, vertexCount, subShapeCount, unk1A, triangles, vertices, compressedVertices: GUESS(low)
// subShapes, SaveBinary: GUESS(low)
// T, a_file, a_value, a_count, a_data, a_bytes, a_sizes, a_stream, compressed, size: GUESS(low)
#pragma once

#include <stdint.h>

// Element sizes of one triangle record.
extern uint32_t kTriangleSizes_20d2218[];
// Element sizes of one vector.
extern uint32_t kVectorSizes_20d2234[];

// A binary file with its own write function.
struct BinaryFile_1085b30
{
    uint64_t unk00;     // 00
    uint32_t position;  // 08
    void* unk10;        // 10
    uint32_t (*write)(BinaryFile_1085b30* a_file, const void* a_data, uint32_t a_bytes, const uint32_t* a_sizes,
        uint32_t a_count);  // 18

    // Writes a block and advances the position.
    void Write(const void* a_data, uint32_t a_bytes, const uint32_t* a_sizes, uint32_t a_count)
    {
        position += write(this, a_data, a_bytes, a_sizes, a_count);
    }
};

// The stream that holds the output file.
struct BinaryStream_1085b30
{
    uint8_t unk00[0x2A0];
    BinaryFile_1085b30* file;  // 2A0
};

// Writes values of one type to the file.
template <class T>
inline void SaveValue_1085b30(BinaryFile_1085b30& a_file, const T* a_value, uint32_t a_count)
{
    uint32_t size = sizeof(T);
    a_file.Write(a_value, a_count * sizeof(T), &size, 1);
}

// Packed triangle and vertex data of a collision shape.
struct PackedStripsData_1085b30
{
    uint8_t unk00[0x10];
    uint32_t triangleCount;        // 10
    uint32_t vertexCount;          // 14
    uint16_t subShapeCount;        // 18
    uint8_t unk1A[6];
    void* triangles;               // 20
    void* vertices;                // 28
    void* compressedVertices;      // 30
    void* subShapes;               // 38

    // Writes the counts, the triangles, the vertices in either form and the sub shapes.
    void SaveBinary(BinaryStream_1085b30* a_stream);
};
