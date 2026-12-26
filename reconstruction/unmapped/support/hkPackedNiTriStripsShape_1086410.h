// Source exposure: mixed (run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkPackedNiTriStripsShape: EXE_RTTI STANDIN
// ShapeBase_1086410, ShapeContainer_1086410, ShapeCollection_1086410, Vector_1086410, PackedShapeInfo_1086410, PackedShapeData_1086410, DataPointer_1086410, Aabb_1086410, SetEmpty, Reset, IncRefCount, DecRefCount, DeleteThis, Slot00, refCount, object, x, y, z, w, min, max, bounds, scale, data, radius, a_info, a_other, a_shapeType, a_collectionType, unk00, unk08, unk0C, unk10, unk14, unk18, unk1C, unk28, unk29, unk2A, unk90, kLargest, newObject: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Four floats; the fourth is not used for points.
struct Vector_1086410
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

struct Aabb_1086410
{
    // Turns the limits around, so that the first point added sets them all.
    void SetEmpty()
    {
        constexpr float kLargest = 3.40282e+38f;
        min = Vector_1086410{ kLargest, kLargest, kLargest, 0.0f };
        max = Vector_1086410{ -kLargest, -kLargest, -kLargest, 0.0f };
    }

    Vector_1086410 min;  // 00
    Vector_1086410 max;  // 10
};

// The triangles, shared by all shapes made from them.
class PackedShapeData_1086410
{
public:
    // Interlocked: shapes on several threads may share the data.
    void IncRefCount() { _InterlockedIncrement(&refCount); }
    void DecRefCount()
    {
        // Interlocked: the last user destroys the data.
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    virtual ~PackedShapeData_1086410();  // 00
    virtual void DeleteThis();           // 01

    // volatile: only changed by interlocked operations.
    volatile long refCount;  // 08
};
static_assert(offsetof(PackedShapeData_1086410, refCount) == 0x08, "PackedShapeData_1086410::refCount offset");

// Keeps triangle data alive.
class DataPointer_1086410
{
public:
    DataPointer_1086410() :
        object(nullptr)
    {
    }
    ~DataPointer_1086410()
    {
        if (object) {
            object->DecRefCount();
        }
    }

    void Reset()
    {
        if (object) {
            object->DecRefCount();
            object = nullptr;
        }
    }

    DataPointer_1086410& operator=(const DataPointer_1086410& a_other)
    {
        PackedShapeData_1086410* newObject = a_other.object;
        Reset();
        if (newObject) {
            newObject->IncRefCount();
            object = newObject;
        }
        return *this;
    }

    PackedShapeData_1086410* object;  // 00
};

// What the wrapper passes to build the shape.
struct PackedShapeInfo_1086410
{
    std::uint64_t       unk00;       // 00
    DataPointer_1086410 data;        // 08
    float               radius;      // 10
    std::uint8_t        unk14[0xC];  // 14
    Vector_1086410      scale;       // 20
};
static_assert(offsetof(PackedShapeInfo_1086410, data) == 0x08, "PackedShapeInfo_1086410::data offset");
static_assert(offsetof(PackedShapeInfo_1086410, scale) == 0x20, "PackedShapeInfo_1086410::scale offset");

class ShapeBase_1086410
{
public:
    virtual ~ShapeBase_1086410();  // 00

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    void*         unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
};
static_assert(sizeof(ShapeBase_1086410) == 0x20, "ShapeBase_1086410 size");

class ShapeContainer_1086410
{
public:
    virtual void Slot00();  // 00
};

// A shape that is made of many small ones.
class ShapeCollection_1086410 : public ShapeBase_1086410, public ShapeContainer_1086410
{
public:
    ShapeCollection_1086410(std::uint32_t a_shapeType, std::uint32_t a_collectionType);  // callee at 0xb49230
    ~ShapeCollection_1086410() override;                                                 // 00

    std::uint8_t unk28;        // 28
    std::uint8_t unk29;        // 29
    std::uint8_t unk2A[0x46];  // 2A
};
static_assert(offsetof(ShapeCollection_1086410, unk28) == 0x28, "ShapeCollection_1086410::unk28 offset");

class hkPackedNiTriStripsShape : public ShapeCollection_1086410
{
public:
    explicit hkPackedNiTriStripsShape(const PackedShapeInfo_1086410& a_info);  // compared: 0x1086410

    Aabb_1086410        bounds;      // 70
    std::uint8_t        unk90[0x8];  // 90
    DataPointer_1086410 data;        // 98
    Vector_1086410      scale;       // A0
    float               radius;      // B0
};
static_assert(offsetof(hkPackedNiTriStripsShape, bounds) == 0x70, "hkPackedNiTriStripsShape::bounds offset");
static_assert(offsetof(hkPackedNiTriStripsShape, data) == 0x98, "hkPackedNiTriStripsShape::data offset");
static_assert(offsetof(hkPackedNiTriStripsShape, scale) == 0xA0, "hkPackedNiTriStripsShape::scale offset");
static_assert(offsetof(hkPackedNiTriStripsShape, radius) == 0xB0, "hkPackedNiTriStripsShape::radius offset");
