// Source exposure: mixed (the body in blk_00ca0000_o2.cpp of the sibling cited in the .cpp; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: PackedStripsData_1085b30::SaveBinary.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00ca0000_o2.cpp:9245
// Adapted bodies: PackedStripsData_1085b30::SaveBinary.
// 0x1085b30 PackedStripsData_1085b30::SaveBinary
// CI hash: 0x1085b30 ?SaveBinary@PackedStripsData_1085b30@@QEAAXPEAUBinaryStream_1085b30@@@Z
#include "PackedStripsData_1085b30.h"

// Writes the counts, the triangles, the vertices in either form and the sub shapes.
void PackedStripsData_1085b30::SaveBinary(BinaryStream_1085b30* a_stream)
{
    SaveValue_1085b30(*a_stream->file, &triangleCount, 1);
    BinaryFile_1085b30& file = *a_stream->file;
    file.Write(triangles, triangleCount * 20, kTriangleSizes_20d2218, 7);
    SaveValue_1085b30(*a_stream->file, &vertexCount, 1);
    bool compressed = compressedVertices != nullptr;
    SaveValue_1085b30(*a_stream->file, &compressed, 1);
    if (!compressed) {
        a_stream->file->Write(vertices, vertexCount * 12, kVectorSizes_20d2234, 1);
    } else {
        SaveValue_1085b30(*a_stream->file, static_cast<const uint16_t*>(compressedVertices), vertexCount * 3);
    }
    {
        uint32_t size = 2;
        a_stream->file->Write(&subShapeCount, 2, &size, 1);
    }
    a_stream->file->Write(subShapes, subShapeCount * 12, kVectorSizes_20d2234, 1);
}
