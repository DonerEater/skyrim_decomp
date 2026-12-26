// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the filter record and its copy follow thirdparty/scaleform/GFxPlaceObjectUnpackedData_dde680 of the open pull request 4082 (commit 94f73a4b0a, same contributor, MIT), and the resize steps are adapted from CommonLibSSE-NG as named on the Adapted bodies line.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxPlaceObjectUnpackedData, GFxPlaceObjectUnpackedData::Filter, GRenderer, GRenderer::BlurFilterParams, GPoint, GPointF, GColor, GColor::RGB32, GColor::ColorData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// filterType, angle, distance, blurFilterParams, colorMatrix, mode, blurX, blurY, passes, offset, color, color2, strength, cxform, x, y, colorData, channels, raw, blue, green, red, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GArrayDataBase::Reserve, GArrayDataBase::ResizeNoConstruct, GArrayDataBase::GetCapacity, GArrayDataBase::data, GArrayDataBase::size, GArrayData::Resize, GArrayDefaultPolicy::capacity, UPInt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NG names, used here for the same members of FilterStorage_d30970 and FilterArrayd7c720
// a_heapAddr, a_newCapacity, a_newSize, oldSize, ConstructArray, a_count: GUESS(low); as in the NG bodies named on the Adapted bodies line
// GFxPlaceObjectUnpackedData::FilterType, kDropShadow, kBlur, kGlow, kBevel, kAdjustColor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FilterStorage_d30970, FilterArrayd30970, FilterArrayd7c720: STANDIN GUESS(low); two copies of one array class of which the second holds the resize inline
// GFxPlaceObjectUnpackedData::Filter::operator=, GPoint::GPoint, GPoint::operator=, GPoint::SetPoint, GRenderer::BlurFilterParams::BlurFilterParams, GFxPlaceObjectUnpackedData::Filter::Filter, Resized36ed0, unk01, unk06, a_other, a_x, a_y, a_first, i: GUESS(low)
// Cxformd6dcf0: from unmapped/support/Cxformd6dcf0.h, labelled there
// Adapted bodies: ResizeNoConstruct and Resize from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 and include/RE/G/GArrayData.h:38 (MIT); Filter::operator=, GPoint::operator= and SetPoint from thirdparty/scaleform/GFxPlaceObjectUnpackedData_dde680 of the open pull request 4082 (commit 94f73a4b0a, same contributor, MIT).
#pragma once

#include "../../unmapped/support/Cxformd6dcf0.h"

#include <cstddef>
#include <cstdint>
#include <new>

using UPInt = std::uint64_t;

// A point with separate coordinates.
template <class T>
class GPoint
{
public:
    // Starts at the origin.
    GPoint() :
        x(0), y(0)
    {
    }

    // Sets both coordinates.
    void SetPoint(T a_x, T a_y)
    {
        x = a_x;
        y = a_y;
    }

    // Copies through SetPoint.
    GPoint& operator=(const GPoint& a_other)
    {
        SetPoint(a_other.x, a_other.y);
        return *this;
    }

    T x;  // 00
    T y;  // 04
};
using GPointF = GPoint<float>;
static_assert(sizeof(GPointF) == 0x8, "GPointF size");

// A packed color. The merged GColor of the effect shaders has no view as one value.
class GColor
{
public:
    // One byte for each channel.
    struct RGB32
    {
        std::uint8_t blue;   // 0
        std::uint8_t green;  // 1
        std::uint8_t red;    // 2
        std::uint8_t alpha;  // 3
    };

    // The channels, or all of them as one value.
    union ColorData
    {
        RGB32         channels;
        std::uint32_t raw;
    };

    ColorData colorData;  // 0
};
static_assert(sizeof(GColor) == 0x4, "GColor size");

// The renderer, here only the owner of the filter settings, which no merged view has.
class GRenderer
{
public:
    // The settings of a blur, glow or shadow filter.
    struct BlurFilterParams
    {
        // The values that every filter starts with. The two colors are left alone.
        BlurFilterParams() :
            mode(0), blurX(5.0f), blurY(5.0f), passes(1), strength(1.0f)
        {
        }

        std::uint32_t mode;      // 00
        float         blurX;     // 04
        float         blurY;     // 08
        std::uint32_t passes;    // 0C
        GPointF       offset;    // 10
        GColor        color;     // 18
        GColor        color2;    // 1C
        float         strength;  // 20
        Cxformd6dcf0  cxform;    // 24
    };
};
static_assert(sizeof(GRenderer::BlurFilterParams) == 0x44, "BlurFilterParams size");

struct GFxPlaceObjectUnpackedData
{
    // The kinds of a filter that have a script class.
    enum class FilterType : std::uint8_t
    {
        kDropShadow = 0,
        kBlur = 1,
        kGlow = 2,
        kBevel = 3,
        kAdjustColor = 6
    };

    // One filter of a display object.
    struct Filter
    {
        // Only the blur settings get values.
        Filter() {}

        // Copies the kind, the angle, the distance, the filter settings and the twenty color matrix values.
        Filter& operator=(const Filter& a_other)
        {
            filterType = a_other.filterType;
            angle = a_other.angle;
            distance = a_other.distance;
            blurFilterParams = a_other.blurFilterParams;
            for (std::uint32_t i = 0; i < 20; ++i) {
                colorMatrix[i] = a_other.colorMatrix[i];
            }
            return *this;
        }

        std::uint8_t                filterType;        // 00
        std::uint8_t                unk01;             // 01
        std::uint16_t               angle;             // 02
        std::uint16_t               distance;          // 04
        std::uint16_t               unk06;             // 06
        GRenderer::BlurFilterParams blurFilterParams;  // 08
        float                       colorMatrix[20];   // 4C
    };
};
static_assert(offsetof(GFxPlaceObjectUnpackedData::Filter, blurFilterParams) == 0x8, "blurFilterParams offset");
static_assert(offsetof(GFxPlaceObjectUnpackedData::Filter, colorMatrix) == 0x4C, "colorMatrix offset");
static_assert(sizeof(GFxPlaceObjectUnpackedData::Filter) == 0x9C, "Filter size");

// The storage of a growable array of filters.
struct FilterStorage_d30970
{
    // Returns the capacity.
    UPInt GetCapacity() const { return capacity; }

    // Reallocates the storage; the merged Arrayd36d40 is the same step for an array whose element was not known.
    void Reserve(const void* a_heapAddr, UPInt a_newCapacity);  // callee at 0xd36d40

    // Sets the size; grows by a quarter and gives storage back when less than half is used.
    void ResizeNoConstruct(const void* a_heapAddr, UPInt a_newSize)
    {
        const UPInt oldSize = size;
        if (a_newSize < oldSize) {
            if (a_newSize < (GetCapacity() >> 1)) {
                Reserve(a_heapAddr, a_newSize);
            }
        } else if (a_newSize >= GetCapacity()) {
            Reserve(a_heapAddr, a_newSize + (a_newSize >> 2));
        }
        size = a_newSize;
    }

    GFxPlaceObjectUnpackedData::Filter* data;      // 00
    UPInt                               size;      // 08
    UPInt                               capacity;  // 10
};
static_assert(sizeof(FilterStorage_d30970) == 0x18, "FilterStorage_d30970 size");

// An array of filters.
struct FilterArrayd30970 : FilterStorage_d30970
{
    // Sets the size and makes the new filters; the merged GFxASCharacter_d36840.h declares it as a free function on a list.
    void Resized36ed0(UPInt a_newSize);  // callee at 0xd36ed0

    FilterArrayd30970& operator=(const FilterArrayd30970& a_other);  // compared: 0xd30970
};

// The same array with the resize written into its copy.
struct FilterArrayd7c720 : FilterStorage_d30970
{
    // Makes a run of filters.
    static void ConstructArray(GFxPlaceObjectUnpackedData::Filter* a_first, UPInt a_count)
    {
        for (UPInt i = 0; i < a_count; ++i) {
            ::new (a_first + i) GFxPlaceObjectUnpackedData::Filter;
        }
    }

    // Sets the size and makes the new filters.
    void Resize(UPInt a_newSize)
    {
        const UPInt oldSize = size;
        ResizeNoConstruct(this, a_newSize);
        if (a_newSize > oldSize) {
            ConstructArray(data + oldSize, a_newSize - oldSize);
        }
    }

    FilterArrayd7c720& operator=(const FilterArrayd7c720& a_other);  // compared: 0xd7c720
};
