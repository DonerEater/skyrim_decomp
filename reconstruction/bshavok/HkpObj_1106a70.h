// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_1106a70, HkpMap_1106a70, HkpRefTarget_1106a70, HkpStringPtr_1106a70, HkpRefPtr_1106a70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HkpStringPtr_1106a70
{
    std::uintptr_t taggedPtr;  // 00

    // Returns the unmasked string address without the ownership flag bit.
    inline std::uintptr_t GetPointer() const
    {
        return taggedPtr & ~static_cast<std::uintptr_t>(1);
    }
};
static_assert(sizeof(HkpStringPtr_1106a70) == 0x8, "HkpStringPtr_1106a70 size");

struct HkpMap_1106a70
{
    void*         elem;      // 00
    std::int32_t  numElems;  // 08
    std::int32_t  hashMod;   // 0C
    std::uint64_t unk10;     // 10

    void Clear();
    void Insert(std::uintptr_t a_key, std::intptr_t a_value);
};
static_assert(sizeof(HkpMap_1106a70) == 0x18, "HkpMap_1106a70 size");

struct HkpRefTarget_1106a70
{
    std::uint8_t unk00[0x10];            // 00
    HkpStringPtr_1106a70* primaryData;   // 10
    std::int32_t primaryCount;           // 18
    std::int32_t unk1C;                  // 1C
    HkpStringPtr_1106a70* secondaryData; // 20
    std::int32_t secondaryCount;         // 28
    std::int32_t unk2C;                  // 2C

    void AddReference();
    void RemoveReference();
};
static_assert(offsetof(HkpRefTarget_1106a70, primaryCount) == 0x18, "primaryCount offset");
static_assert(offsetof(HkpRefTarget_1106a70, secondaryCount) == 0x28, "secondaryCount offset");

struct HkpRefPtr_1106a70
{
    HkpRefTarget_1106a70* ptr;  // 00

    // Replaces the managed pointer while updating reference counts.
    inline void Set(HkpRefTarget_1106a70* a_target)
    {
        if (a_target != nullptr)
        {
            a_target->AddReference();
        }
        if (ptr != nullptr)
        {
            ptr->RemoveReference();
        }
        ptr = a_target;
    }
};
static_assert(sizeof(HkpRefPtr_1106a70) == 0x8, "HkpRefPtr_1106a70 size");

struct HkpObj_1106a70
{
    std::uint8_t unk00[0x40];      // 00
    HkpRefPtr_1106a70 target;      // 40
    HkpMap_1106a70 primaryMap;     // 48
    HkpMap_1106a70 secondaryMap;   // 60

    void SetTarget(HkpRefTarget_1106a70* a_target);
};
static_assert(offsetof(HkpObj_1106a70, target) == 0x40, "target offset");
static_assert(offsetof(HkpObj_1106a70, primaryMap) == 0x48, "primaryMap offset");
static_assert(offsetof(HkpObj_1106a70, secondaryMap) == 0x60, "secondaryMap offset");
