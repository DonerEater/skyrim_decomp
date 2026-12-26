// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderPropertyLightData, BSLight, BSGeometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderPropertyLightData::RemoveLight, BSShaderPropertyLightData::RemoveGeometryFromLights, lights, lightListFence, activeLightMask, lightListChanged, BSTArray::RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24)
// LightPointerArrayStorage, LightPointerArraySize, LightEntry1568f90, LightArrayIterator1568f90, Function1569cc0, Begin1568f90, End1568f90, RemoveFast1568f90, entry00, current, data, capacity, base, size, unk00, unk04, unk0C, unk18, unk21: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSGeometry;

struct LightEntry1568f90
{
    std::uint8_t unk00[0x18];  // 00
    std::uint8_t unk18;        // 18
};

class BSLight
{
public:
    LightEntry1568f90 entry00;  // 00
};

void Function1569cc0(void* a_target, BSGeometry* a_geometry, std::uint32_t a_flag);

// The size base of the light pointer array; the shared helper at 0xce0980 shifts trailing entries.
struct LightPointerArraySize
{
    void RemoveElements(void* a_data, std::uint32_t a_first, std::uint32_t a_last, std::uint32_t a_count, std::uint32_t a_stride);

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(LightPointerArraySize) == 0x8, "LightPointerArraySize size");

// Iterator over the light pointer array; returns null when the array is empty.
struct LightArrayIterator1568f90
{
    // Construct an iterator at a_index, or null if the array is empty.
    LightArrayIterator1568f90(BSLight** a_data, std::uint32_t a_size, std::uint32_t a_index)
    {
        if (a_size == 0) {
            current = nullptr;
        } else {
            current = a_data + a_index;
        }
    }

    // Copy an existing iterator.
    LightArrayIterator1568f90(const LightArrayIterator1568f90& a_other)
        : current(a_other.current)
    {}

    // Destroy the iterator.
    ~LightArrayIterator1568f90() {}

    BSLight** current;  // 00
};

// Storage for the array of active BSLight pointers.
struct LightPointerArrayStorage
{
    // Returns an iterator to the first element.
    LightArrayIterator1568f90 Begin1568f90() const
    {
        return LightArrayIterator1568f90(data, base.size, 0);
    }

    // Returns an iterator one past the last element.
    LightArrayIterator1568f90 End1568f90() const
    {
        return LightArrayIterator1568f90(data, base.size, base.size);
    }

    // Removes the element at a_where by shifting the last element into its slot.
    LightArrayIterator1568f90 RemoveFast1568f90(LightArrayIterator1568f90 a_where)
    {
        const std::uint32_t index = static_cast<std::uint32_t>(a_where.current - data);
        const std::uint32_t remaining = base.size - index - 1;
        const std::uint32_t moved = remaining < 1 ? remaining : 1;
        const std::uint32_t source = base.size - moved;
        base.RemoveElements(data, index, source, moved, sizeof(BSLight*));
        --base.size;
        return LightArrayIterator1568f90(data, base.size, index);
    }

    BSLight** data;          // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    LightPointerArraySize base;  // 10
};
static_assert(sizeof(LightPointerArrayStorage) == 0x18, "LightPointerArrayStorage size");
static_assert(offsetof(LightPointerArrayStorage, base) == 0x10, "LightPointerArrayStorage::base offset");

class BSShaderPropertyLightData
{
public:
    // Removes a light from the list when not fenced and marks the light list changed.
    void RemoveLight(BSLight* a_light);  // compared: 0x1569260

    // Removes a geometry from all active lights and clears the array.
    void RemoveGeometryFromLights(BSGeometry* a_geometry);  // compared: 0x1568f90

    LightPointerArrayStorage lights;  // 00
    std::uint32_t lightListFence;     // 18
    std::uint32_t activeLightMask;    // 1C
    bool lightListChanged;            // 20
    std::uint8_t unk21[7];            // 21
};
static_assert(sizeof(BSShaderPropertyLightData) == 0x28, "BSShaderPropertyLightData size");
static_assert(offsetof(BSShaderPropertyLightData, lightListFence) == 0x18, "BSShaderPropertyLightData::lightListFence offset");
static_assert(offsetof(BSShaderPropertyLightData, activeLightMask) == 0x1C, "BSShaderPropertyLightData::activeLightMask offset");
static_assert(offsetof(BSShaderPropertyLightData, lightListChanged) == 0x20, "BSShaderPropertyLightData::lightListChanged offset");
