// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function226250, a_object, a_property, a_index, a_skipFirstPrefix, a_onlySecondPrefix, ShaderPropertyOf, a_shape, shape, node, child, i, found, kFirstPrefixLength, kSecondPrefixLength: GUESS(low)
// strncmp, a_left, a_right, a_count: GUESS(low); the C runtime function, with our own parameter names
// NiRTTI, NiObject226250, Property226250, TriShape226250, Node226250, Slot00, Slot01, GetRTTI, AsNode, Slot04, Slot05, Slot06, Slot07, Slot08, AsTriShape, unk08, name, unk18, shaderProperty, unk00, children, childCount, unk120, g_rtti33d49d8, g_rtti33d4a10, gFirstPrefix226250, gSecondPrefix226250: GUESS(low) STANDIN; a partial view of the scene objects the walk reads
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __cdecl strncmp(const char* a_left, const char* a_right, std::size_t a_count);

class NiRTTI;
class Node226250;
class TriShape226250;

// The two run-time type records a shader property is compared with.
extern const NiRTTI g_rtti33d49d8;
extern const NiRTTI g_rtti33d4a10;

extern const char gFirstPrefix226250[];  // name prefix of the objects left out on request
extern const char gSecondPrefix226250[];  // name prefix of the objects counted on request

constexpr std::size_t kFirstPrefixLength = 5;
constexpr std::size_t kSecondPrefixLength = 7;

// The property a geometry object holds at 0x128.
class Property226250
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual const NiRTTI* GetRTTI() const;
};

// A partial view of a scene object.
class NiObject226250
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual const NiRTTI* GetRTTI() const;
    virtual Node226250* AsNode();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual TriShape226250* AsTriShape();

    std::uint64_t unk08;  // 008
    const char* name;     // 010
};

class TriShape226250
{
public:
    std::uint8_t unk00[0x128];        // 000
    Property226250* shaderProperty;  // 128
};
static_assert(offsetof(TriShape226250, shaderProperty) == 0x128, "property offset");

class Node226250 : public NiObject226250
{
public:
    std::uint8_t unk18[0x100];   // 018
    NiObject226250** children;   // 118
    std::uint16_t unk120;        // 120
    std::uint16_t childCount;    // 122
};
static_assert(offsetof(Node226250, childCount) == 0x122, "child count offset");

bool Function226250(NiObject226250* a_object, const Property226250* a_property, std::int32_t& a_index, bool a_skipFirstPrefix, bool a_onlySecondPrefix);  // compared: 0x226250
