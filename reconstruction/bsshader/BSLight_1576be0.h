// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLight, BSLight::luminance, BSLight::pointLight, BSLight::light, NiLight, NiAVObject, NiPoint3, NiColor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// UpdateLuminance, GetLargest, Limit, a_color, a_maximum, a_minimum, a_object, a_value, ambient, blue, diffuse, distance, fraction, green, largest, position, radius, raised, red, unk00, unk14, unk45, unkAC, x, y, z: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiColor
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};

class NiAVObject
{
public:
    std::uint8_t unk00[0xA0];  // 000
    NiPoint3     position;     // 0A0
    std::uint8_t unkAC[0x64];  // 0AC
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiLight : public NiAVObject
{
public:
    NiColor ambient;  // 110
    NiColor diffuse;  // 11C
    float   radius;   // 128
};
static_assert(offsetof(NiLight, radius) == 0x128, "NiLight::radius offset");

class BSLight
{
public:
    // Works out how bright the light is at the place of an object.
    void UpdateLuminance(const NiAVObject* a_object);  // compared: 0x1576be0

    std::uint8_t unk00[0x10];  // 00
    float        luminance;    // 10
    std::uint8_t unk14[0x30];  // 14
    bool         pointLight;   // 44
    std::uint8_t unk45[0x03];  // 45
    NiLight*     light;        // 48
};
static_assert(offsetof(BSLight, light) == 0x48, "BSLight::light offset");
