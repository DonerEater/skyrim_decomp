// Source exposure: mixed (run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1086410 hkPackedNiTriStripsShape::hkPackedNiTriStripsShape
// CI hash: 0x1086410 ??0hkPackedNiTriStripsShape@@QEAA@AEBUPackedShapeInfo_1086410@@@Z
// Adapted bodies: none
// kShapeType, kCollectionType: GUESS(low)
#include "hkPackedNiTriStripsShape_1086410.h"

namespace
{
    constexpr std::uint32_t kShapeType = 0x20;
    constexpr std::uint32_t kCollectionType = 3;
}

// Makes a shape that shares the given triangle data; its bounds are found later.
hkPackedNiTriStripsShape::hkPackedNiTriStripsShape(const PackedShapeInfo_1086410& a_info) :
    ShapeCollection_1086410(kShapeType, kCollectionType)
{
    data = a_info.data;
    radius = a_info.radius;
    scale = a_info.scale;
    bounds.SetEmpty();
    unk28 = 1;
}
