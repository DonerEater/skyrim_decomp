// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ObstaclePolygon_12477d0::Read, BoundsMin, BoundsMax, Vertices: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ObstaclePolygon_12477d0, VertexArray_12477d0, PathingStream_12477d0, Point_12477d0, ReadPoint_12477d0, SetSize, Data, Unknown00, ReadValue, Unknown02, Unknown03, ReadCount, capacityAndFlag, heapData, inlineData, x, y, z, a_stream, a_point, a_value, a_count, a_size, count, i: GUESS(low); the outline of an obstacle that is read from a stream
#pragma once

#include <cstdint>

// A point.
struct Point_12477d0 {
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// What a path is read from.
// No data members: partial view of the stream.
struct PathingStream_12477d0 {
    virtual void Unknown00();                         // 00
    virtual void ReadValue(float* a_value);           // 01
    virtual void Unknown02();                         // 02
    virtual void Unknown03();                         // 03
    virtual void ReadCount(std::uint32_t& a_count);   // 04
};

// Partial view of an array that keeps up to ten points in itself.
struct VertexArray_12477d0 {
    bool SetSize(std::uint32_t a_size);  // callee at 0x124ada0

    // Returns where the points are.
    Point_12477d0* Data()
    {
        return (capacityAndFlag & 0x80000000) ? inlineData : heapData;
    }

    std::uint32_t capacityAndFlag;  // 00
    union {
        Point_12477d0* heapData;        // 08
        Point_12477d0 inlineData[10];  // 08
    };
};

// The outline with its bounds.
struct ObstaclePolygon_12477d0 {
    void Read(PathingStream_12477d0& a_stream);  // compared: 0x12477d0

    Point_12477d0 BoundsMin;       // 00
    Point_12477d0 BoundsMax;       // 0C
    VertexArray_12477d0 Vertices;  // 18
};
