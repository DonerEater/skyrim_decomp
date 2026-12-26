// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PropertyValue, data, Property, key, value, PropertyList, SetProperty, unk00, properties: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray_ab2a50.h"

struct PropertyValue
{
    PropertyValue(std::uint64_t a_data) : data(a_data) {}
    std::uint64_t data;  // 00
};
struct Property
{
    std::int32_t  key;    // 00
    PropertyValue value;  // 08
};
class PropertyList
{
public:
    void SetProperty(std::int32_t a_key, PropertyValue a_value);

    std::uint8_t      unk00[0xB8];  // 00
    hkArray<Property> properties;   // B8
};
