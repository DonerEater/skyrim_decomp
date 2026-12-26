// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArraySizece0980, BSGeometry1569cc0, LightGeometryNode1569cc0, LightGeometry1569cc0, BSLight1569470, LightStorage1569470, LightArray1569470, BSShaderPropertyLightData_1569470: GUESS(low) STANDIN
// Functionce0980, a_data, a_to, a_from, a_count, a_itemSize, size, unk04, Function1569cc0, a_geometry, a_unk2, first, last, count, next, previous, refCount, unk38, unk40, geometry, data, capacity, unk0C, IsEmpty, Clear, Erase, a_index, items, kNoFence, lights, fence, unk1C, unk20, i, light, unk14, unk18: GUESS(low)
// luminance, lodDimmer, pointLight, ambientLight, dynamic: CRASHLOGGER_PDB(59818@2026.10.24)
// PopLightListFence: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class ArraySizece0980
{
public:
    void Functionce0980(void* a_data, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

class BSGeometry1569cc0;

struct LightGeometryNode1569cc0
{
    LightGeometryNode1569cc0* next;      // 00
    LightGeometryNode1569cc0* previous;  // 08
    BSGeometry1569cc0* geometry;         // 10
};

// guess: the shapes that the light falls on.
class LightGeometry1569cc0
{
public:
    void Function1569cc0(BSGeometry1569cc0* a_geometry, bool a_unk2);

    LightGeometryNode1569cc0* first;  // 00
    LightGeometryNode1569cc0* last;   // 08
    std::uint32_t count;              // 10
    std::uint32_t unk14;              // 14
    std::uint64_t unk18;              // 18
};

class BSLight1569470
{
public:
    virtual ~BSLight1569470();  // 00

    std::uint32_t refCount;         // 08
    std::uint32_t unk0C;            // 0C
    float luminance;                // 10
    float lodDimmer;                // 14
    LightGeometry1569cc0 geometry;  // 18
    std::uint64_t unk38;            // 38
    std::uint32_t unk40;            // 40
    bool pointLight;                // 44
    bool ambientLight;              // 45
    bool dynamic;                   // 46
};

struct LightStorage1569470
{
    BSLight1569470** data;   // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

class LightArray1569470 : public LightStorage1569470, public ArraySizece0980
{
public:
    bool IsEmpty() const { return size == 0; }
    // Drops all entries; the storage stays.
    void Clear()
    {
        if (data) {
            size = 0;
        }
    }
    void Erase(std::uint32_t a_index)
    {
        BSLight1569470** const items = data;
        if (size == 1) {
            Clear();
        } else {
            Functionce0980(items, a_index, a_index + 1, size - a_index - 1, sizeof(BSLight1569470*));
            --size;
        }
    }
};

class BSShaderPropertyLightData_1569470
{
public:
    void PopLightListFence(BSGeometry1569cc0* a_geometry);

    static const std::uint32_t kNoFence = 0xFFFFFFFF;

    LightArray1569470 lights;  // 00
    std::uint32_t fence;       // 18
    std::uint32_t unk1C;       // 1C
    bool unk20;                // 20
};
