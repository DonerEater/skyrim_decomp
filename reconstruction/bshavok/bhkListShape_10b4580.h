// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through BhkConvexShape_1083d00.h; sibling decompilation code through AutoMemContext.h; names from a sibling symbol file through bhkShapeCinfo.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_stream, a_increment, hkpShapeType, kConvexTranslate, kConvexTransform, kTransform, hkpListShape, ChildInfo, ChildInfo::shape, collisionFilterInfo, shapeSize, a_localToWorld, a_tolerance, a_out, childInfo, bhkListShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LinkShape, a_shape, AdjustShapeRefCount, Retain, Release, count, a_object, bhkListShapeCinfo, childShapes, childFilters, unk10, unk28, unk40, a_cinfo, a_created, GetNumChildren, GetChild, a_index, child, CheckChild, a_child, single, hasContainerChild: GUESS(low)
#pragma once

#include "bhkShapeCinfo.h"

// The two functions below have placeholder owners in the accepted units that hold them (LeafForward1082d50, FreeFunction_1082f90).
// They are free functions here, because the shared bhkShape of bhkCapsuleShape_1088490.h declares neither of them.
// The part of a shape's link step that all shape wrappers share.
void LinkShape(bhkShape& a_shape, NiStream& a_stream);  // callee at 0x1082d50

// The part of a reference count change that all shape wrappers share.
void AdjustShapeRefCount(bhkShape& a_shape, bool a_increment);  // callee at 0x1082f90

// Adds a reference to an object that the engine's threads share.
inline void Retain(NiRefObject& a_object)
{
    // Reference counts are updated atomically across engine threads.
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_object._refCount));
}

// Gives a reference back and deletes the object with the last one.
inline void Release(NiRefObject& a_object)
{
    // Reference counts are updated atomically across engine threads.
    const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&a_object._refCount));
    if (count == 0) {
        a_object.DeleteThis();
    }
}

// The kinds of Havok shape that only move or turn one other shape.
enum class hkpShapeType : std::uint32_t
{
    kConvexTranslate = 11,
    kConvexTransform = 12,
    kTransform = 15
};

struct bhkListShapeCinfo : bhkShapeCinfo
{
    bhkCinfoArray<const hkpShape*> childShapes;   // 08
    bhkCinfoArray<std::uint32_t>   childFilters;  // 18
};
static_assert(sizeof(bhkListShapeCinfo) == 0x28, "bhkListShapeCinfo size");

// A Havok shape made of other shapes.
class hkpListShape : public hkpShapeCollection
{
public:
    struct ChildInfo
    {
        const hkpShape* shape;                // 00
        std::uint32_t   collisionFilterInfo;  // 08
        std::uint32_t   shapeSize;            // 0C
        std::uint64_t   unk10[2];             // 10
    };
    static_assert(sizeof(ChildInfo) == 0x20, "hkpListShape::ChildInfo size");

    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // 07

    std::uint64_t      unk28;      // 28
    hkArray<ChildInfo> childInfo;  // 30
    std::uint8_t       unk40[0x50];  // 40
};
static_assert(offsetof(hkpListShape, childInfo) == 0x30, "hkpListShape childInfo offset");
static_assert(sizeof(hkpListShape) == 0x90, "hkpListShape size");

// The image has more slots in this class; the ones left out are not needed here.
class bhkListShape : public bhkShapeCollection
{
public:
    void LinkObject(NiStream& a_stream) override;         // 19, compared: 0x10b4580
    void AdjustRefCount(bool a_increment) override;       // 26, compared: 0x10b55f0
    void Unk_2E(bhkCinfo* a_cinfo) override;              // 2E
    bhkListShapeCinfo* Unk_2F(bool& a_created) override;  // 2F

    // The number of children of the Havok shape.
    std::int32_t GetNumChildren() const
    {
        const hkpListShape* shape = GetHavokObject<hkpListShape>(*this);
        return shape ? shape->childInfo._size : 0;
    }

    // The wrapper of one child of the Havok shape, or null.
    bhkShape* GetChild(std::int32_t a_index) const
    {
        const hkpListShape* shape = GetHavokObject<hkpListShape>(*this);
        const hkpShape* child = shape ? shape->childInfo._data[a_index].shape : nullptr;
        return child ? reinterpret_cast<bhkShape*>(child->userData) : nullptr;
    }

    // Notes that a child is itself made of several shapes, unless it only moves or turns one other shape.
    void CheckChild(const hkpShape* a_child)
    {
        const hkpShapeType type = static_cast<hkpShapeType>(a_child->type);
        const bool         single = type == hkpShapeType::kConvexTranslate || type == hkpShapeType::kConvexTransform || type == hkpShapeType::kTransform;
        hasContainerChild = a_child->GetContainer() && !single;
    }

    bool hasContainerChild;  // 28
};
static_assert(offsetof(bhkListShape, hasContainerChild) == 0x28, "bhkListShape hasContainerChild offset");
