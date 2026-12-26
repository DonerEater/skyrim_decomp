// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// FillPathSegments_123cf20: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// FillPathSegments_123cf20, MeshTriangle_123cf20, TriangleReference_123cf20, PathPosition_123cf20, PathEndpoint_123cf20, PathSegment_123cf20, SegmentStorage_123cf20, mesh, triangle, location, edge, point, position, index, start, end, heap, entries, x, y, z, a_source, a_storage, a_start, a_count, a_segment, dest, i: GUESS(low); a run of path segments that are all set to one
#pragma once

#include <cstdint>

// A triangle of a mesh.
struct MeshTriangle_123cf20 {
    MeshTriangle_123cf20(const MeshTriangle_123cf20& a_source) :
        mesh(a_source.mesh), triangle(a_source.triangle) {}

    void* mesh;              // 00
    std::uint16_t triangle;  // 08
};

// A side of a triangle.
struct TriangleReference_123cf20 {
    MeshTriangle_123cf20 location;  // 00
    std::uint32_t edge;             // 10
};

// A place.
struct PathPosition_123cf20 {
    PathPosition_123cf20(const PathPosition_123cf20& a_source) :
        x(a_source.x), y(a_source.y), z(a_source.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// One end of a segment.
struct PathEndpoint_123cf20 {
    TriangleReference_123cf20 triangle;  // 00
    PathPosition_123cf20 point;          // 18
};

// A segment of a path.
struct PathSegment_123cf20 {
    PathPosition_123cf20 position;  // 00
    std::uint32_t index;            // 0C
    PathEndpoint_123cf20 start;     // 10
    PathEndpoint_123cf20 end;       // 38
};

// Where the segments are kept.
struct SegmentStorage_123cf20 {
    void* heap;                    // 00
    PathSegment_123cf20* entries;  // 08
};

void FillPathSegments_123cf20(SegmentStorage_123cf20* a_storage, unsigned int a_start, unsigned int a_count, const PathSegment_123cf20& a_segment);  // compared: 0x123cf20
