// Source exposure: mixed (community declarations; sibling declarations; the pinned image listing).
// Code origin: original declarations; layouts follow the pinned field accesses, names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldObject, hkpProperty, hkpPropertyValue, key, value, properties: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WorldObjectHolder, HasProperty, GetProperty, GetPropertyPointer, worldObject, hkpPropertyArray, data, size, capacityAndFlags, unk00, unk04, a_key, integer, pointer, none: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A property holds a number or a pointer in the same storage.
union hkpPropertyValue
{
    std::uint64_t integer;
    void*         pointer;
};

struct hkpProperty
{
    std::uint32_t    key;    // 00
    std::uint32_t    unk04;  // 04
    hkpPropertyValue value;  // 08
};
static_assert(sizeof(hkpProperty) == 0x10, "hkpProperty size");

struct hkpPropertyArray
{
    hkpProperty* data;              // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
};

class hkpWorldObject
{
public:
    bool HasProperty(std::uint32_t a_key) const
    {
        for (int i = 0; i < properties.size; ++i) {
            if (properties.data[i].key == a_key) {
                return true;
            }
        }
        return false;
    }

    hkpPropertyValue GetProperty(std::uint32_t a_key) const
    {
        for (int i = 0; i < properties.size; ++i) {
            if (properties.data[i].key == a_key) {
                return properties.data[i].value;
            }
        }
        hkpPropertyValue none;
        none.integer = 0;
        return none;
    }

    std::uint8_t     unk00[0xB8];  // 00
    hkpPropertyArray properties;   // B8
};
static_assert(offsetof(hkpWorldObject, properties) == 0xB8, "hkpWorldObject::properties offset");

// The game's wrapper around a physics world object.
class WorldObjectHolder
{
public:
    // The value stored under the key on the held world object, or null. Key zero stands for the default key.
    void* GetPropertyPointer(std::uint32_t a_key) const;  // compared: 0x1048090

    std::uint8_t    unk00[0x10];  // 00
    hkpWorldObject* worldObject;  // 10
};
static_assert(offsetof(WorldObjectHolder, worldObject) == 0x10, "WorldObjectHolder::worldObject offset");
