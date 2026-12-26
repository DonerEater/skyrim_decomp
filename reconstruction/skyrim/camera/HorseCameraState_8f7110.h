// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// HorseCameraState_8f7110, Function8f7110, unk00, offsetTarget, offsetCurrent, unk74, horseHandle, unkEC: STANDIN GUESS(low)
// Point_8f7110, x, y, z, a_x, a_y, a_z, a_other: STANDIN GUESS(low)
// RefCounted_8f7110, Unk_00, DeleteThis, refCount, kRefCountMask: STANDIN GUESS(low)
// Ref_8f7110, unk30, unk1f8, RefData_8f7110, unk000, offset: STANDIN GUESS(low)
// RefPointer_8f7110, HandlePointer_8f7110, pointer, LookupHandle_18ff80, a_handle, a_out: GUESS(low)
// g_unk_20ba318, g_unk_20ba348, g_unk_20ba330: GUESS(low); value words of three settings
#pragma once

#include <cstddef>
#include <cstdint>

struct Point_8f7110
{
    Point_8f7110() = default;
    Point_8f7110(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    Point_8f7110& operator=(const Point_8f7110& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Reference-count base of a looked-up reference.
struct RefCounted_8f7110
{
    static constexpr long kRefCountMask = 0x3FF;

    virtual void Unk_00();      // 00
    virtual void DeleteThis();  // 01

    long refCount;  // 08
};

// Partial view of the data block a reference points to.
struct RefData_8f7110
{
    std::uint8_t unk000[0x180];  // 000
    Point_8f7110 offset;         // 180
};

// Partial view of a looked-up reference.
struct Ref_8f7110
{
    std::uint8_t      unk00[0x20];  // 000
    RefCounted_8f7110 refCounted;   // 020
    std::uint8_t      unk30[0x1C8];  // 030
    RefData_8f7110*   unk1f8;       // 1F8
};
static_assert(offsetof(Ref_8f7110, refCounted) == 0x20, "refCounted offset");
static_assert(offsetof(Ref_8f7110, unk1f8) == 0x1F8, "unk1f8 offset");

// Owning pointer that drops its reference when it goes out of scope.
struct RefPointer_8f7110
{
    RefPointer_8f7110() : pointer(nullptr) {}
    ~RefPointer_8f7110();

    Ref_8f7110* pointer;
};

bool LookupHandle_18ff80(const std::uint32_t& a_handle, RefPointer_8f7110& a_out);

// Pointer filled from a reference handle when it is made.
struct HandlePointer_8f7110 : RefPointer_8f7110
{
    explicit HandlePointer_8f7110(const std::uint32_t& a_handle)
    {
        LookupHandle_18ff80(a_handle, *this);
    }
};

extern float g_unk_20ba318;
extern float g_unk_20ba348;
extern float g_unk_20ba330;

// Partial view of the horse camera state.
struct HorseCameraState_8f7110
{
    void Function8f7110();  // compared: 0x8f7110

    std::uint8_t  unk00[0x5C];    // 00
    Point_8f7110  offsetTarget;   // 5C
    Point_8f7110  offsetCurrent;  // 68
    std::uint8_t  unk74[0x74];    // 74
    std::uint32_t horseHandle;    // E8
    std::uint8_t  unkEC[0xC];     // EC
};
static_assert(offsetof(HorseCameraState_8f7110, offsetTarget) == 0x5C, "offsetTarget offset");
static_assert(offsetof(HorseCameraState_8f7110, horseHandle) == 0xE8, "horseHandle offset");
static_assert(sizeof(HorseCameraState_8f7110) == 0xF8, "HorseCameraState_8f7110 size");
