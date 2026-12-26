// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// ExtraRefrPath, ExtraRefrPath::Setup: CRASHLOGGER_PDB(59818@2026.10.24)
// RefrPathVec3, RefrPathSaveBuffer, sub_14013ECD0, SaveDataEndian, x, y, z, vec10, vec1C, vec28, vec34, vec40, vec4C, val58, val5C, val60, field64: GUESS(low) STANDIN
// operator=, operator+=, a_rhs, a_buf, a_data, a_totalBytes, a_elemSize, a_flags, unk00, a_startPoint, a_startAngles, a_endPoint, a_endAngles, a_val58, a_val5C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Three floats, copied one component at a time.
struct RefrPathVec3 {
    // Copies the three components.
    RefrPathVec3& operator=(const RefrPathVec3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // Adds the three components of another vector.
    RefrPathVec3& operator+=(const RefrPathVec3& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
        z += a_rhs.z;
        return *this;
    }

    float x;
    float y;
    float z;
};
static_assert(sizeof(RefrPathVec3) == 0x0C, "RefrPathVec3 size mismatch");

class RefrPathSaveBuffer {
public:
    void SaveDataEndian(const void* a_data, std::uint32_t a_totalBytes, std::uint32_t a_elemSize, std::uint32_t a_flags);
};

class ExtraRefrPath {
public:
    // Starts a path between two points and two sets of angles; compared in ExtraRefrPath_18b260.cpp.
    void Setup(const RefrPathVec3& a_startPoint, const RefrPathVec3& a_startAngles, const RefrPathVec3& a_endPoint,
        const RefrPathVec3& a_endAngles, float a_val58, float a_val5C);
    void sub_14013ECD0(RefrPathSaveBuffer* a_buf);

    std::uint8_t unk00[0x10];
    RefrPathVec3 vec10;
    RefrPathVec3 vec1C;
    RefrPathVec3 vec28;
    RefrPathVec3 vec34;
    RefrPathVec3 vec40;
    RefrPathVec3 vec4C;
    float val58;
    float val5C;
    float val60;
    std::uint32_t field64;
};
static_assert(offsetof(ExtraRefrPath, vec10) == 0x10, "vec10 offset mismatch");
static_assert(offsetof(ExtraRefrPath, vec1C) == 0x1C, "vec1C offset mismatch");
static_assert(offsetof(ExtraRefrPath, vec28) == 0x28, "vec28 offset mismatch");
static_assert(offsetof(ExtraRefrPath, vec34) == 0x34, "vec34 offset mismatch");
static_assert(offsetof(ExtraRefrPath, vec40) == 0x40, "vec40 offset mismatch");
static_assert(offsetof(ExtraRefrPath, vec4C) == 0x4C, "vec4C offset mismatch");
static_assert(offsetof(ExtraRefrPath, val58) == 0x58, "val58 offset mismatch");
static_assert(offsetof(ExtraRefrPath, val5C) == 0x5C, "val5C offset mismatch");
static_assert(offsetof(ExtraRefrPath, val60) == 0x60, "val60 offset mismatch");
static_assert(offsetof(ExtraRefrPath, field64) == 0x64, "field64 offset mismatch");
