// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function122e3c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_122e3c0
{
    Vec3_122e3c0(const Vec3_122e3c0& a_rhs) :
        x(a_rhs.x),
        y(a_rhs.y),
        z(a_rhs.z)
    {
    }

    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3_122e3c0) == 0x0C, "Vec3_122e3c0 size");

struct MetricProvider_122e3c0
{
    virtual ~MetricProvider_122e3c0() = default;
    virtual void  Slot01() = 0;
    virtual void  Slot02() = 0;
    virtual void  Slot03() = 0;
    virtual void  Slot04() = 0;
    virtual void  Slot05() = 0;
    virtual void  Slot06() = 0;
    virtual void  Slot07() = 0;
    virtual void  Slot08() = 0;
    virtual float GetMetric() = 0;  // +0x48
};

struct NavData_122e3c0
{
    void QueryPosition(
        const Vec3_122e3c0* a_inPos,
        float               a_radius,
        float*              a_outMetric,
        Vec3_122e3c0*       a_outPos);  // 0x11d9020
};

struct Owner_122e3c0
{
    std::uint64_t           head00;
    std::uint64_t           reserved08;
    MetricProvider_122e3c0* metricProvider10;
    std::uint64_t           fields18[0x5E];
    NavData_122e3c0*        navData308;
};
static_assert(offsetof(Owner_122e3c0, metricProvider10) == 0x10, "Owner_122e3c0::metricProvider10 offset");
static_assert(offsetof(Owner_122e3c0, navData308) == 0x308, "Owner_122e3c0::navData308 offset");

struct BufferTail_122e3c0
{
    void Release();  // 0xce0ca0

    std::uint32_t count00;
    std::uint32_t reserved04;
    std::uint64_t data08;
    std::uint64_t data10;
    std::uint32_t tail18;
    bool          flag1C;
    std::uint8_t  reserved1D[3];
};
static_assert(sizeof(BufferTail_122e3c0) == 0x20, "BufferTail_122e3c0 size");

struct SearchState_122e3c0
{
    SearchState_122e3c0(
        NavData_122e3c0* a_navData,
        float            a_outMetric,
        float            a_arg2,
        float            a_providerMetric);  // 0x122e8c0

    ~SearchState_122e3c0()
    {
        if (handle08 != nullptr) {
            ReleaseHead();
            tail18.count00 = 0;
        }
        tail18.Release();
    }

    void ReleaseHead();  // 0xce11f0

    std::uint64_t      head00;
    void*              handle08;
    std::uint64_t      field10;
    BufferTail_122e3c0 tail18;
};
static_assert(offsetof(SearchState_122e3c0, handle08) == 0x08, "SearchState_122e3c0::handle08 offset");
static_assert(offsetof(SearchState_122e3c0, tail18) == 0x18, "SearchState_122e3c0::tail18 offset");
static_assert(sizeof(SearchState_122e3c0) == 0x38, "SearchState_122e3c0 size");

struct Target_122e3c0
{
    void ApplySearch(SearchState_122e3c0* a_state);  // 0x122e6e0
};

bool Function122e3c0(
    Owner_122e3c0*      a_self,
    const Vec3_122e3c0* a_pos,
    float               a_arg2,
    Target_122e3c0*     a_target);  // compared: 0x122e3c0
