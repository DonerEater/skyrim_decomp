// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1251ae0, Vec3_1251ae0, FrameRecord_1251ae0, FrameArray_1251ae0, Stream_1251ae0, ArrayAlloc_ce0cd0, ArrayRealloc_ce0d50, ReadVec3_1251ae0, a_stream, a_array, a_value, a_vec, a_newSize, a_start, a_count, a_cap, a_elemSize, a_newCap, a_oldSize, a_extra1, a_extra2, predictedLocation, actualLocation, predictedDisplacement, actualDisplacement, frameDelta, data, capacity, unk0C, size, count, i, frame, ok: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_1251ae0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_1251ae0) == 0xC, "Vec3_1251ae0 size");

struct FrameRecord_1251ae0
{
    Vec3_1251ae0 predictedLocation;      // 00
    Vec3_1251ae0 actualLocation;         // 0C
    Vec3_1251ae0 predictedDisplacement;  // 18
    Vec3_1251ae0 actualDisplacement;     // 24
    float        frameDelta;             // 30
};
static_assert(sizeof(FrameRecord_1251ae0) == 0x34, "FrameRecord_1251ae0 size");

struct FrameArray_1251ae0;

bool ArrayAlloc_ce0cd0(FrameArray_1251ae0* a_array, std::uint32_t a_cap, std::uint32_t a_elemSize);  // external: 0xce0cd0
bool ArrayRealloc_ce0d50(
    FrameArray_1251ae0* a_array,
    std::uint32_t       a_newCap,
    std::uint32_t       a_oldSize,
    std::uint32_t       a_extra1,
    std::uint32_t       a_extra2,
    std::uint32_t       a_elemSize);  // external: 0xce0d50

struct FrameArray_1251ae0
{
    void ConstructDefaultItems(std::uint32_t a_start, std::uint32_t a_count);  // external: 0x1251a00

    bool Resize(std::uint32_t a_newSize)
    {
        bool ok = true;
        if (a_newSize != 0u) {
            if (a_newSize == size) {
                ok = true;
            } else if (a_newSize > capacity) {
                if (capacity == 0u) {
                    ok = ArrayAlloc_ce0cd0(this, a_newSize, sizeof(FrameRecord_1251ae0));
                } else {
                    ok = ArrayRealloc_ce0d50(this, a_newSize, size, 0u, 0u, sizeof(FrameRecord_1251ae0));
                }
                if (ok) {
                    ConstructDefaultItems(size, a_newSize - size);
                }
            } else if (a_newSize >= size) {
                ConstructDefaultItems(size, a_newSize - size);
            }
        }
        if (ok) {
            size = a_newSize;
        }
        return ok;
    }

    FrameRecord_1251ae0* data;      // 00
    std::uint32_t        capacity;  // 08
    std::uint32_t        unk0C;     // 0C
    std::uint32_t        size;      // 10
};
static_assert(offsetof(FrameArray_1251ae0, capacity) == 0x08, "FrameArray_1251ae0::capacity offset");
static_assert(offsetof(FrameArray_1251ae0, size) == 0x10, "FrameArray_1251ae0::size offset");

class Stream_1251ae0
{
public:
    virtual void Unk_00() = 0;                            // 00
    virtual void ReadFloat(float& a_value) = 0;           // 08
    virtual void Unk_02() = 0;                            // 10
    virtual void Unk_03() = 0;                            // 18
    virtual void ReadUInt32(std::uint32_t& a_value) = 0;  // 20
};

inline void ReadVec3_1251ae0(Stream_1251ae0* a_stream, Vec3_1251ae0& a_vec)
{
    a_stream->ReadFloat(a_vec.x);
    a_stream->ReadFloat(a_vec.y);
    a_stream->ReadFloat(a_vec.z);
}

bool Function1251ae0(Stream_1251ae0* a_stream, FrameArray_1251ae0* a_array);  // compared: 0x1251ae0
