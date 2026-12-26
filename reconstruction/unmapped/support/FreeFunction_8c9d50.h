// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function8c9d50, Vec3_8c9d50, NavMesh_8c9d50, Location_8c9d50, Request_8c9d50, Search_8c9d50, Table_8c9d50, Entry, Policy_8c9d50, HashKey_8c9d50, IsWithin_8c9d50, g_radius_8c9d50, SqrLength, Slot00, GetID, GetValue, Find, kNoEntry, x, y, z, navMesh, triIndex, unk0A, position, unk00, startPos, unk10, request, unk0C, capacity, sentinel, unk20, entries, values, unk38, valueCount, table, search, a_x, a_y, a_z, a_other, a_hash, a_key, a_a, a_b, a_radius, a_navMeshId, a_triIndex, a_firstIndex, a_self, a_location, hash, entry, index, test: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern float g_radius_8c9d50;

void HashKey_8c9d50(std::uint32_t& a_hash, std::uint32_t a_key);  // callee at 0xce2570

struct Vec3_8c9d50
{
    Vec3_8c9d50(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    Vec3_8c9d50 operator-(const Vec3_8c9d50& a_other) const
    {
        return Vec3_8c9d50(x - a_other.x, y - a_other.y, z - a_other.z);
    }

    float SqrLength() const { return x * x + y * y + z * z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_8c9d50) == 0xC, "Vec3_8c9d50 size");

inline bool IsWithin_8c9d50(const Vec3_8c9d50& a_a, const Vec3_8c9d50& a_b, float a_radius)
{
    return (a_a - a_b).SqrLength() <= a_radius * a_radius;
}

struct NavMesh_8c9d50
{
    virtual void Slot00() = 0;
    virtual std::uint32_t GetID() const = 0;
};

struct Location_8c9d50
{
    NavMesh_8c9d50* navMesh;   // 00
    std::uint16_t   triIndex;  // 08
    std::uint8_t    unk0A[6];  // 0A
    Vec3_8c9d50     position;  // 10
};
static_assert(offsetof(Location_8c9d50, position) == 0x10, "Location_8c9d50::position offset");

struct Request_8c9d50
{
    std::uint8_t unk00[0x10];  // 00
    Vec3_8c9d50  startPos;     // 10
};
static_assert(offsetof(Request_8c9d50, startPos) == 0x10, "Request_8c9d50::startPos offset");

struct Search_8c9d50
{
    std::uint8_t    unk00[0x168];  // 000
    Request_8c9d50* request;       // 168
};
static_assert(offsetof(Search_8c9d50, request) == 0x168, "Search_8c9d50::request offset");

struct Table_8c9d50
{
    static constexpr std::int8_t kNoEntry = 0x7F;

    struct Entry
    {
        std::uint32_t navMeshID;   // 00
        std::uint32_t firstIndex;  // 04
        Entry*        next;        // 08
    };
    static_assert(sizeof(Entry) == 0x10, "Table_8c9d50::Entry size");

    bool Find(std::uint32_t a_navMeshId, std::uint32_t& a_firstIndex) const
    {
        std::uint32_t hash;
        HashKey_8c9d50(hash, a_navMeshId);
        if (entries != nullptr) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next != nullptr) {
                do {
                    if (entry->navMeshID == a_navMeshId) {
                        a_firstIndex = entry->firstIndex;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    std::int8_t GetValue(const Location_8c9d50& a_location) const
    {
        return GetValue(a_location.navMesh->GetID(), a_location.triIndex);
    }

    std::int8_t GetValue(std::uint32_t a_navMeshId, std::uint16_t a_triIndex) const
    {
        std::uint32_t index;
        if (Find(a_navMeshId, index) && index + a_triIndex < valueCount) {
            return values[index + a_triIndex];
        }
        return kNoEntry;
    }

    std::uint8_t  unk00[0x0C];  // 00
    std::uint32_t capacity;     // 0C
    std::uint8_t  unk10[0x08];  // 10
    Entry*        sentinel;     // 18
    std::uint8_t  unk20[0x08];  // 20
    Entry*        entries;      // 28
    std::int8_t*  values;       // 30
    std::uint8_t  unk38[0x18];  // 38
    std::uint32_t valueCount;   // 50
};
static_assert(offsetof(Table_8c9d50, capacity) == 0x0C, "Table_8c9d50::capacity offset");
static_assert(offsetof(Table_8c9d50, sentinel) == 0x18, "Table_8c9d50::sentinel offset");
static_assert(offsetof(Table_8c9d50, entries) == 0x28, "Table_8c9d50::entries offset");
static_assert(offsetof(Table_8c9d50, values) == 0x30, "Table_8c9d50::values offset");
static_assert(offsetof(Table_8c9d50, valueCount) == 0x50, "Table_8c9d50::valueCount offset");

struct Policy_8c9d50
{
    std::uint8_t   unk00[0x20];  // 00
    Table_8c9d50*  table;        // 20
    Search_8c9d50* search;       // 28
};
static_assert(offsetof(Policy_8c9d50, table) == 0x20, "Policy_8c9d50::table offset");
static_assert(offsetof(Policy_8c9d50, search) == 0x28, "Policy_8c9d50::search offset");

std::uint32_t Function8c9d50(Policy_8c9d50* a_self, const Location_8c9d50& a_location);  // compared: 0x8c9d50
